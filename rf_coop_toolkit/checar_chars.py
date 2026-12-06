"""Checa caracteres estranhos no 02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s."""
p = r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\asm\rf_frame_hook.s"
raw = open(p, "rb").read()
try:
    t = raw.decode("utf-8")
    print("decodifica utf-8 OK")
except UnicodeDecodeError as e:
    print("Nao decodifica utf-8:", e)
    t = raw.decode("latin-1")
estranhos = {}
for i, c in enumerate(t):
    if ord(c) > 126:
        estranhos.setdefault(c, []).append(i)
for c, pos in estranhos.items():
    print(repr(c), hex(ord(c)), "ocorrencias", len(pos), "primeiras", pos[:5],
          "contexto", [t[max(0, i-30):i+10].replace("\n", "\\n") for i in pos[:3]])
