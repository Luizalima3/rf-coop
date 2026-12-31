"""EV-19d. Dupla simulada, sem acesso ao emulador."""
import sys
import time
import threading
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
from types import SimpleNamespace as NS

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/"debug"))
import ensaio_motion_udp
import travessia_m as rota
import sonda_reencontro as sonda
from conexao_segura import Carga04, quadro_inicial


def test_procedencia():
    d = NS(get_pid=lambda: 10)
    assert quadro_inicial(d) == 1502348
    for pid, quadro in [(11, 25), (10, 20), (10, 19)]:
        with pytest.raises(RuntimeError):
            quadro_inicial(Carga04(d, dict(pid=pid, frame=20), quadro))
    assert quadro_inicial(Carga04(d, dict(pid=10, frame=20), 25)) == 25


@pytest.mark.parametrize("ticks", [(55, 43), (42, 55), (51, 52), (43199, 43200)])
def test_espera_apenas_adiantado(monkeypatch, ticks):
    canal = NS(limite_rota=time.monotonic()+5, etapas=[[], []],
               barreira=threading.Barrier(2, timeout=2), cancelar=threading.Event())
    pausas, retomadas = [], []
    monkeypatch.setattr(sonda, "confirmar_pausa", lambda i,*a: pausas.append(i) or "ok")
    monkeypatch.setattr(sonda, "retomar_janela", lambda i,*a: retomadas.append(i))
    def jogar(i):
        t = ticks[i]
        def ler():
            nonlocal t
            valor = t
            if t < max(ticks):
                t += 2
            return NS(cena=2, calendario=NS(ticks=valor))
        rota.alinhar_hora(canal, i, ler, i, None, lambda *a,**kw: None)
    with ThreadPoolExecutor(2) as pool:
        if ticks[1] == 43200:
            with pytest.raises(RuntimeError):
                list(pool.map(jogar, range(2)))
        else:
            list(pool.map(jogar, range(2)))
    esperado = [ticks.index(max(ticks))] if abs(ticks[0]-ticks[1]) > 3 else []
    assert pausas == retomadas == esperado


def test_recusa_registro_incompleto():
    with pytest.raises(ValueError):
        rota.verificar([[], []])
