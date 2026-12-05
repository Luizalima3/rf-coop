"""Avanca dialogos ate o gameplay (usado apos o boot aberto a mao)."""
import os
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

01-engenharia-reversa/executavel/sys.path.insert(0, str(Path(__file__).resolve().parent))
import mg_automacao as mg  # noqa: E402
import mg_ab_teste as t  # noqa: E402

mg.AUTO = (Path(os.environ["LOCALAPPDATA"]) / "RFCoopMg" / "perfil-ab"
           / "automation")
mg._next[0] = 500
mg.PROC = "externo"  # runner ja esta no ar

T = t
rodadas = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 4
for i in range(rodadas):
    r1 = mg.cmd("pad_frames", port=0, frames=1, wii_a=1)
    r2 = mg.cmd("pad_frames", port=0, frames=140)
    f = T.frame()
    p = T.ler3(0x804B9F14)
    print("r%d %s %s frame=%d pos=%s" % (i, r1, r2, f, p), flush=True)
    if p and p != (0.0, 0.0, 0.0):
        print("GAMEPLAY detectado")
        break
