"""Conexão determinística ao Dolphin Memory Engine por PID.

Com duas instâncias abertas, `hook()` automático é ambíguo. Toda ferramenta que
usa DME deve chamar `conectar(pid)` e, quando precisar, `validar_instancia`.

Uso:
    from conexao_segura import conectar
    d = conectar(22532)
    ...
"""
from __future__ import annotations

import struct
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
SYS_SHIM = RAIZ / "00-comum" / "ferramentas" / "dme_shim"
if str(SYS_SHIM) not in sys.path:
    sys.path.insert(0, str(SYS_SHIM))

FRAME = 0x80570FF4


def conectar(pid: int):
    """Conecta ao DME no PID exato e garante que a conexão é essa instância."""
    import dolphin_memory_engine as d

    d.hook_pid(pid)
    if not d.is_hooked():
        raise RuntimeError(f"nao foi possivel conectar ao Dolphin PID {pid}")
    conectado = d.get_pid()
    if conectado != pid:
        d.un_hook()
        raise RuntimeError(f"conectado ao PID {conectado}, esperado {pid}")
    return d


def validar_instancia(d, pid: int, amostras: int = 4, intervalo: float = 0.25) -> dict:
    """Lê o frame counter e confirma que a instância está viva (frame avança)."""
    frames = []
    for _ in range(amostras):
        try:
            frames.append(struct.unpack(">I", d.read_bytes(FRAME, 4))[0])
        except Exception:  # noqa: BLE001
            frames.append(None)
        time.sleep(intervalo)
    validos = [f for f in frames if f is not None]
    avancando = len(validos) >= 2 and len(set(validos)) > 1
    return {"pid": pid, "frames": frames, "avancando": avancando}


class Carga04:
    """Vínculo local com a construção observada. Não altera leituras do emulador."""
    def __init__(self, d, referencia, quadro):
        self.motor, self.referencia, self.quadro = d, referencia, quadro

    def __getattr__(self, nome):
        return getattr(self.motor, nome)

    def inicio(self):
        if self.get_pid() != self.referencia["pid"] or self.quadro <= self.referencia["frame"]:
            raise RuntimeError("carga do s04 divergente")
        return self.quadro


def quadro_inicial(d):
    return d.inicio() if isinstance(d, Carga04) else 1502348
