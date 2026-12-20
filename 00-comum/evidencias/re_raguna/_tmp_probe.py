import re, pathlib, sys
s = pathlib.Path(r'01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt').read_text(errors='ignore')
for pat in (r'0x8007D13C', r'0x8007D114', r'0x8007D128', r'0x8005854C', r'0x8005854C'):
    print('--- refs', pat)
    for l in s.splitlines():
        if re.search(pat, l):
            print(l)
# search decomp sources for calls to 0x8007d13c or 8007D13C
src = pathlib.Path(r'01-engenharia-reversa/decomp/decomp_ruf')
hits = []
for p in src.rglob('*.c'):
    try:
        txt = p.read_text(errors='ignore')
    except Exception:
        continue
    for m in re.finditer(r'8007d13c|8007D13C', txt):
        hits.append((p.name, txt.count('\n', 0, m.start()) + 1))
print('decomp refs 8007d13c:', hits[:20])
