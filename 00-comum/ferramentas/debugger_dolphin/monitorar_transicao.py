#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Monitor SOMENTE-LEITURA de transicao/pausa do Dolphin (T77/T78).

Distingue (sem tratar ausencia de avanco como crash):
  CARREGANDO        - o frame avancou desde a amostra anterior;
  PAUSADO           - frame parado e emulacao EXPLICITAMENTE pausada
                      (ToggleState On do item Pause/Play);
  ATIVO_SEM_FRAME   - frame parado, mas a CPU do processo avanca (carregando/ocupado);
  NUCLEO_BLOQUEADO  - frame parado, CPU ~0, janela respondendo;
  TRAVADO_SO        - a janela do Dolphin nao responde (IsHungAppWindow);
  DME_PERDIDO       - o processo vive, mas o frame deixou de ser legivel;
  SEM_CONEXAO       - DME nunca conectou nesta captura;
  SEM_DME           - monitor rodando sem DME (--sem-dme);
  PROCESSO_ENCERRADO- o processo do Dolphin terminou (prioridade maxima).

Registra por amostra: PID, executavel, perfil, frame, tempo sem avanco, CPU do
processo, deltas de CPU por thread (novas/encerradas/5 mais ativas), janelas,
logs incrementais, estado UIA (com idade) e erros de leitura.

NAO pausa, NAO despausa, NAO carrega savestate, NAO escreve memoria. A captura
vai ate --duracao (nao e interrompida por parecer travada).

Uso:
    python monitorar_transicao.py --pid 27100 --duracao 300 --hz 4 \
        [--saida captura.jsonl] [--sem-dme] [--uia] [--uia-hz 0.5] \
        [--perfil dolphin2] [--log-dir <dir>]
"""
from __future__ import annotations

import argparse
import ctypes
import json
import struct
import subprocess
import sys
import threading
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

FRAME = 0x80570FF4
SAIDA_PADRAO = RAIZ / "00-comum" / "evidencias" / "transicao"
LIMIAR_CPU = 0.02          # fracao de um nucleo
REFERENCIA_LONGA = 57.0    # pausa observada na T76 no controle limpo
SCRIPT_UIA = RAIZ / "02-implementacao" / "C-dolphin" / "automacao" / "estado_pausa.ps1"
DIRS_LOG_PADRAO = (Path.home() / "Documents" / "Dolphin Emulator" / "Logs",
                   Path.home() / "AppData" / "Roaming" / "Dolphin Emulator" / "Logs")


# --------------------------------------------------------------- classificacao
def classificar(*, dme_ok: bool, frame_antes, frame_agora,
                janela_responde, cpu_fracao: float,
                pausa_conhecida: bool | None = None,
                limiar_cpu: float = LIMIAR_CPU,
                processo_vivo: bool = True,
                dme_ja_teve_frame: bool = False,
                dme_desativado: bool = False) -> str:
    """Rotulo de UMA amostra. Funcao pura (testada offline).

    `pausa_conhecida`: True = pausado, False = rodando, None = DESCONHECIDO
    (nunca inferir pausa por texto ou por ausencia de frame).
    """
    if not processo_vivo:
        return "PROCESSO_ENCERRADO"
    if dme_desativado:
        return "SEM_DME"
    if not dme_ok or frame_agora is None:
        return "DME_PERDIDO" if dme_ja_teve_frame else "SEM_CONEXAO"
    if frame_antes is None:
        return "INICIO"
    if frame_agora != frame_antes:
        return "CARREGANDO"
    if janela_responde is False:
        return "TRAVADO_SO"
    if pausa_conhecida is True:
        return "PAUSADO"
    if cpu_fracao is None:
        # sem medicao de CPU NAO se pode afirmar nem atividade nem ociosidade
        return "INDETERMINADO"
    if cpu_fracao >= limiar_cpu:
        return "ATIVO_SEM_FRAME"
    return "NUCLEO_BLOQUEADO"


def resolver_pausa(*, uia_ativo: bool, uia_estado: bool | None,
                   pausa_cli: bool | None,
                   uia_desatualizado: bool = False) -> bool | None:
    """Estado de pausa DESTA amostra (sem memoria): nunca fica preso em True.

    True = pausado, False = rodando, None = desconhecido. Uma consulta UIA
    vencida nao pode classificar como PAUSADO.
    """
    if not uia_ativo:
        return pausa_cli
    if uia_desatualizado:
        return None
    return uia_estado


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
    if classes.get("PROCESSO_ENCERRADO"):
        veredito = "PROCESSO_ENCERRADO"
    elif travado >= 5.0:
        veredito = "TRAVADO_SO"
    elif bloqueado >= 5.0 and em_curso >= 5.0:
        veredito = "NUCLEO_BLOQUEADO"
    elif pausado and em_curso >= 1.0:
        veredito = "PAUSADO"
    elif retomadas and maior >= referencia_longa:
        veredito = "TRANSICAO_LENTA"
    elif em_curso >= referencia_longa:
        # "em andamento" exige ATIVIDADE medida (CPU ativa); frame parado com
        # CPU desconhecida NAO e progresso.
        em = next((s for s in pausas if not s["retomou"]), None)
        veredito = ("EM_ANDAMENTO" if em and "ATIVO_SEM_FRAME" in em["classes"]
                    else "INDETERMINADO")
    elif classes.get("INDETERMINADO"):
        veredito = "INDETERMINADO"
    elif pausas:
        veredito = "TRANSICAO_CURTA"
    elif classes.get("DME_PERDIDO"):
        veredito = "DME_PERDIDO"
    elif classes.get("SEM_CONEXAO") or classes.get("SEM_DME"):
        veredito = "SEM_CONEXAO"
    else:
        veredito = "CARREGANDO"
    return {"amostras": len(amostras), "classes": classes,
            "pausas": [{"frame": s["frame"], "inicio": s["inicio"],
                        "duracao_s": s["duracao_s"], "retomou": s["retomou"],
                        "classes": s["classes"]} for s in pausas],
            "retomadas": retomadas, "maior_pausa_s": round(maior, 3),
            "pausa_em_curso_s": round(em_curso, 3),
            "erros_de_leitura": sum(1 for a in amostras if a.get("erro_leitura")),
            "referencia_longa_s": referencia_longa, "veredito": veredito}


# ------------------------------------------------------------------ logs
class SeguidorLog:
    """Acompanha o log mais recente de forma INCREMENTAL (offset por arquivo).

    Trata novo arquivo (rotacao), truncamento (tamanho menor que o offset) e
    indisponibilidade. Nunca rele o arquivo inteiro a cada amostra.
    """

    def __init__(self, diretorios, max_linhas: int = 50):
        self.diretorios = [Path(x) for x in diretorios if x]
        self.max_linhas = max_linhas
        self.arquivo: Path | None = None
        self.offset = 0
        self.identidade = None
        self.eventos: list[str] = []
        self.linhas: list[str] = []

    def _melhor_arquivo(self) -> Path | None:
        candidatos = []
        for d in self.diretorios:
            if d.is_dir():
                candidatos.extend(p for p in d.glob("*.log") if p.is_file())
        return max(candidatos, key=lambda p: p.stat().st_mtime) if candidatos else None

    def atualizar(self) -> dict:
        caminho = self._melhor_arquivo()
        if caminho is None:
            return {"status": "SEM_LOG", "arquivo": None,
                    "linhas_novas": [], "eventos": self.eventos[-5:]}
        st = caminho.stat()
        ident = (caminho, getattr(st, "st_ino", None))
        evento = None
        if self.arquivo != caminho:
            if self.arquivo is not None:
                evento = "rotacionado"
            self.offset = 0
        elif st.st_size < self.offset:
            evento = "truncado"
            self.offset = 0
        elif self.identidade is not None and self.identidade != ident:
            evento = "substituido"
            self.offset = 0
        if evento:
            self.eventos.append(evento)
        if self.identidade is None and self.offset == 0 and st.st_size > 65536:
            # primeira leitura de um log grande: so a cauda, nunca o arquivo todo
            self.offset = st.st_size - 65536
        self.arquivo, self.identidade = caminho, ident
        novas: list[str] = []
        try:
            with caminho.open("rb") as f:
                f.seek(self.offset)
                dados = f.read()
                self.offset = f.tell()
            novas = dados.decode("utf-8", "replace").splitlines()
        except OSError as erro:
            return {"status": "ILEGIVEL", "arquivo": str(caminho),
                    "linhas_novas": [], "eventos": self.eventos[-5:],
                    "motivo": repr(erro)}
        self.linhas = (self.linhas + novas)[-self.max_linhas:]
        return {"status": "OK", "arquivo": str(caminho),
                "linhas_novas": novas[-self.max_linhas:],
                "eventos": self.eventos[-5:], "offset": self.offset}


def ler_logs_recentes(diretorios, linhas: int = 20) -> dict | None:
    """Snapshot inicial do log mais recente (somente leitura)."""
    seg = SeguidorLog(diretorios, max_linhas=linhas)
    r = seg.atualizar()
    if r["status"] == "SEM_LOG":
        return None
    return {"arquivo": r["arquivo"], "linhas": seg.linhas[-linhas:]}


# ------------------------------------------------------------- estado UIA
def pausa_do_json(dados: dict | None) -> bool | None:
    """Traduz a saida JSON do PowerShell: ToggleState On = PAUSADO.

    Nunca infere pausa pelo nome do item nem por texto livre. Sem toggle
    legivel -> None (desconhecido).
    """
    if not dados:
        return None
    itens = dados.get("itens") or []
    for it in itens:
        if it.get("nome") not in (None, "") and (
                "pause" in it["nome"].lower() or "play" in it["nome"].lower()
                or "pausa" in it["nome"].lower() or "reproduz" in it["nome"].lower()):
            toggle = it.get("toggle")
            if toggle == "On":
                return True
            if toggle == "Off":
                return False
            return None
    return None


def estado_uia(pid: int) -> dict | None:
    """Le Pause/Play pela UI Automation (JSON), sem acionar Toggle."""
    if not SCRIPT_UIA.is_file():
        return None
    try:
        r = subprocess.run(
            ["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass",
             "-File", str(SCRIPT_UIA), "-AlvoPid", str(pid), "-Json"],
            capture_output=True, text=True, timeout=15)
    except (OSError, subprocess.SubprocessError):
        return None
    for linha in reversed((r.stdout or "").strip().splitlines()):
        try:
            return json.loads(linha)
        except json.JSONDecodeError:
            continue
    return None


class LeitorUIA:
    """Consulta a UIA em thread separada, em frequencia propria.

    O laco principal nunca espera a UIA: le o ultimo resultado e sua idade.
    """

    def __init__(self, pid: int, intervalo: float, funcao=estado_uia):
        self.pid = pid
        self.intervalo = max(float(intervalo), 0.1)
        self._funcao = funcao
        self._lock = threading.Lock()
        self._dados: dict | None = None
        self._quando: float | None = None
        self._parar = threading.Event()
        self._thread = threading.Thread(target=self._laco, daemon=True)
        self.consultas = 0

    def iniciar(self) -> None:
        self._thread.start()

    def parar(self) -> None:
        self._parar.set()
        self._thread.join(timeout=3)

    def _laco(self) -> None:
        while not self._parar.wait(self.intervalo):
            try:
                dados = self._funcao(self.pid)
            except Exception:  # noqa: BLE001
                dados = None
            with self._lock:
                self._dados = dados
                self._quando = time.monotonic()
                self.consultas += 1

    def estado(self) -> tuple[bool | None, float | None, bool]:
        """(pausado?, idade_s, desatualizado?)."""
        snapshot = self.snapshot()
        return snapshot["estado"], snapshot["idade_s"], snapshot["desatualizado"]

    def snapshot(self) -> dict:
        # raw original fica preservado mesmo quando vencido.
        with self._lock:
            dados, quando = self._dados, self._quando
        if quando is None:
            return {"bruto": dados, "estado": None, "idade_s": None,
                    "desatualizado": True}
        idade = round(time.monotonic() - quando, 3)
        vencido = idade > max(3 * self.intervalo, 3.0)
        return {"bruto": dados, "estado": None if vencido else pausa_do_json(dados),
                "idade_s": idade, "desatualizado": vencido}


# ------------------------------------------------------------ metricas Windows
class MetricasProcesso:
    """CPU do processo/threads, janelas e estado, via Win32 (somente leitura)."""

    THREAD_QUERY_LIMITED_INFORMATION = 0x0800
    PROCESS_QUERY_LIMITED_INFORMATION = 0x1000
    STILL_ACTIVE = 259

    def __init__(self, pid: int):
        self.pid = pid
        self._k32 = ctypes.WinDLL("kernel32", use_last_error=True)
        self._u32 = ctypes.WinDLL("user32", use_last_error=True)
        kv, uv = ctypes.c_void_p, ctypes.POINTER(ctypes.c_uint64)
        self._k32.OpenProcess.argtypes = [ctypes.c_uint32, ctypes.c_int,
                                         ctypes.c_uint32]
        self._k32.OpenProcess.restype = kv
        self._k32.GetProcessTimes.argtypes = [kv, uv, uv, uv, uv]
        self._k32.GetExitCodeProcess.argtypes = [kv, ctypes.POINTER(ctypes.c_uint32)]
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
        self._k32.QueryFullProcessImageNameW.argtypes = [
            kv, ctypes.c_uint32, ctypes.c_wchar_p, ctypes.POINTER(ctypes.c_uint32)]
        self._u32.EnumWindows.argtypes = [ctypes.c_void_p, ctypes.c_void_p]
        self._u32.GetWindowThreadProcessId.argtypes = [kv,
                                                      ctypes.POINTER(ctypes.c_uint32)]
        for nome in ("IsWindowVisible", "GetWindowTextLengthW", "IsHungAppWindow",
                     "IsIconic", "IsZoomed"):
            getattr(self._u32, nome).argtypes = [kv]
        self._u32.GetWindowTextW.argtypes = [kv, ctypes.c_wchar_p, ctypes.c_int]
        self._u32.GetClassNameW.argtypes = [kv, ctypes.c_wchar_p, ctypes.c_int]
        self._proc = self._k32.OpenProcess(0x0400 | 0x0010, False, pid)
        if not self._proc:
            raise OSError("OpenProcess falhou para PID %d" % pid)

    def vivo(self) -> bool:
        if not self._proc:
            return False
        codigo = ctypes.c_uint32()
        if not self._k32.GetExitCodeProcess(self._proc, ctypes.byref(codigo)):
            return False
        return codigo.value == self.STILL_ACTIVE

    def executavel(self) -> str | None:
        buf = ctypes.create_unicode_buffer(1024)
        tam = ctypes.c_uint32(len(buf))
        if self._k32.QueryFullProcessImageNameW(self._proc, 0, buf, ctypes.byref(tam)):
            return buf.value
        return None

    def cpu_processo(self) -> float:
        criacao, saida, kernel, user = (ctypes.c_uint64() for _ in range(4))
        if not self._k32.GetProcessTimes(self._proc, ctypes.byref(criacao),
                                        ctypes.byref(saida), ctypes.byref(kernel),
                                        ctypes.byref(user)):
            raise OSError("GetProcessTimes falhou")
        return (kernel.value + user.value) / 1e7

    def cpu_threads_detalhe(self) -> dict[int, float]:
        """CPU ACUMULADA por TID (segundos). O delta e calculado por quem amostra."""
        TH32CS_SNAPTHREAD = 0x00000004

        class THREADENTRY32(ctypes.Structure):
            _fields_ = [("dwSize", ctypes.c_uint32), ("cntUsage", ctypes.c_uint32),
                        ("th32ThreadID", ctypes.c_uint32),
                        ("th32OwnerProcessID", ctypes.c_uint32),
                        ("tpBasePri", ctypes.c_long), ("tpDeltaPri", ctypes.c_long),
                        ("dwFlags", ctypes.c_uint32)]

        snap = self._k32.CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0)
        if not snap or snap == ctypes.c_void_p(-1).value:
            return {}
        detalhe: dict[int, float] = {}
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
                            detalhe[int(ent.th32ThreadID)] = (k.value + u.value) / 1e7
                        self._k32.CloseHandle(th)
                ok = self._k32.Thread32Next(snap, ctypes.byref(ent))
        finally:
            self._k32.CloseHandle(snap)
        return detalhe

    def cpu_threads(self) -> float | None:
        detalhe = self.cpu_threads_detalhe()
        return round(sum(detalhe.values()), 7) if detalhe else None

    def janelas(self) -> list[dict]:
        """Janelas de topo do PID: titulo, classe, estado, resposta e dono."""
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
            estado = ("minimizada" if self._u32.IsIconic(hwnd) else
                      "maximizada" if self._u32.IsZoomed(hwnd) else "normal")
            achadas.append({"hwnd": int(hwnd), "titulo": buf.value,
                            "classe": cls.value, "dono_pid": pid.value,
                            "estado": estado,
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


def _ler_frame(d) -> tuple[int | None, str | None]:
    try:
        return struct.unpack(">I", d.read_bytes(FRAME, 4))[0], None
    except Exception as erro:  # noqa: BLE001
        return None, repr(erro)


def _deltas_threads(anterior: dict | None, acumuladas: dict[int, float] | None) -> dict:
    """Delta por TID entre amostras; identifica novas, encerradas e as 5 ativas."""
    if not acumuladas:
        return {"threads_delta": None, "threads_top": None,
                "threads_novas": None, "threads_encerradas": None,
                "threads_delta_indisponivel": True}
    antes = (anterior or {}).get("threads_acumuladas") or {}
    if not antes:
        return {"threads_delta": {}, "threads_top": [],
                "threads_novas": sorted(acumuladas), "threads_encerradas": [],
                "threads_delta_indisponivel": False}
    delta = {tid: round(max(cpu - antes[tid], 0.0), 7)
             for tid, cpu in acumuladas.items() if tid in antes}
    # so threads com atividade NO INTERVALO (acumulado alto nao e atividade)
    top = sorted(((t, v) for t, v in delta.items() if v > 0),
                 key=lambda kv: kv[1], reverse=True)[:5]
    return {"threads_delta": delta,
            "threads_top": [{"tid": t, "delta_s": v} for t, v in top],
            "threads_novas": sorted(set(acumuladas) - set(antes)),
            "threads_encerradas": sorted(set(antes) - set(acumuladas)),
            "threads_delta_indisponivel": False}


def amostra(metricas: MetricasProcesso | None, d, anterior: dict | None,
            *, pausa_conhecida: bool | None = None, t: float | None = None,
            sem_dme: bool = False, perfil: str | None = None,
            uia: dict | None = None, logs: dict | None = None) -> dict:
    """Uma amostra rotulada (leitura pura)."""
    t = time.monotonic() if t is None else t
    frame, erro = _ler_frame(d) if d is not None else (None, None)
    processo_vivo = metricas.vivo() if metricas is not None else True
    cpu = janela = executavel = None
    threads: dict[int, float] | None = None
    if metricas is not None:
        try:
            cpu = metricas.cpu_processo()
            threads = metricas.cpu_threads_detalhe()
            janela = metricas.janela_responde()
            executavel = metricas.executavel()
        except OSError:
            cpu = janela = executavel = None
    cpu_fracao = None
    if anterior is not None and cpu is not None and anterior.get("cpu_processo_s") is not None:
        dt = max(t - anterior["t_mono"], 1e-9)
        cpu_fracao = max(cpu - anterior["cpu_processo_s"], 0.0) / dt
    teve_frame = bool((anterior or {}).get("dme_ja_teve_frame")) or frame is not None
    deltas = _deltas_threads(anterior, threads)
    uia = dict(uia or {})
    item = {"t": round(t, 3), "t_mono": t,
            "quando": datetime.now().isoformat(timespec="milliseconds"),
            "pid": metricas.pid if metricas else None,
            "executavel": executavel, "perfil": perfil,
            "frame": frame, "erro_leitura": erro,
            "processo_vivo": processo_vivo,
            "cpu_processo_s": cpu,
            "cpu_threads_s": (round(sum(threads.values()), 7) if threads else None),
            "threads_acumuladas": threads,
            **deltas,
            "cpu_fracao": None if cpu_fracao is None else round(cpu_fracao, 4),
            "janela_responde": janela,
            "pausa_conhecida": pausa_conhecida,
            "uia_estado": uia.get("estado"),
            "uia_estado_bruto": uia.get("bruto"),
            "uia_idade_s": uia.get("idade_s"),
            "uia_desatualizado": uia.get("desatualizado"),
            "logs": logs,
            "dme_ja_teve_frame": teve_frame,
            "classificacao": classificar(
                dme_ok=(frame is not None), frame_antes=(anterior or {}).get("frame"),
                frame_agora=frame, janela_responde=janela,
                cpu_fracao=cpu_fracao, pausa_conhecida=pausa_conhecida,
                processo_vivo=processo_vivo,
                dme_ja_teve_frame=bool((anterior or {}).get("dme_ja_teve_frame")),
                dme_desativado=sem_dme)}
    item["threads_acumuladas_qtd"] = len(threads) if threads else 0
    return item


def monitorar(pid: int, duracao: float, hz: float, saida: Path, *,
              sem_dme: bool = False, pausa_conhecida: bool | None = None,
              perfil: str | None = None, log_dir: Path | None = None,
              uia: bool = False, uia_hz: float = 0.5,
              leitor_uia=None, seguidor_log=None,
              funcao_uia=estado_uia) -> dict:
    """Laco de captura somente-leitura; grava JSONL e devolve o resumo."""
    saida.parent.mkdir(parents=True, exist_ok=True)
    metricas = MetricasProcesso(pid)
    exe = metricas.executavel()
    seguidor_log = seguidor_log or SeguidorLog(
        [log_dir] if log_dir is not None else DIRS_LOG_PADRAO)
    leitor = leitor_uia
    if leitor is None and uia:
        leitor = LeitorUIA(pid, 1.0 / max(uia_hz, 0.1), funcao=funcao_uia)
    if leitor is not None:
        leitor.iniciar()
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
                "pid": pid, "executavel": exe,
                "inicio": datetime.now().isoformat(timespec="seconds"),
                "hz": hz, "duracao_s": duracao, "sem_dme": sem_dme,
                "perfil": perfil, "uia_hz": uia_hz if (uia and leitor) else None,
                "logs_snapshot": ler_logs_recentes(
                    [log_dir] if log_dir is not None else DIRS_LOG_PADRAO),
                "somente_leitura": True}}) + "\n")
            while time.monotonic() - t0 < duracao:
                uia_estado, idade, desatualizado, uia_bruto = (None, None, None, None)
                if leitor is not None:
                    if hasattr(leitor, "snapshot"):
                        estado_uia = leitor.snapshot()
                        uia_estado = estado_uia["estado"]
                        idade = estado_uia["idade_s"]
                        desatualizado = estado_uia["desatualizado"]
                        uia_bruto = estado_uia["bruto"]
                    else:
                        uia_estado, idade, desatualizado = leitor.estado()
                        uia_bruto = getattr(leitor, "_dados", None)
                if desatualizado:
                    uia_estado = None
                estado_pausa = resolver_pausa(
                    uia_ativo=leitor is not None, uia_estado=uia_estado,
                    pausa_cli=pausa_conhecida,
                    uia_desatualizado=bool(desatualizado))
                a = amostra(metricas, d, anterior, pausa_conhecida=estado_pausa,
                            sem_dme=sem_dme, perfil=perfil,
                            uia={"estado": estado_pausa, "bruto": uia_bruto,
                                 "idade_s": idade,
                                 "desatualizado": desatualizado},
                            logs=seguidor_log.atualizar())
                # o mapa acumulado de threads fica so em memoria (proximo delta)
                registro = {k: v for k, v in a.items() if k != "threads_acumuladas"}
                arq.write(json.dumps(registro, ensure_ascii=False) + "\n")
                arq.flush()
                amostras.append(registro)
                if not a["processo_vivo"]:
                    break
                anterior = a
                proximo += intervalo
                atraso = proximo - time.monotonic()
                if atraso > 0:
                    time.sleep(atraso)
                else:
                    proximo = time.monotonic()
    finally:
        if leitor is not None:
            leitor.parar()
        metricas.fechar()
    res = resumir(amostras)
    res.update({"pid": pid, "saida": str(saida),
                "duracao_real_s": round(time.monotonic() - t0, 2),
                "executavel": exe,
                "uia_consultas": (leitor.consultas if leitor is not None else 0),
                "logs_eventos": seguidor_log.eventos[-10:]})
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
                   help="a emulacao esta pausada (sem UIA); ausente = desconhecido")
    p.add_argument("--uia", action="store_true",
                   help="consulta Pause/Play pela UI Automation em thread separada")
    p.add_argument("--uia-hz", type=float, default=0.5,
                   help="frequencia da consulta UIA (independente do --hz)")
    p.add_argument("--perfil", default=None, help="perfil do Dolphin em uso")
    p.add_argument("--log-dir", type=Path, default=None)
    p.add_argument("--json", type=Path, default=None, help="grava o resumo")
    a = p.parse_args(argv)
    saida = a.saida or (SAIDA_PADRAO /
                        datetime.now().strftime("transicao_%Y%m%d_%H%M%S.jsonl"))
    res = monitorar(a.pid, a.duracao, a.hz, saida, sem_dme=a.sem_dme,
                    pausa_conhecida=(True if a.pausa_conhecida else None),
                    perfil=a.perfil, log_dir=a.log_dir, uia=a.uia,
                    uia_hz=a.uia_hz)
    print(json.dumps(res, indent=2, ensure_ascii=False))
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(res, indent=1, ensure_ascii=False),
                          encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
