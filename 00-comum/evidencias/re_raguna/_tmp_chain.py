import re, pathlib
fn = pathlib.Path(r'01-engenharia-reversa/decomp/decomp_ruf/functions')
# list candidate model-loader functions mentioned in task
names = ['80057fd8','80058314','8005854c','80058d20','8007021c','800949d0','80066204']
for n in names:
    for p in fn.glob(f'{n}_*.c'):
        t = p.read_text(errors='ignore')
        print('=====', p.name, len(t.splitlines()))
        print(t[:3000])
