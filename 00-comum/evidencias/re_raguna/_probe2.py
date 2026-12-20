import re, pathlib
fn = pathlib.Path(r'01-engenharia-reversa/decomp/decomp_ruf/functions')
for n in ['8007d114','8007d128','8007d13c','8007d490','8007d6ac']:
    for p in fn.glob(f'{n}_*.c'):
        t = p.read_text(errors='ignore')
        print('=====', p.name, len(t.splitlines()))
        print(t[:2500])
# callers of 8007d13c across decomp
for pat in ['FUN_8007d13c', 'FUN_8005854c', 'FUN_8007d114', 'FUN_8007d128', 'FUN_800ce4c0']:
    hits = []
    for p in fn.glob('*.c'):
        t = p.read_text(errors='ignore')
        if pat in t and pat.split('_')[-1].lower() not in p.name.lower():
            hits.append(p.name)
    print(pat, '->', len(hits), hits[:40])
