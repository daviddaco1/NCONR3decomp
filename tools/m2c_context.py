"""Genera build/m2c_ctx.h: prototipos de todas las funciones, inferidos de una pasada de m2c sin
contexto sobre todo el binario. Pasado a m2c con --context mejora las llamadas (aridad, tipos y
uso del retorno), que es la causa principal de que su salida no matchee.

Inferencia por funcion:
  - parametros: el maximo entre los que usa la propia funcion y los que le pasan sus llamadores;
    los huecos de numeracion (m2c omite los no usados) se rellenan con s32.
  - retorno: el que infiere m2c en la definicion; si es void pero algun llamador usa el valor,
    M2C_UNK.

Uso (desde la raiz del repo, M2C_DIR apuntando al clon de m2c):
  python tools/m2c_context.py"""
import collections, concurrent.futures, glob, json, os, re, subprocess, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from m2c_fix import fix_unset_args  # noqa: E402

M2C = os.environ.get('M2C_DIR') or os.path.abspath('build/m2c')


def active_asm_files():
    """ASM de las unidades vigentes; build/asm tambien conserva splits historicos."""
    if not os.path.isfile('objdiff.json'):
        raise RuntimeError('Falta objdiff.json: ejecutar configure.py y ninja antes del contexto')
    with open('objdiff.json', encoding='utf-8') as f:
        units = json.load(f)['units']
    paths = {os.path.join('build/RNEPDA/asm', u['name'].removeprefix('main/') + '.s')
             for u in units}
    missing = sorted(p for p in paths if not os.path.isfile(p))
    if missing:
        raise RuntimeError('Falta ASM activo: ' + missing[0] + '; ejecutar ninja')
    return sorted(paths)
DEF = re.compile(r'^([A-Za-z_][\w \*]*?)\b(\w+)\(([^;{)]*)\)\s*\{\s*$', re.M)
CALL = re.compile(r'(=\s*|\(\s*|,\s*|return\s+|[-+*/&|<>!]\s*)?\b((?:fn|dtor)_[0-9A-F]{8}|[A-Za-z_]\w*)\(')
TYPEDEFS = '''typedef signed char s8; typedef unsigned char u8; typedef signed short s16;
typedef unsigned short u16; typedef signed long s32; typedef unsigned long u32;
typedef signed long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16; typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
'''


def m2c(asm):
    r = subprocess.run([sys.executable, os.path.join(M2C, 'm2c.py'), '-t', 'ppc-mwcc-c', '--valid-syntax',
                        os.path.abspath(asm)], capture_output=True, text=True, cwd=M2C)
    return fix_unset_args(r.stdout)


def nargs(text, start):
    """Cuenta los argumentos de la llamada cuyo '(' esta en text[start-1]."""
    depth, n, empty = 1, 1, True
    for ch in text[start:start + 2000]:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
            if depth == 0:
                return 0 if empty else n
        elif ch == ',' and depth == 1:
            n += 1
        if not ch.isspace() and depth >= 1:
            empty = False if ch != ')' else empty
    return n


LIBDEF = re.compile(r'^(?:(?:static|inline|extern)\s+)*([A-Za-z_][\w \t\*]*?)\b(\w+)\s*\(([^;{)]*)\)\s*\{', re.M)


def ctype(t):
    t = re.sub(r'\b(const|volatile|register|signed|struct|enum|union)\b', '', t).strip()
    if '*' in t or '[' in t:
        return 's32'
    t = t.rsplit(None, 1)[0] if len(t.split()) > 1 else t  # quita el nombre del parametro
    if re.search(r'\b(float|f32)\b', t):
        return 'f32'
    if re.search(r'\b(double|f64)\b', t):
        return 'f64'
    if re.search(r'\b(s64|u64|long long)\b', t):
        return 's64'
    return 's32'


def lib_protos():
    """Firmas reales de las funciones C definidas en libs/ (SDK, MSL...): aridad y floats exactos,
    que la inferencia sobre el asm no siempre recupera (wrappers que pasan registros intactos)."""
    found = collections.defaultdict(collections.Counter)
    for path in glob.glob('libs/**/*.c', recursive=True):
        text = open(path, encoding='utf-8', errors='ignore').read()
        text = re.sub(r'/\*.*?\*/|//[^\n]*', '', text, flags=re.S)
        for ret, name, params in LIBDEF.findall(text):
            if ret.split()[-1] in ('if', 'while', 'for', 'switch', 'return', 'else'):
                continue
            ps = [x.strip() for x in params.replace('\n', ' ').split(',') if x.strip()]
            if any('...' in x for x in ps):
                continue
            if ps == ['void']:
                ps = []
            r = 'void' if ret.strip() == 'void' else ctype(ret + ' x')
            found[name][(r, tuple(ctype(x) for x in ps))] += 1
    return {n: c.most_common(1)[0][0] for n, c in found.items()}




def source_returns():
    """Retornos recuperados de las definiciones locales y los headers públicos.

    Las declaraciones adelantadas conservan el tag original de los structs:
    no hace falta incluir todos los headers del SDK en el contexto común.
    Los typedefs escalares se resuelven hasta su tipo base.
    """
    declarations = re.compile(
        r'^(?:(?:static|inline|extern|asm|DECL_WEAK)\s+)*'
        r'([A-Za-z_][\w \t*]*?)\b(\w+)\s*\([^;{}]*?\)\s*([;{])', re.M)
    aliases = {'int': 's32', 'unsigned int': 'u32', 'long': 's32',
               'unsigned long': 'u32', 'float': 'f32', 'double': 'f64',
               'signed char': 's8', 'unsigned char': 'u8',
               'short': 's16', 'unsigned short': 'u16'}
    portable = re.compile(r'^(?:const )?(?:void|char|s8|u8|s16|u16|s32|u32|s64|u64|f32|f64)(?:\s*\*)*$')
    texts, tags = [], {}
    owners = collections.defaultdict(set)
    if os.path.isfile('build/RNEPDA/report.json'):
        with open('build/RNEPDA/report.json', encoding='utf-8') as f:
            for unit in json.load(f)['units']:
                source = unit.get('metadata', {}).get('source_path', '')
                for function in unit.get('functions', []):
                    owners[function['name']].add(os.path.normcase(os.path.normpath(source)))
    for root, weight in (('libs', 1), ('include', 2), ('src', 4)):
        for path in sorted(glob.glob(root + '/**/*', recursive=True)):
            if not path.endswith(('.c', '.cpp', '.cp', '.h', '.hpp')):
                continue
            if path.replace(chr(92), '/').startswith('libs/unispy/') or os.path.basename(path) == 'm2c_protos.h':
                continue
            with open(path, encoding='utf-8', errors='ignore') as f:
                text = re.sub(r'/\*.*?\*/|//[^\n]*', '', f.read(), flags=re.S)
            texts.append((weight, path, text))
            for tag in re.findall(r'\b(?:struct|class)\s+(\w+)\s*\{', text):
                tags[tag] = tag
            for tag, alias in re.findall(r'\btypedef\s+struct\s+(\w+)\s+(\w+)\s*;', text):
                tags[alias] = tag
            for base, alias in re.findall(r'\btypedef\s+([\w \t*]+?)\s+(\w+)\s*;', text):
                if base not in ('struct', 'union', 'enum') and not base.startswith(('union ', 'enum ')) and not portable.fullmatch(alias) and not alias.startswith('M2C_'):
                    aliases.setdefault(alias, ' '.join(base.split()))
            for m in re.finditer(r'\btypedef\s+(struct|enum)\s*(\w+)?\s*\{', text):
                depth, end = 1, m.end()
                while depth and end < len(text):
                    depth += (text[end] == '{') - (text[end] == '}')
                    end += 1
                alias = re.match(r'\s*(\w+)\s*;', text[end:])
                if alias and m.group(1) == 'struct' and m.group(2):
                    tags[alias[1]] = m.group(2)
                elif alias and m.group(1) == 'enum':
                    aliases.setdefault(alias[1], 's32')
            # GX_PUBLIC_STRUCT_DECL define tags _Nombre en GXInternal.h.
            for alias in re.findall(r'\bGX_PUBLIC_STRUCT_DECL\((\w+),\s*\d+\)', text):
                tags[alias] = '_' + alias
    def normalize(typ):
        typ = ' '.join(typ.split())
        if 'M2C_' in typ:
            return None
        for _ in range(12):
            base = typ.rstrip(' *')
            if base not in aliases:
                break
            new = aliases[base] + typ[len(base):]
            if new == typ:
                break
            typ = new
        if portable.fullmatch(typ):
            return typ
        base = typ.rstrip(' *')
        plain = base.removeprefix('const ').removeprefix('struct ')
        if '*' in typ and plain in tags:
            return ('const ' if base.startswith('const ') else '') + 'struct ' + tags[plain] + typ[len(base):]
        return None
    found = collections.defaultdict(collections.Counter)
    for weight, path, text in texts:
        for ret, name, end in declarations.findall(text):
            typ = normalize(ret)
            if typ:
                found[name][((end == '{', os.path.normcase(os.path.normpath(path)) in owners[name], weight), typ)] += 1
    result = {}
    for name, counts in found.items():
        # Un nombre estático repetido en otros módulos no prueba la firma
        # del símbolo actual. Sin definición propietaria se exige acuerdo.
        definitions = [key for key in counts if key[0][0]]
        own = [key for key in (definitions or list(counts)) if key[0][1]]
        candidates = own or definitions or list(counts)
        if not own and len({key[1] for key in candidates}) != 1:
            continue
        result[name] = max(candidates, key=lambda key: (key[0], counts[key]))[1]
    return result


def resolve_unknown_returns(context):
    """Completa solo retornos cuya firma está respaldada por un fuente."""
    known = source_returns()
    known.update(VERIFIED_RETURNS)
    def resolve(m):
        ret, name, params = m.groups()
        ret = VERIFIED_RETURNS.get(name, ret.strip())
        if 'M2C_UNK' in ret:
            ret = known.get(name, ret)
        return ret + ' ' + name + '(' + params + ');'
    return re.sub(r'^([^\n(;]*?\b)(\w+)\(([^;\n]*)\);$', resolve, context, flags=re.M)




# Retornos comprobados en el ejecutable: resultados booleanos, trampolines
# de MSL, códigos de error de IOS/red y la cadena de bad_exception.
VERIFIED_RETURNS = {
    'fn_8007A688': 's32', 'fn_800CEC84': 's32', 'fn_800EF7B4': 's32',
    'fn_801899D0': 's32', 'fn_8019894C': 's32', 'fn_801A3418': 's32',
    'fn_801A34BC': 'void', 'fn_80195AA4': 'const char*',
    'fn_8032B61C': 's32', 'fn_8032F0B4': 's32', 'fn_8032FB58': 'u32',
    'fn_803333F0': 's32', 'fn_8032DE94': 's32',
    'fn_800ACBD8': 's32*', 'fn_800ACCE0': 's32*',
    'fn_8002FF24': 'struct GlibModel*', 'fn_8003E55C': 'f32',
    'fn_801B1BDC': 'void', 'fn_8024DE10': 'void',
    # OnShutdown es el receptor UDP de GameSpy, no los homónimos del SDK.
    'OnShutdown': 's32', 'strlen': 'u32',
}

def cw_owner(name):
    """Separa los componentes de un nombre de clase con mangling MW."""
    m = re.search(r'__Q([2-9])(.*)', name)
    if not m:
        return None
    owner, tail = [], m.group(2)
    for _ in range(int(m.group(1))):
        length = re.match(r'(\d+)', tail)
        if not length:
            return None
        n = int(length[1])
        tail = tail[length.end():]
        owner.append(tail[:n])
        tail = tail[n:]
    return owner


def sdk_cpp_returns(names):
    """Firmas C++ del SDK que necesitan tipos con namespace en el header C común.

    El segundo tipo es su representación C: puntero opaco, byte booleano o
    palabra del recurso. TypeObj e Iterator anidados requieren el header de
    su clase completa y se conservan pendientes.
    """
    out = {}
    paths = ['libs/xenoblade/nw4r/include', 'libs/ss/include/nw4r',
             'libs/xenoblade/RVL_SDK/src/revolution/hbm/include/nw4hbm']
    headers = '\n'.join(open(p, encoding='utf-8', errors='ignore').read()
                        for root in paths for p in glob.glob(root + '/**/*.h', recursive=True))
    for name in names:
        recovered = {
            'fn_801AA71C': ('nw4r::ef::Effect*', 'void*'),
            'fn_802F42F4': ('nw4hbm::lyt::Layout*', 'void*'),
            'fn_801EDA70': ('const nw4r::g3d::G3dObj::TypeObj', 'u32'),
            'fn_801CBFD4': ('nw4r::ef::DrawSmoothStripeStrategy::Vertex*', 'void*'),
        }
        if name in recovered:
            out[name] = recovered[name]
            continue
        owner = cw_owner(name)
        if not owner:
            continue
        method = name.split('__Q', 1)[0]
        cls = '::'.join(owner)
        ret = None
        if method in ('__ct', '__dt'):
            ret = (cls + '*', 'void*')
        elif owner[:3] == ['nw4r', 'snd', 'SoundArchive']:
            if re.search(r'\bu32\s+' + re.escape(method) + r'\(', headers):
                ret = ('u32', 'u32')
            elif re.search(r'\bbool\s+' + re.escape(method) + r'\(', headers):
                ret = ('bool', 'u8')
        elif method == 'GetInstance' and owner[:3] == ['nw4r', 'snd', 'detail']:
            if re.search(r'\b' + re.escape(owner[-1]) + r'\s*&\s+GetInstance\(', headers):
                ret = (cls + '&', 'void*')
        elif method == 'Erase' and owner[-1] == 'LinkListImpl':
            ret = ('nw4r::ut::detail::LinkListImpl::Iterator', 'void*')
        elif method == 'AllocImpl' and owner[-1] == 'PoolImpl':
            if 'void* AllocImpl()' in headers:
                ret = ('void*', 'void*')
        elif method == 'GetRuntimeTypeInfo' and owner[0] in ('nw4r', 'nw4hbm'):
            typ = owner[0] + '::ut::detail::RuntimeTypeInfo'
            if typ + '* GetRuntimeTypeInfo()' in headers:
                ret = ('const ' + typ + '*', 'const void*')
        elif method == 'GetTypeObj' and owner[:2] == ['nw4r', 'g3d']:
            if 'virtual const TypeObj GetTypeObj()' in headers:
                ret = ('const nw4r::g3d::G3dObj::TypeObj', 'u32')
        elif method == 'Setup' and owner[-1] in ('SeqSound', 'StrmSound'):
            # SetupResult es un enum del SDK; el compilador usa -enum int.
            ret = ('s32', 's32')
        elif method in ('GetScaleTemporary', 'GetSkinningMtxTemporary', 'GetBillboardMtxTemporary', 'GetMdlZTemporary'):
            typ = {'GetScaleTemporary': 'nw4r::math::VEC3',
                   'GetSkinningMtxTemporary': 'nw4r::math::MTX34',
                   'GetBillboardMtxTemporary': 'nw4r::math::MTX34',
                   'GetMdlZTemporary': 'nw4r::g3d::detail::workmem::MdlZ'}[method]
            if re.search(r'\*\s*' + method + r'\(', headers):
                ret = (typ + '*', 'void*')
        elif method == 'GetViewNrmMtxPtr' and owner[-1] == 'G3DState':
            if 'const math::MTX33* GetViewNrmMtxPtr' in headers:
                ret = ('const nw4r::math::MTX33*', 'const void*')
        elif method == 'MTX34Zero' and owner == ['nw4r', 'math']:
            if 'MTX34* MTX34Zero' in headers:
                ret = ('nw4r::math::MTX34*', 'void*')
        elif method == 'Peek' and owner[-1] == 'DvdFileStream':
            if 's32 Peek(' in headers:
                ret = ('s32', 's32')
        elif method == 'GetResByteCode' and owner[-1] == 'ResMdl':
            if 'const u8* GetResByteCode' in headers:
                ret = ('const u8*', 'const u8*')
        elif method in ('GetResNode', 'GetResVtxPos') and owner[-1] in ('ResMdl', 'ResShp'):
            typ = method.removeprefix('Get')
            if re.search(r'\b' + typ + r'\s+' + method + r'\(', headers):
                ret = ('nw4r::g3d::' + typ, 'u32')
        if ret:
            out[name] = ret
    return out

def write_protos(context, path='include/m2c_protos.h'):
    """Actualiza retornos pendientes sin perder las firmas ya comprobadas.

    El contexto incluye también funciones de referencia que no pertenecen al
    ejecutable. Un header existente conserva su inventario y sus correcciones.
    Un retorno sin evidencia se mantiene pendiente, en lugar de inventar s32.
    """
    if os.path.isfile(path):
        with open(path, encoding='utf-8') as f:
            declarations = f.read()
    else:
        declarations = '\n'.join(
            m.group(1).strip() + ' ' + m.group(2) + '();'
            for m in re.finditer(r'^([^\n(;]*?\b)(\w+)\([^;\n]*\);$', context, re.M)) + '\n'
    known = source_returns()
    known.update(VERIFIED_RETURNS)
    cpp_names = [name for ret, name in re.findall(r'^([^\n(;]*?\b)(\w+)\(\);$', declarations, re.M) if 'M2C_UNK' in ret]
    cpp_names += re.findall(r'#ifdef __cplusplus\n(?:#ifdef \w+\n)?[^\n;]*?\b(\w+)\(\);', declarations)
    cpp = sdk_cpp_returns(cpp_names)
    begin = '/* Declaraciones adelantadas para los retornos recuperados. */'
    end = '/* Fin de declaraciones adelantadas. */'
    tags = set(re.findall(r'^struct (\w+);$', declarations, re.M))
    if begin in declarations:
        declarations = declarations.split(end, 1)[1].lstrip('\n')
    symbols = set(re.findall(r'^(\S+)\s*=', open('config/RNEPDA/symbols.txt', encoding='utf-8').read(), re.M))
    references = set()
    for root in ('src', 'include'):
        for source in glob.glob(root + '/**/*', recursive=True):
            if source.endswith(('.c', '.cpp', '.cp', '.h', '.hpp')) and os.path.normpath(source) != os.path.normpath(path):
                with open(source, encoding='utf-8', errors='ignore') as f:
                    references.update(re.findall(r'\b(?:fn|dtor)_[0-9A-F]{8}\b', f.read()))
    nested_guards = {
        'nw4r::ut::detail::LinkListImpl::Iterator': 'NW4R_UT_LINK_LIST_H',
        'nw4r::ef::DrawSmoothStripeStrategy::Vertex*': 'NW4R_EF_DRAW_STRATEGY_DRAW_SMOOTH_STRIPE_STRATEGY_H',
    }
    def resolve(m):
        ret, name = m.groups()
        ret = ret.strip()
        if 'M2C_UNK' in ret:
            if name.startswith(('fn_', 'dtor_')) and name not in symbols and name not in references:
                return ''
            if name in cpp:
                cxx, c = cpp[name]
                if cxx != c:
                    guard = nested_guards.get(cxx)
                    declaration = cxx + ' ' + name + '();'
                    if guard:
                        declaration = '#ifdef ' + guard + '\n' + declaration + '\n#endif'
                    return '#ifdef __cplusplus\n' + declaration + '\n#else\n' + c + ' ' + name + '();\n#endif'
                ret = c
            else:
                ret = known.get(name, ret)
        tags.update(re.findall(r'\bstruct (\w+)', ret))
        return ret + ' ' + name + '();'
    declarations = re.sub(r'^([^\n(;]*?\b)(\w+)\(\);$', resolve, declarations, flags=re.M)
    declarations = re.sub(r'^struct \w+;\n', '', declarations, flags=re.M).lstrip('\n')
    forwards = set()
    for cxx, c in cpp.values():
        for typ in re.findall(r'(?:\w+::)+\w+', cxx):
            if typ == 'nw4r::g3d::G3dObj::TypeObj' or any(typ == nested.rstrip('*') for nested in nested_guards):
                continue
            parts = typ.split('::')
            kind = 'struct' if parts[-1] in ('VEC3', 'MTX33', 'MTX34', 'MdlZ', 'RuntimeTypeInfo') else 'class'
            forwards.add(' '.join('namespace ' + n + ' {' for n in parts[:-1]) + ' ' + kind + ' ' + parts[-1] + '; ' + '}' * (len(parts) - 1))
    prefix = [begin, '/* En C++, incluir antes los headers SDK de Iterator y Vertex para declarar sus retornos anidados. */'] + ['struct ' + tag + ';' for tag in sorted(tags)]
    if forwards:
        prefix += ['#ifdef __cplusplus']
        if any('G3dObj::TypeObj' in cxx for cxx, c in cpp.values()):
            prefix += ['#include \"nw4r_g3d_obj.h\"']
        prefix += sorted(forwards) + ['#endif']
    declarations = '\n'.join(prefix + [end, '', declarations])
    pending = [line for line in declarations.splitlines()
               if re.search(r'\bM2C_UNK(?:8|16|32|64)?\b', line)]
    if pending:
        raise RuntimeError('Retornos sin resolver: ' + ', '.join(sorted(set(re.search(r'\b(\w+)\(', line)[1] if '(' in line else line for line in pending))))
    with open(path, 'w', encoding='utf-8', newline='\r\n') as f:
        f.write(declarations)


def verified_string_protos(ctx):
    """Firma MSL comprobada contra el DOL y el wstring.c activo.

    El simbolo 8019EECC estaba mal nombrado wcscpy: recorre u16 hasta cero y
    devuelve el contador; wcslen de MSL coincide en sus 28 bytes. La inferencia
    puede conservar void incluso con la firma real de libs. Solo se fija esta
    funcion cuando existe como simbolo del DOL; no se generalizan retornos de
    agregados ni typedefs que el contexto plano no representa fielmente.
    """
    symbols = open('config/RNEPDA/symbols.txt', encoding='utf-8').read()
    if not re.search(r'^wcslen = ', symbols, re.M):
        return ctx
    return re.sub(r'^[^\n;]*\bwcslen\([^;\n]*\);$',
                  'u32 wcslen(s32 arg0);', ctx, flags=re.M)


def cw_int_protos(ctx):
    """Conserva los int explicitos del mangling MW de metodos con solo parametros int.

    m2c puede inferir s8 de un setter que guarda en un byte. El sufijo Fi prueba
    que el llamador pasa int, sin extsb. Solo se corrigen estrechamientos con
    un this y la aridad exacta; no se infieren retornos, punteros ni retornos
    ocultos. Comprobado en SetCurrentCamera y SelectAmbLightObj con headers
    NW4R y llamadores que usan mr donde el contexto anterior emitia extsb.
    """
    def fix(m):
        ret, name, params = m.groups()
        encoded = re.search(r'__(?:Q[2-9]|[1-9]).*?C?F(i{1,4})$', name)
        if not encoded:
            return m.group(0)
        args = params.split(', ')
        if len(args) != len(encoded.group(1)) + 1:
            return m.group(0)
        for i in range(1, len(args)):
            if not re.fullmatch(r'(?:s8|u8|s16|u16|s32|u32|int|M2C_UNK) \w+', args[i]):
                return m.group(0)
        args[1:] = [re.sub(r'^(?:s8|u8|s16|u16) ', 's32 ', arg) for arg in args[1:]]
        return ret + name + '(' + ', '.join(args) + ');'
    return re.sub(r'^([^\n(;]*?\b)(\w+)\(([^;\n]*)\);$', fix, ctx, flags=re.M)


def resfile_protos(ctx):
    """ABI comprobada de los accesores ResFile (g3d_resfile.cpp y sus headers).

    ResFile/ResName y los recursos devueltos contienen un unico puntero: se
    representan como enteros de registro en el contexto plano de m2c. Los
    contadores solo reciben this; las sobrecargas reciben this y clave/indice.
    No extender esta regla a clases con retorno oculto o parametros compuestos.
    """
    symbols = open('config/RNEPDA/symbols.txt', encoding='utf-8').read()
    pattern = (r'^(GetRes(?:Mdl|Pltt|Tex|AnmChr|AnmVis|AnmClr|AnmTexPat|'
               r'AnmTexSrt|AnmShp|AnmScn)(?:NumEntries)?|GetExternalData)'
               r'(__Q34nw4r3g3d7ResFileCF)(v|i|Ul|PCc|Q34nw4r3g3d7ResName)\s*=')
    for method, owner, suffix in re.findall(pattern, symbols, re.M):
        name = method + owner + suffix
        params = 's32 arg0' + ('' if suffix == 'v' else ', s32 arg1')
        decl = f's32 {name}({params});'
        old = r'^[^\n;]*\b' + re.escape(name) + r'\([^;\n]*\);$'
        if re.search(old, ctx, re.M):
            ctx = re.sub(old, lambda m: decl, ctx, flags=re.M)
        else:
            ctx = ctx.rstrip('\n') + '\n' + decl + '\n'
    return ctx


VARFIXED = {'snprintf': 3, 'sprintf': 2, 'sscanf': 2, 'OSPanic': 3, 'fn_801A9384': 3}  # el resto: 1 fijo


def ret_used():
    """Funciones cuyo valor de retorno usa algun llamador: tras `bl F`, r3 (o f1) se lee antes de
    escribirse. m2c sobre el archivo entero propaga su propio `void` y no lo ve."""
    out = set()
    for path in active_asm_files():
        if 'auto_' in path:
            continue
        lines = [m.group(1) for l in open(path) for m in [re.search(r'\*/\t(.*)', l)] if m]
        for i, ins in enumerate(lines):
            m = re.match(r'bl (\w+)$', ins)
            if not m:
                continue
            for nxt in lines[i + 1:i + 8]:
                op, _, args = nxt.partition(' ')
                regs = [a.strip() for a in re.split(r'[,()]', args) if a.strip()]
                if op.startswith('b') or not regs:
                    break
                dst, src = (regs[0], regs[1:]) if not op.startswith(('st', 'cmp')) else (None, regs)
                if any(r in ('r3', 'f1') for r in src):
                    out.add(m.group(1))
                    break
                if dst in ('r3', 'f1'):
                    break
    return out


def variadics():
    out = set()
    for path in active_asm_files():
        prev = ''
        for l in open(path):
            m = re.search(r'\tbl (\w+)$', l)
            if m and re.search(r'\t(?:crclr|creqv|crset|crxor) (?:cr1eq|6, 6, 6)', prev):
                out.add(m.group(1))
            prev = l
    return out


def main():
    files = active_asm_files()
    with concurrent.futures.ThreadPoolExecutor(8) as ex:
        outs = list(ex.map(m2c, files))
    defs, ncall, used = {}, collections.defaultdict(collections.Counter), set()
    # declaraciones de datos que m2c emite sin contexto (con --context las omite): el tipo mas votado
    data = collections.defaultdict(collections.Counter)
    for out in outs:
        for typ, name in re.findall(r'^extern (\w[\w \*]*?)\s*\b((?:lbl|jumptable)_[0-9A-F]{8}\w*)(?:\[\])?;', out, re.M):
            data[name][typ.strip()] += 1
    for out in outs:
        for ret, name, params in DEF.findall(out):
            ps = [p for p in (x.strip() for x in params.split(',')) if p and 'arg_sp' not in p and p != 'void']
            defs[name] = (ret.strip(), ps)
        body = '\n'.join(l for l in out.split('\n') if not l.rstrip().endswith(('*/', '{')) or '=' in l)
        for m in CALL.finditer(body):
            name = m.group(2)
            ncall[name][nargs(body, m.end())] += 1
            if m.group(1) and not m.group(1).startswith(','):
                used.add(name)
            elif m.group(1):
                used.add(name)
    used |= ret_used()
    lib = lib_protos()
    lines = []
    for name, (ret, ps) in sorted(defs.items()):
        if name in lib:
            lret, lps = lib[name]
            if lret in ('f32', 'f64'):
                ret = lret
            elif lret == 'void':
                ret = 'M2C_UNK' if name in used else 'void'
            params = ', '.join(f'{t} arg{i}' for i, t in enumerate(lps)) or 'void'
            lines.append(f'{ret} {name}({params});')
            continue
        byidx = {int(m.group(1)): p for p in ps for m in [re.search(r'\barg(\d+)$', p)] if m}
        if len(byidx) != len(ps):
            byidx = {i: p for i, p in enumerate(ps)}
        # aridad: max(lo que usa la definicion, moda de lo que pasan los llamadores); la moda
        # evita llamadores que dejan registros de argumento cargados para otra cosa
        mode = max(ncall[name].items(), key=lambda kv: (kv[1], kv[0]))[0] if ncall.get(name) else 0
        n = max(max(byidx) + 1 if byidx else 0, mode)
        params = ', '.join(byidx.get(i, f's32 arg{i}') for i in range(n)) or 'void'
        if ret == 'void' and name in used:
            ret = 'M2C_UNK'
        lines.append(f'{ret} {name}({params});')
    for name, (lret, lps) in sorted(lib.items()):  # funciones que m2c no pudo descompilar
        if name not in defs:
            params = ', '.join(f'{t} arg{i}' for i, t in enumerate(lps)) or 'void'
            lines.append(f'{"M2C_UNK" if lret == "s32" else lret} {name}({params});')
    # variadicas: el llamador hace crclr/creqv cr1eq antes del bl (indica si hay floats); sin `...`
    # m2c inventa argumentos con registros sin asignar
    var = variadics()
    for i, l in enumerate(lines):
        m = re.match(r'(.*?)\b(\w+)\(', l)
        if m and m.group(2) in var:
            fixed = ', '.join(f's32 arg{k}' for k in range(VARFIXED.get(m.group(2), 1)))
            lines[i] = f'{m.group(1).strip()} {m.group(2)}({fixed}, ...);'
    context = resolve_unknown_returns(verified_string_protos(cw_int_protos(resfile_protos(TYPEDEFS + '\n' + '\n'.join(lines) + '\n'))))
    with open('build/m2c_ctx.h', 'w', newline='\n') as f:
        f.write(context)
    # para incluir en el C generado: solo tipo de retorno (prototipo vacio, compatible con
    # cualquier definicion) y con void* como s8*, igual que tools/m2c_fix.py
    # solo con --protos: cambiarlo puede romper C ya commiteado que depende de estos retornos
    if '--protos' in sys.argv:
        write_protos(context)
    # datos aparte: solo lo incluye el C recien generado (los C ya ajustados declaran sus tipos)
    with open('build/m2c_data.h', 'w', newline='\n') as f:
        for name, typs in sorted(data.items()):
            typ = re.sub(r'\bvoid \*', 's8 *', typs.most_common(1)[0][0])
            f.write(f'extern {typ} {name};\n')
    outputs = 'build/m2c_ctx.h' + (', include/m2c_protos.h' if '--protos' in sys.argv else '')
    print(len(re.findall(r'^.*?\b\w+\([^;\n]*\);$', context, re.M)), 'prototipos ->', outputs)


if __name__ == '__main__':
    main()
