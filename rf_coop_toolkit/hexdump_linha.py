"""Hexdump da linha do stwu no 02-implementacao/A-gecko-powerpc/hooks/rf_frame_hook.s."""
p = r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\asm\rf_frame_hook.s"
raw = open(p, "rb").read()
idx = raw.find(b"stwu")
seg = raw[idx:idx + 40]
print(seg)
print(" ".join("%02x" % b for b in seg))
