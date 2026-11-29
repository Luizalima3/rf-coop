"""Reanalisa posicao_fases.npy procurando trios X/Y/Z reais."""
import numpy as np

INI = 0x80300000
d = np.load(__import__("os").path.join(__import__("tempfile").gettempdir(), "opencode", "posicao_fases.npy")).astype(np.float64)
p, a = d[0], d[1]
vp, va = np.var(p, axis=0), np.var(a, axis=0)
mp, ma = np.mean(p, axis=0), np.mean(a, axis=0)

# variancia plausivel de posicao: 1..20000; parado: quase zero
bom = (va > 1.0) & (va < 20000.0) & (vp < 2.0) & (np.abs(ma) < 10000)
idx = np.where(bom)[0]
print("floats bons:", len(idx))

res = []
for i in idx:
    if i + 2 >= a.shape[1]:
        continue
    vy = max(va[i + 1], vp[i + 1])
    if vy > 2.0 or abs(ma[i + 1]) > 3000:
        continue
    dz = ma[i + 2] - mp[i + 2]
    if abs(dz) < 1.0 or abs(dz) > 20000:
        continue
    res.append((min(abs(ma[i] - mp[i]), abs(dz)), i))

res.sort(reverse=True)
print("\nTrio X/Y/Z: endereco, X parado->andando, Y, Z parado->andando")
for _, i in res[:50]:
    print(
        f"  {hex(INI + i * 4)}  X {mp[i]:9.2f}->{ma[i]:9.2f}  "
        f"Y {ma[i + 1]:8.2f}  Z {mp[i + 2]:9.2f}->{ma[i + 2]:9.2f}"
    )

print("\nFim.")
