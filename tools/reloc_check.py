"""Compara, por funcion, los destinos de las llamadas (`bl`/`b` con relocation R_PPC_REL24) del objeto
compilado contra el objeto original de dtk (build/RNEPDA/obj). objdiff no compara destinos de
relocation: una llamada a la funcion equivocada (p. ej. un stub `b fn_X` escrito como llamada a
otro `fn_*`, o un callee que mwcc inlinea dentro de la TU) figura igual al 100%.

Solo se informan las funciones iguales instruccion por instruccion (las que objdiff da al 100%).
Los nombres se resuelven a direcciones con config/RNEPDA/symbols.txt (incluidos los `fn_XXXXXXXX`),
asi que un alias con otro nombre en la misma direccion no cuenta como error.

Uso (desde la raiz, tras `python configure.py`):
  python tools/reloc_check.py <unidad> [...]   # compila con tools/tu_check.py y compara
  python tools/reloc_check.py --all            # todas las unidades con fuente
<unidad> = nombre de objdiff.json sin "main/". Salida: una linea por funcion con destinos distintos
(pares original/compilado) y "RESUMEN <n> funciones" al final; codigo de salida 1 si n > 0."""
import json, os, re, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import tu_check

ADDR = {}
for l in open('config/RNEPDA/symbols.txt'):
    m = re.match(r'(\S+) = \.\w+:(0x[0-9A-Fa-f]+);', l)
    if m:
        ADDR[m.group(1)] = int(m.group(2), 16)
for v in list(ADDR.values()):
    ADDR.setdefault('fn_%08X' % v, v)


def calls(path):
    out = subprocess.run([tu_check.OBJDUMP, '-dr', path], capture_output=True, text=True).stdout
    funcs, cur = {}, None
    for line in out.split('\n'):
        m = re.match(r'^[0-9a-f]+ <(.+)>:$', line)
        if m:
            cur = funcs.setdefault(m.group(1), [])
            continue
        m = re.match(r'\s*[0-9a-f]+: R_PPC_REL24\s+(\S+)', line)
        if m and cur is not None:
            t = re.sub(r'\+0x[0-9a-f]+$', '', m.group(1))
            m = re.search(r'_([0-9A-F]{8})$', t)  # locales que dtk renombra como <nombre>_<direccion>
            cur.append(ADDR.get(t, int(m.group(1), 16) if m and t not in ADDR else t))
    return funcs


def fmt(t):
    return '0x%08X' % t if isinstance(t, int) else t


def check(unit):
    try:
        u, obj = tu_check.compile_unit(unit)
    except SystemExit:
        return [(unit, None, None, None)]
    mine, orig = calls(obj), calls(u['target_path'])
    ins_mine, ins_orig = tu_check.funcs(obj), tu_check.funcs(u['target_path'])
    # solo funciones iguales instruccion por instruccion (las que objdiff da al 100%)
    return [(unit, fn, orig[fn], b) for fn, b in mine.items()
            if fn in orig and orig[fn] != b and ins_mine.get(fn) == ins_orig.get(fn)]


def main():
    units = sys.argv[1:]
    if units == ['--all']:
        cfg = json.load(open('objdiff.json'))
        units = [x['name'][5:] for x in cfg['units']
                 if x.get('metadata', {}).get('source_path') and x.get('base_path')
                 and os.path.exists(x['metadata']['source_path'])]
    with ThreadPoolExecutor(os.cpu_count()) as ex:
        found = [r for rs in ex.map(check, units) for r in rs]
    # Un nombre propio ausente de symbols.txt (C importado con su nombre real) es un alias si en
    # todas sus llamadas dentro de la unidad corresponde a la misma direccion del original (por
    # unidad: los static y los espacios de nombres anonimos repiten nombre entre TUs).
    alias = {}
    for unit, fn, a, b in found:
        if fn and len(a) == len(b):
            for x, y in zip(a, b):
                if isinstance(y, str):
                    alias.setdefault((unit, y), set()).add(x)
    res = []
    for unit, fn, a, b in found:
        if fn is None:
            res.append(f'{unit}: no compila')
            continue
        diffs = [(fmt(x), fmt(y)) for x, y in zip(a, b) if x != y and alias.get((unit, y)) != {x}]
        if diffs or len(a) != len(b):
            res.append(f'{unit}: {fn}: {diffs[:4]}' + (f' (n {len(a)} vs {len(b)})' if len(a) != len(b) else ''))
    print('\n'.join(res))
    print(f'RESUMEN {len(res)} funciones')
    sys.exit(1 if res else 0)


if __name__ == '__main__':
    main()
