import sys
from pathlib import Path
import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import relogio_s05 as r
from verificar_dupla_motion import medir_relogio


def test_minuto_visivel_nao_extrapola_lacuna():
    from relogio_areas import minutos_distintos, comparar_registros
    a = [dict(t=i/20, cal=[0, 0, 0, 4, 7, 42, 0]) for i in range(40)]
    b = [dict(t=x["t"], cal=[0, 0, 0, 4, 7, 41, 29]) for x in a]
    assert comparar_registros(a, b) == (40, 1)
    assert minutos_distintos(a, b) == 1.95
    assert minutos_distintos(a[:10]+a[30:], b) == .45
    assert minutos_distintos(a, a) == 0
    with pytest.raises(RuntimeError):
        comparar_registros(a, b[:5])


def test_relogio_exige_avanco_retomada_e_reversao():
    log = [dict(tipo="boot", pid=42), dict(tipo="backup_relogio", pid=42, tempo=0)]
    for n, tick in enumerate((1, 30, 30, 30, 32)):
        menu = n in (2, 3)
        log.append(dict(tipo="rx", ticks=tick, diferenca=-2, prazo=0 if menu else 40,
                        mundo="menu" if menu else "livre"))
    log.append(dict(tipo="rollback_relogio", pid=42, tempo=1))
    assert medir_relogio(log)["pausas_relogio"] == 1
    sem_retomada = log[:6] + [dict(log[3], ticks=30)] + log[4:]
    with pytest.raises(ValueError, match="sem avanço após menu"):
        medir_relogio(sem_retomada)
    for pos, campo, valor in [(5, "ticks", 31), (4, "prazo", 41), (6, "ticks", 30),
                              (3, "diferenca", -9), (-1, "pid", 41)]:
        copia = [x.copy() for x in log]
        copia[pos][campo] = valor
        with pytest.raises(ValueError):
            medir_relogio(copia)


class Memoria:
    def __init__(self):
        self.pid = 42
        self.mem = {r.ENTRADA: r.BLOCO, r.PRAZO: bytes(4),
                    0x80570FF4: (1502348).to_bytes(4, "big"),
                    0x805706E8: (12).to_bytes(4, "big"),
                    0x8049912A: b"!", 0x80571170: bytes(4)}

    def get_pid(self):
        return self.pid

    def read_bytes(self, a, n):
        return self.mem[a][:n]

    def write_bytes(self, a, dados):
        assert a in (r.ENTRADA, r.PRAZO) and len(self.mem[a]) == len(dados)
        self.mem[a] = dados


def test_rollback_prazo(tmp_path):
    m = Memoria()
    original = m.mem.copy()
    publicar, restaurar = r.instalar_dupla(m, 42, tmp_path, lambda *a, **k: None)
    publicar(1502360)
    assert m.mem[r.PRAZO] == (1502360).to_bytes(4, "big")
    m.pid = 1
    with pytest.raises(RuntimeError):
        publicar(0)
    m.pid = 42
    restaurar()
    assert m.mem == original


def test_recusa_area_ocupada(tmp_path):
    m = Memoria()
    m.mem[r.PRAZO] = b"1234"
    with pytest.raises(RuntimeError):
        r.instalar_dupla(m, 42, tmp_path, lambda *a, **k: None)
    assert m.mem[r.ENTRADA] == r.BLOCO
