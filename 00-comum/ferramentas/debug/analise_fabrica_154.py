import json, collections
d = json.load(open('00-comum/evidencias/fabrica_player_154_casos.json', encoding='utf-8'))
rows = d['linhas']
print('meta', {k: v for k, v in d.items() if k != 'linhas'})
keys = collections.Counter(tuple(sorted(r.keys())) for r in rows)
print('key sets', keys.most_common())
nulls = [r for r in rows if not r.get('valido_fabrica')]
print('invalidos', len(nulls), [r['indice'] for r in nulls])
sz = collections.Counter(r.get('tamanho') for r in rows)
print('tamanhos', sz.most_common(10))
c = [r for r in rows if r.get('tamanho') == '0x16A8']
print('0x16A8', len(c))
for r in c:
    print(r)
print('inits of 0x16A8', collections.Counter(r.get('inicializador') for r in c))
print('vtables of 0x16A8', collections.Counter(r.get('vtable_final') for r in c))
