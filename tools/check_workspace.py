"""Valida coherencia configure.py / objdiff.json / build / report.json.

Detecta lo que un build incremental oculta:
  1. Unidad de codigo sin regla de compilacion (fuente inexistente), salvo AsmObject.
  2. Fuente con nombre base distinto al split: mwcc escribe <fuente>.o y el reporte
     lee un .o viejo o falla.
  3. .o huerfanos en build/RNEPDA/src que ninguna unidad usa (enmascaran fallos).
  4. Unidades asm (o funciones `// asm_to_cpp:`) que no matchean al 100%.
  5. ASM inline de game code sin marca (contaria falsamente como C real).
Higiene del repositorio:
  6. Object/AsmObject de configure.py sin bloque en splits.txt.
  7. Rutas locales absolutas en archivos versionados; palabras de la lista local
     .git/info/forbidden_words (opcional, sin versionar).
  8. Archivos sin versionar en src/, include/, libs/ y licencia GPL en src/, include/.
  9. Alias de enlace `-Dnombre=lbl_X`/`fn_X` en configure.py.
 10. Macros de m2c (M2C_FIELD/UNK/ERROR/CARRY) por encima del trinquete M2C_MAX.
 11. Referencias a rutas de build (build/RNE..., RNEEDA) en src/ e include/.
 12. Accesos con cast a estructura y offsets de punteros en fuentes del juego.

Uso (desde la raiz, tras `python configure.py && ninja`):
  python tools/check_workspace.py          # exit 1 si hay problemas
  python tools/check_workspace.py --clean  # ademas borra los .o huerfanos
  python tools/check_workspace.py --protos # lista las firmas contradictorias
"""
import json, os, re, subprocess, sys

# Trinquete de macros de m2c (Etapa 1) en src/ e include/: solo puede bajar.
# Actualizarlo a la baja al cerrar cada lote de refactor; meta 0.
M2C_MAX = 5878
CAST_MAX = 1643
# Funciones declaradas con firmas distintas en fuentes activas de src/ (prototipos locales).
PROTO_MAX = 527
M2C_RE = re.compile(r'\bM2C_(?:FIELD|UNK|ERROR|CARRY)\b')
LOCAL_PATH_RE = r'[A-Za-z]:[\\/](Users|Proyectos)|/home/[a-z]'
# Lista local de palabras prohibidas (una por linea, sin versionar).
WORDS_FILE = '.git/info/forbidden_words'


def git(*args):
    return subprocess.run(['git', *args], capture_output=True, text=True,
                          encoding='utf-8', errors='replace').stdout


# Se excluyen comentarios y literales para contar expresiones, no ejemplos ni mensajes.
C_LITERAL_RE = re.compile(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'', re.S)
C_TYPE_RE = re.compile(r'(?:(?:const|volatile|struct|class|unsigned|signed)\s+)*'
                       r'[A-Za-z_]\w*(?:::\w+)*(?:\s+(?:const|volatile))?\s*[*&]*')
SCALAR_TYPES = {'void', 'char', 'short', 'int', 'long', 'float', 'double', 'bool',
                's8', 'u8', 's16', 'u16', 's32', 'u32', 's64', 'u64', 'f32', 'f64'}
POINTER_DECL_RE = re.compile(r'\b(?:[A-Za-z_]\w*(?:::\w+)*\s*\*+\s*|MtxP\s+|Mtx44P\s+)([A-Za-z_]\w*)')
OFFSET_RE = re.compile(r'\b([A-Za-z_]\w*)\s*\+\s*0[xX][0-9A-Fa-f]+\b')
FUNCTION_RE = re.compile(r'^\S[^\n;{}]*\b\w+\([^;{}]*\)\s*\{', re.M)


def cast_counts(source):
    """Cuenta accesos ((Tipo*) expresión)->campo y offsets de punteros.

    Cada acceso y cada suma cuentan por separado. Las sumas deben estar en
    una conversión explícita o en un argumento de llamada; en este último
    caso la base debe estar declarada como puntero en la función o el global.
    El análisis es léxico: no pretende sustituir al compilador de C++.
    """
    text = C_LITERAL_RE.sub(lambda m: re.sub(r'[^\n]', ' ', m[0]), source)
    pairs, stack = {}, []
    for i, c in enumerate(text):
        if c == '(':
            stack.append(i)
        elif c == ')' and stack:
            start = stack.pop()
            pairs[start] = i
    casts = {}
    calls = set()
    for start, end in pairs.items():
        content = text[start + 1:end].strip()
        if C_TYPE_RE.fullmatch(content):
            casts[start] = content
        prev = re.search(r'([A-Za-z_]\w*)\s*$', text[max(0, start - 160):start])
        if prev and prev[1] not in SCALAR_TYPES | {'if', 'while', 'switch', 'for', 'sizeof', 'return'}:
            calls.add(start)
    accesses = 0
    for start, end in pairs.items():
        first = start + 1
        while first < end and text[first].isspace():
            first += 1
        typ = casts.get(first, '')
        base = re.sub(r'\b(?:const|volatile|struct|class)\b|[*&\s]', '', typ)
        if '*' in typ and base not in SCALAR_TYPES and text[end + 1:].lstrip().startswith('->'):
            accesses += 1
    # Las declaraciones locales no deben contaminar otras funciones con arg0/arg1.
    scopes = []
    for fn in FUNCTION_RE.finditer(text):
        end = text.find('\n}', fn.end())
        if end >= 0:
            scopes.append((fn.start(), end + 2, set(POINTER_DECL_RE.findall(text[fn.start():end + 2]))))
    globals_text = list(text)
    for start, end, _ in scopes:
        globals_text[start:end] = ' ' * (end - start)
    globals_ = set(POINTER_DECL_RE.findall(''.join(globals_text)))
    offsets = 0
    events = sorted([(start, 1) for start in pairs] + [(end, -1) for end in pairs.values()])
    active, event = [], 0
    for offset in OFFSET_RE.finditer(text):
        pos = offset.start()
        while event < len(events) and events[event][0] < pos:
            at, direction = events[event]
            if direction == 1:
                active.append(at)
            elif active:
                active.pop()
            event += 1
        pointers = globals_ | next((names for start, end, names in scopes if start <= pos < end), set())
        # Conversión aplicada al operando o a la expresión entre paréntesis.
        converted = False
        for start in [pos] + active:
            before = text[max(0, start - 160):start].rstrip()
            if before.endswith(')'):
                opened = before.rfind('(')
                if opened >= 0 and C_TYPE_RE.fullmatch(before[opened + 1:-1].strip()):
                    converted = True
                    break
        if converted or (offset[1] in pointers and any(start in calls for start in active)):
            offsets += 1
    return accesses, offsets


def game_cast_counts(units):
    """Mide una vez cada fuente activa del juego ubicada en src/."""
    sources = {u['metadata'].get('source_path', '').replace('\\', '/') for u in units
               if 'game' in u['metadata'].get('progress_categories', [])}
    result = {}
    for source in sorted(sources):
        if source.startswith('src/') and os.path.isfile(source):
            with open(source, encoding='utf-8', errors='replace') as f:
                result[source] = cast_counts(f.read())
    return result


PROTO_DECL_RE = re.compile(r'^[ \t]*(?:extern\s+(?:"C"\s+)?)?([A-Za-z_][\w \t*&:]*?[\s*&])'
                           r'([A-Za-z_]\w*)\s*\(([^;{}()]*)\)\s*;', re.M)
PROTO_QUAL = {'const', 'volatile', 'struct', 'class', 'unsigned', 'signed', 'long', 'short'}


def proto_signature(ret, params):
    """Firma normalizada: tipos sin nombres de parámetro ni espacios."""
    out = []
    for p in params.split(','):
        p = re.sub(r'\[[^\]]*\]', '*', p).strip()
        m = re.match(r'^(.*?[\s*&])([A-Za-z_]\w*)$', p)
        if m and m[2] not in PROTO_QUAL and (set(re.findall(r'\w+', m[1])) - PROTO_QUAL - {'long', 'short'}
                                             or {'long', 'short'} & set(m[1].split()) or '*' in m[1]):
            p = m[1]
        out.append(re.sub(r'\s+', '', p))
    return re.sub(r'\s+', '', ret) + '(' + ','.join(out) + ')'


def proto_conflicts(units):
    """Nombres declarados con firmas distintas entre fuentes activas de src/."""
    sources = {u['metadata'].get('source_path', '').replace('\\', '/') for u in units}
    sources |= {'include/' + f for f in os.listdir('include') if f.endswith('.h')}
    sigs = {}
    for source in sorted(sources):
        if not (source.startswith(('src/', 'include/')) and os.path.isfile(source)):
            continue
        with open(source, encoding='utf-8', errors='replace') as f:
            text = C_LITERAL_RE.sub(lambda m: re.sub(r'[^\n]', ' ', m[0]), f.read())
        for m in PROTO_DECL_RE.finditer(text):
            ret, name, params = m.groups()
            # Se omiten macros (ALIGN, AT_ADDRESS) y `f()` sin parámetros declarados.
            if ret.split()[0] in ('return', 'else', 'typedef', 'case', 'goto', 'delete', 'new') \
                    or re.fullmatch(r'[A-Z_][A-Z0-9_]*', name) or not params.strip():
                continue
            sigs.setdefault(name, {}).setdefault(proto_signature(ret, params), set()).add(source)
    return {n: v for n, v in sigs.items() if len(v) > 1}


def hygiene(err):
    # 6. Objetos de configure.py sin split: configure.py los descarta en silencio.
    cfg = open('configure.py', encoding='utf-8').read()
    names = re.findall(r'\b(?:Object\(\s*\w+\s*,\s*|AsmObject\(\s*)"([^"]+)"', cfg)
    splits = set(re.findall(r'^(\S[^\n]*?):\s*$', open('config/RNEPDA/splits.txt').read(), re.M))
    for n in names:
        if n not in splits:
            err(f'CONFIG SIN SPLIT {n}')

    # 7. Rutas locales y palabras prohibidas en archivos versionados.
    excl = [':!libs', ':!tools/decomp-permuter']
    for line in git('grep', '-nIE', LOCAL_PATH_RE, '--', '.', *excl).splitlines():
        err(f'RUTA LOCAL   {line}')
    if os.path.isfile(WORDS_FILE):
        words = [w.strip() for w in open(WORDS_FILE, encoding='utf-8') if w.strip()]
        if words:
            pat = r'\b(' + '|'.join(map(re.escape, words)) + r')\b'
            for line in git('grep', '-nIiE', pat, '--', '.', ':!.gitignore', *excl).splitlines():
                err(f'PALABRA      {line}')

    # 8. Fuentes sin versionar (licencia ajena o fuente muerta) y codigo GPL.
    for f in git('ls-files', '--others', '--exclude-standard', 'src', 'include', 'libs').splitlines():
        err(f'SIN VERSIONAR {f}')
    for f in git('grep', '-lI', 'GNU General Public License', '--', 'src', 'include').splitlines():
        err(f'GPL          {f}')

    # 9. Alias de enlace por -D: el nombre va en symbols.txt (tools/rename_symbols.py).
    for a in re.findall(r'-D[A-Za-z_]\w*=(?:lbl|fn)_[0-9A-Fa-f]+', cfg):
        err(f'ALIAS -D     {a}')

    # 10. Macros de m2c (aritmetica de punteros sin struct).
    n = 0
    for f in git('ls-files', 'src', 'include').splitlines():
        if f.endswith('m2c_macros.h') or not os.path.isfile(f):
            continue
        n += len(M2C_RE.findall(open(f, encoding='utf-8', errors='replace').read()))
    if n > M2C_MAX:
        err(f'M2C          {n} usos de M2C_FIELD/UNK/ERROR/CARRY (maximo {M2C_MAX})')
    elif n < M2C_MAX:
        print(f'M2C: {n} usos (bajar M2C_MAX a {n})')

    # 11. Comentarios que citan rutas de build no reproducibles.
    for line in git('grep', '-nIE', r'build/RNE|RNEEDA', '--', 'src', 'include').splitlines():
        err(f'REF BUILD    {line}')


def main():
    units = json.load(open('objdiff.json'))['units']
    report = {u['name']: u for u in json.load(open('build/RNEPDA/report.json'))['units']}
    bad = 0

    def err(msg):
        nonlocal bad
        bad += 1
        print(msg)

    used = set()
    for u in units:
        md = u['metadata']
        if not md.get('progress_categories'):
            continue  # auto_* de datos
        base, src = u.get('base_path'), md.get('source_path')
        if not base:
            continue
        used.add(os.path.normcase(os.path.normpath(base)))
        stem = lambda p: os.path.splitext(os.path.basename(p))[0].lower()
        if src and stem(src) != stem(base):
            err(f'NOMBRE       {u["name"]}: fuente {src} -> mwcc genera {stem(src)}.o, no {stem(base)}.o')
        r = report.get(u['name'])
        if r and 'asm' in md['progress_categories'] \
                and r['measures'].get('fuzzy_match_percent', 0) < 100:
            err(f'ASM <100%    {u["name"]}: {r["measures"].get("fuzzy_match_percent", 0):.1f}%')

        if src and os.path.isfile(src) and 'asm' not in md['progress_categories']:
            with open(src, encoding='utf-8', errors='replace') as f:
                text = f.read()
            marked = set(re.findall(r'^// asm_to_cpp: (\S+)$', text, re.M))
            functions = {f['name']: f for f in r.get('functions', [])} if r else {}
            # En el juego todo este ASM es generado. El ASM original de SDK/
            # Runtime queda fuera de esta regla.
            if 'game' in md['progress_categories']:
                for name in sorted(marked & functions.keys()):
                    if functions[name].get('fuzzy_match_percent', 0) != 100:
                        err(f'ASM FN <100% {u["name"]}: {name}')
                inline = set(re.findall(
                    r'^\s*(?:extern\s+"C"\s+)?asm\s+[^\n{;]*?\b(\w+)\s*\([^;{]*\)\s*\{',
                    text, re.M))
                for name in sorted(inline - marked):
                    err(f'ASM SIN MARCA {u["name"]}: {name}')

    hygiene(err)
    casts = game_cast_counts(units)
    cast_total = sum(sum(counts) for counts in casts.values())
    if cast_total > CAST_MAX:
        err(f'CAST         {cast_total} accesos/offsets (máximo {CAST_MAX})')
    elif cast_total < CAST_MAX:
        print(f'CAST: {cast_total} accesos/offsets (bajar CAST_MAX a {cast_total})')
    protos = proto_conflicts(units)
    if '--protos' in sys.argv:
        for name in sorted(protos):
            print(f'  {name}: ' + ' | '.join(sorted(protos[name])))
    if len(protos) > PROTO_MAX:
        err(f'PROTO        {len(protos)} funciones con firmas contradictorias (máximo {PROTO_MAX})')
    elif len(protos) < PROTO_MAX:
        print(f'PROTO: {len(protos)} funciones (bajar PROTO_MAX a {len(protos)})')

    orphans = []
    for root, _, files in os.walk('build/RNEPDA/src'):
        for f in files:
            p = os.path.normcase(os.path.normpath(os.path.join(root, f)))
            if f.endswith('.o') and p not in used:
                orphans.append(p)
    for p in orphans:
        print(f'HUERFANO     {p}')
        if '--clean' in sys.argv:
            os.remove(p)
    print(f'{bad} problemas, {len(orphans)} .o huerfanos'
          + (' (borrados)' if orphans and '--clean' in sys.argv else ''))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
