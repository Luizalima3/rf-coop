#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Monitor SOMENTE-LEITURA de transicao/pausa do Dolphin (T77).

Distingue as quatro situacoes da T76 (e a falta de conexao):
  CARREGANDO       - o frame avancou desde a amostra anterior;
  PAUSADO          - frame parado e a emulacao esta pausada (--pausa-conhecida);
  ATIVO_SEM_FRAME  - frame parado, mas a CPU do processo avanca (carregando/ocupado);
  NUCLEO_BLOQUEADO - frame parado, CPU ~0, janela respondendo;
  TRAVADO_SO       - a janela do Dolphin nao responde (IsHungAppWindow);
  SEM_CONEXAO      - DME/frame ilegivel.

NAO pausa, NAO despausa, NAO carrega savestate, NAO escreve memoria. A captura vai
ate --duracao (nao e interrompida por parecer travada): a T76 mostrou retomada
apos ~57 s.

Uso:
    python monitorar_transicao.py --pid 27100 --duracao 300 --hz 4 \
        [--saida captura.jsonl] [--sem-dme] [--pausa-conhecida]
"""
from __future__ import annotations

import argparse
import ctypes
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

FRAME = 0x80570FF4
SAIDA_PADRAO = RAIZ / "00-comum" / "evidencias" / "transicao"
LIMIAR_CPU = 0.02          # fracao de um nucleo
REFERENCIA_LONGA = 57.0    # pausa observada na T76 no controle limpo


# --------------------------------------------------------------- classificacao
def classificar(*, dme_ok: bool, frame_antes, frame_agora,
                janela_responde, cpu_fracao: float,
                pausa_conhecida: bool = False,
                limiar_cpu: float = LIMIAR_CPU) -> str:
    """Rotulo de UMA amostra. Funcao pura (testada offline)."""
    if not dme_ok or frame_agora is None:
        return "SEM_CONEXAO"
    if frame_antes is None:
        return "INICIO"
    if frame_agora != frame_antes:
        return "CARREGANDO"
    if janela_responde is False:
        return "TRAVADO_SO"
    if pausa_conhecida:
        return "PAUSADO"
    if cpu_fracao is not None and cpu_fracao >= limiar_cpu:
        return "ATIVO_SEM_FRAME"
    return "NUCLEO_BLOQUEADO"


def _stalls(amostras: list[dict]) -> list[dict]:
    """Segmentos de frame constante (ignora leituras sem frame)."""
    stalls: list[dict] = []
    atual = None
    for a in amostras:
        f = a.get("frame")
        if f is None:
            if atual is not None:
                atual["fim"] = a["t"]
                stalls.append(atual)
                atual = None
            continue
        if atual is None or f != atual["frame"]:
            if atual is not None:
                atual["fim"] = a["t"]
                atual["retomou"] = True
                stalls.append(atual)
            atual = {"frame": f, "inicio": a["t"], "classes": set(), "amostras": 0}
        atual["classes"].add(a.get("classificacao"))
        atual["amostras"] += 1
    if atual is not None:
        atual["fim"] = amostras[-1]["t"] if amostras else atual["inicio"]
        atual["retomou"] = False
        stalls.append(atual)
    for s in stalls:
        s["duracao_s"] = round(max(s["fim"] - s["inicio"], 0.0), 3)
        s["classes"] = sorted(c for c in s["classes"] if c)
    return stalls


def resumir(amostras: list[dict], *, referencia_longa: float = REFERENCIA_LONGA) -> dict:
    """Agrega a captura: pausas, retomadas e veredito. Funcao pura."""
    if not amostras:
        return {"amostras": 0, "veredito": "SEM_DADOS"}
    classes: dict[str, int] = {}
    for a in amostras:
        classes[a.get("classificacao")] = classes.get(a.get("classificacao"), 0) + 1
    stalls = _stalls(amostras)
    pausas = [s for s in stalls if s["duracao_s"] >= 2.0]
    retomadas = sum(1 for s in pausas if s["retomou"])
    maior = max((s["duracao_s"] for s in pausas), default=0.0)
    em_curso = next((s["duracao_s"] for s in pausas if not s["retomou"]), 0.0)
    travado = max((s["duracao_s"] for s in pausas if "TRAVADO_SO" in s["classes"]),
                  default=0.0)
    bloqueado = max((s["duracao_s"] for s in pausas if "NUCLEO_BLOQUEADO" in s["classes"]),
                    default=0.0)
    pausado = any("PAUSADO" in s["classes"] for s in pausas)
    if travado >= 5.0:
        veredito = "TRAVADO_SO"
    elif bloqueado >= 5.0 and em_curso >= 5.0:
        veredito = "NUCLEO_BLOQUEADO"
    elif pausado and em_curso >= 1.0:
        veredito = "PAUSADO"
    elif retomadas and maior >= referencia_longa:
        veredito = "TRANSICAO_LENTA"
    elif em_curso >= referencia_longa:
        veredito = "EM_ANDAMENTO"
    elif pausas:
        veredito = "TRANSICAO_CURTA"
    elif classes.get("SEM_CONEXAO"):
        veredito = "SEM_CONEXAO"
    else:
        veredito = "CARREGANDO"
    return {"amostras": len(amostras), "classes": classes,
            "pausas": [{"frame": s["frame"], "inicio": s["inicio"],
                        "duracao_s": s["duracao_s"], "retomou": s["retomou"],
                        "classes": s["classes"]} for s in pausas],
            "retomadas": retomadas, "maior_pausa_s": round(maior, 3),
            "pausa_em_curso_s": round(em_curso, 3),
            "referencia_longa_s": referencia_longa, "veredito": veredito}


# ------------------------------------------------------------ metricas Windows
class MetricasProcesso:
    """CPU do processo e das threads + janela/hang, via Win32 (somente leitura)."""

    THREAD_QUERY_LIMITED_INFORMATION = 0x0800

    def __init__(self, pid: int):
        self.pid = pid
        self._k32 = ctypes.WinDLL("kernel32", use_last_error=True)
        self._u32 = ctypes.WinDLL("user32", use_last_error=True)
        kv, uv = ctypes.c_void_p, ctypes.POINTER(ctypes.c_uint64)
        self._k32.OpenProcess.argtypes = [ctypes.c_uint32, ctypes.c_int,
                                         ctypes.c_uint32]
        self._k32.OpenProcess.restype = kv
        self._k32.GetProcessTimes.argtypes = [kv, uv, uv, uv, uv]
        self._k32.CloseHandle.argtypes = [kv]
        self._k32.CreateToolhelp32Snapshot.argtypes = [ctypes.c_uint32,
                                                      ctypes.c_uint32]
        self._k32.CreateToolhelp32Snapshot.restype = kv
        self._k32.OpenThread.argtypes = [ctypes.c_uint32, ctypes.c_int,
                                         ctypes.c_uint32]
        self._k32.OpenThread.restype = kv
        self._k32.Thread32First.argtypes = [kv, ctypes.c_void_p]
        self._k32.Thread32Next.argtypes = [kv, ctypes.c_void_p]
        self._k32.GetThreadTimes.argtypes = [kv, uv, uv, uv, uv]
        self._u32.EnumWindows.argtypes = [ctypes.c_void_p, ctypes.c_void_p]
        self._u32.GetWindowThreadProcessId.argtypes = [kv,
                                                      ctypes.POINTER(ctypes.c_uint32)]
        for nome in ("IsWindowVisible", "GetWindowTextLengthW", "IsHungAppWindow"):
            getattr(self._u32, nome).argtypes = [kv]
        self._u32.GetWindowTextW.argtypes = [kv, ctypes.c_wchar_p, ctypes.c_int]
        self._u32.GetClassNameW.argtypes = [kv, ctypes.c_wchar_p, ctypes.c_int]
        self._proc = self._k32.OpenProcess(0x0400 | 0x0010, False, pid)
        if not self._proc:
            raise OSError("OpenProcess falhou para PID %d" % pid)

    def cpu_processo(self) -> float:
        criacao, saida, kernel, user = (
            ctypes.c_uint64() for _ in range(4))
        if not self._k32.GetProcessTimes(self._proc, ctypes.byref(criacao),
                                        ctypes.byref(saida), ctypes.byref(kernel),
                                        ctypes.byref(user)):
            raise OSError("GetProcessTimes falhou")
        return (kernel.value + user.value) / 1e7

    def cpu_threads(self) -> float | None:
        TH32CS_SNAPTHREAD = 0x00000004
        class THREADENTRY32(ctypes.Structure):
            _fields_ = [("dwSize", ctypes.c_uint32), ("cntUsage", ctypes.c_uint32),
                        ("th32ThreadID", ctypes.c_uint32),
                        ("th32OwnerProcessID", ctypes.c_uint32),
                        ("tpBasePri", ctypes.c_long), ("tpDeltaPri", ctypes.c_long),
                        ("dwFlags", ctypes.c_uint32)]
        snap = self._k32.CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0)
        if not snap or snap == ctypes.c_void_p(-1).value:
            return None
        total = 0.0
        try:
            ent = THREADENTRY32()
            ent.dwSize = ctypes.sizeof(THREADENTRY32)
            ok = self._k32.Thread32First(snap, ctypes.byref(ent))
            while ok:
                if ent.th32OwnerProcessID == self.pid:
                    th = self._k32.OpenThread(
                        self.THREAD_QUERY_LIMITED_INFORMATION, False, ent.th32ThreadID)
                    if th:
                        c, s, k, u = (ctypes.c_uint64() for _ in range(4))
                        if self._k32.GetThreadTimes(th, ctypes.byref(c), ctypes.byref(s),
                                                   ctypes.byref(k), ctypes.byref(u)):
                            total += (k.value + u.value) / 1e7
                        self._k32.CloseHandle(th)
                ok = self._k32.Thread32Next(snap, ctypes.byref(ent))
        finally:
            self._k32.CloseHandle(snap)
        return total

    def janelas(self) -> list[dict]:
        """Janelas de topo do PID: titulo, classe, visivel, respondendo."""
        achadas: list[dict] = []
        EnumProc = ctypes.WINFUNCTYPE(ctypes.c_bool, ctypes.c_void_p, ctypes.c_void_p)

        def callback(hwnd, _):
            pid = ctypes.c_uint32()
            self._u32.GetWindowThreadProcessId(hwnd, ctypes.byref(pid))
            if pid.value != self.pid or not self._u32.IsWindowVisible(hwnd):
                return True
            n = self._u32.GetWindowTextLengthW(hwnd)
            buf = ctypes.create_unicode_buffer(n + 1)
            self._u32.GetWindowTextW(hwnd, buf, n + 1)
            cls = ctypes.create_unicode_buffer(256)
            self._u32.GetClassNameW(hwnd, cls, 256)
            achadas.append({"hwnd": int(hwnd), "titulo": buf.value,
                            "classe": cls.value,
                            "respondendo": not bool(self._u32.IsHungAppWindow(hwnd))})
            return True

        self._u32.EnumWindows(EnumProc(callback), None)
        return achadas

    def janela_responde(self) -> bool | None:
        janelas = self.janelas()
        if not janelas:
            return None
        return all(j["respondendo"] for j in janelas)

    def fechar(self) -> None:
        if self._proc:
            self._k32.CloseHandle(self._proc)
            self._proc = None


def _ler_frame(d) -> int | None:
    try:
        return struct.unpack(">I", d.read_bytes(FRAME, 4))[0]
    except Exception:  # noqa: BLE001
        return None


def amostra(metricas: MetricasProcesso | None, d, anterior: dict | None,
            *, pausa_conhecida: bool = False, t: float | None = None) -> dict:
    """Uma amostra rotulada (leitura pura)."""
    t = time.monotonic() if t is None else t
    frame = _ler_frame(d) if d is not None else None
    cpu = threads = None
    janela = None
    if metricas is not None:
        cpu = metricas.cpu_processo()
        threads = metricas.cpu_threads()
        janela = metricas.janela_responde()
    cpu_fracao = None
    if anterior is not None and cpu is not None and anterior.get("cpu_processo_s") is not None:
        dt = max(t - anterior["t_mono"], 1e-9)
        cpu_fracao = max(cpu - anterior["cpu_processo_s"], 0.0) / dt
    return {"t": round(t, 3), "t_mono": t,
            "quando": datetime.now().isoformat(timespec="milliseconds"),
            "frame": frame, "cpu_processo_s": cpu, "cpu_threads_s": threads,
            "cpu_fracao": None if cpu_fracao is None else round(cpu_fracao, 4),
            "janela_responde": janela, "pausa_conhecida": pausa_conhecida,
            "classificacao": classificar(
                dme_ok=(frame is not None), frame_antes=(anterior or {}).get("frame"),
                frame_agora=frame, janela_responde=janela,
                cpu_fracao=cpu_fracao or 0.0, pausa_conhecida=pausa_conhecida)}


def monitorar(pid: int, duracao: float, hz: float, saida: Path, *,
              sem_dme: bool = False, pausa_conhecida: bool = False) -> dict:
    """Laco de captura somente-leitura; grava JSONL e devolve o resumo."""
    saida.parent.mkdir(parents=True, exist_ok=True)
    metricas = MetricasProcesso(pid)
    d = None
    if not sem_dme:
        try:
            from conexao_segura import conectar
            d = conectar(pid)
        except Exception as erro:  # noqa: BLE001
            print("aviso: DME indisponivel (%r); seguindo so com metricas de processo" % erro)
    intervalo = 1.0 / hz if hz > 0 else 0.25
    amostras = []
    anterior = None
    t0 = time.monotonic()
    proximo = t0
    try:
        with saida.open("w", encoding="utf-8") as arq:
            arq.write(json.dumps({"cabecalho": {
                "pid": pid, "inicio": datetime.now().isoformat(timespec="seconds"),
                "hz": hz, "duracao_s": duracao, "sem_dme": sem_dme,
                "somente_leitura": True}}) + "\n")
            while time.monotonic() - t0 < duracao:
                a = amostra(metricas, d, anterior, pausa_conhecida=pausa_conhecida)
                arq.write(json.dumps(a, ensure_ascii=False) + "\n")
                arq.flush()
                amostras.append(a)
                anterior = a
                proximo += intervalo
                atraso = proximo - time.monotonic()
                if atraso > 0:
                    time.sleep(atraso)
                else:
                    proximo = time.monotonic()
    finally:
        metricas.fechar()
    res = resumir(amostras)
    res.update({"pid": pid, "saida": str(saida),
                "duracao_real_s": round(time.monotonic() - t0, 2)})
    return res


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--duracao", type=float, default=300.0)
    p.add_argument("--hz", type=float, default=4.0)
    p.add_argument("--saida", type=Path, default=None)
    p.add_argument("--sem-dme", action="store_true",
                   help="nao conecta ao DME (so CPU/janela)")
    p.add_argument("--pausa-conhecida", action="store_true",
                   help="a emulacao esta pausada (menu Pause ativo)")
    p.add_argument("--json", type=Path, default=None, help="grava o resumo")
    a = p.parse_args(argv)
    saida = a.saida or (SAIDA_PADRAO /
                        datetime.now().strftime("transicao_%Y%m%d_%H%M%S.jsonl"))
    res = monitorar(a.pid, a.duracao, a.hz, saida, sem_dme=a.sem_dme,
                    pausa_conhecida=a.pausa_conhecida)
    print(json.dumps(res, indent=2, ensure_ascii=False))
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(res, indent=1, ensure_ascii=False),
                          encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
