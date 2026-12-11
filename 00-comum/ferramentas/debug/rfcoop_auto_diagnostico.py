# -*- coding: utf-8 -*-
"""
RF-Coop: inicializador + diagnóstico automático da Etapa 1 (somente leitura).

O programa:
1) valida os caminhos conhecidos do Dolphin, ROM, perfil e savestate s05;
2) exige que não exista processo Dolphin aberto, para garantir que o s05 será carregado;
3) inicia o Dolphin com -u, -b, -s e a ROM;
4) aguarda o jogo e Raguna ficarem prontos;
5) executa diag_etapa1_slot5.py no mesmo processo Python, com o shim DME
   limitado a PROCESS_QUERY_INFORMATION | PROCESS_VM_READ;
6) bloqueia também as funções write_* do shim;
7) valida JSON/SHA-256 e compara os subobjetos com a evidência histórica.

Não encerra processos, não eleva privilégios, não aplica hooks/patches e não
escreve na memória do jogo. O Dolphin permanece aberto ao terminar.

Instalação:
Salve este arquivo em:
00-comum/ferramentas/debug/rfcoop_auto_diagnostico.py

Execute:
python "C:\\Users\\JAN\\rf coop\\00-comum\\ferramentas\\debug\\rfcoop_auto_diagnostico.py"
"""

from __future__ import annotations

import hashlib
import json
import os
import re
import runpy
import socket
import subprocess
import sys
import time
from datetime import datetime
from pathlib import Path
from typing import Any

# Caminhos validados no documento PROCEDIMENTO_ABERTURA_DOLPHIN.md.
REPO = Path(r"C:\Users\JAN\rf coop")
DOLPHIN_EXE = Path(r"E:\GAMES\Dolphin-x64\Dolphin.exe")
ROM = Path(r"E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz")
PROFILE = REPO / r"02-implementacao\C-dolphin\perfis\dolphin1"
SAVESTATE = PROFILE / r"StateSaves\RUFEMV.s05"
DOLPHIN_INI = PROFILE / r"Config\Dolphin.ini"

DEBUG_DIR = REPO / r"00-comum\ferramentas\debug"
DIAG_SCRIPT = DEBUG_DIR / "diag_etapa1_slot5.py"
SHIM_DIR = REPO / r"00-comum\ferramentas\dme_shim"
EVIDENCE_DIR = REPO / r"00-comum\evidencias\spawn_pc07_controlado"
HISTORICAL_JSON = EVIDENCE_DIR / "diag_etapa1_20261211_025836.json"

# Âncoras e critérios já documentados.
FRAMECNT = 0x80570FF4
POOL7 = 0x804863F4
RAGUNA_VTABLE = 0x80363E80
MEM2_START = 0x90000000
MEM2_END = 0x94000000
RAGUNA_STATE = 0x804866E4 + 7 * 0x34 + 0x18
GDB_DEFAULT_PORT = 9090

# PROCESS_QUERY_INFORMATION | PROCESS_VM_READ.
# Não solicitar PROCESS_VM_WRITE nem PROCESS_VM_OPERATION.
READ_ONLY_PROCESS_ACCESS = 0x0400 | 0x0010


class AutomationError(RuntimeError):
    pass


def log(message: str) -> None:
    print(f"[RF-COOP AUTO] {message}", flush=True)


def require_paths() -> None:
    required = {
        "Dolphin.exe": DOLPHIN_EXE,
        "ROM": ROM,
        "perfil Dolphin": PROFILE,
        "savestate s05": SAVESTATE,
        "Dolphin.ini": DOLPHIN_INI,
        "diagnóstico": DIAG_SCRIPT,
        "shim DME": SHIM_DIR / "dolphin_memory_engine" / "__init__.py",
        "JSON histórico": HISTORICAL_JSON,
    }
    missing = [f"{name}: {path}" for name, path in required.items() if not path.exists()]
    if missing:
        raise AutomationError(
            "Não encontrei todos os arquivos necessários:\n  - "
            + "\n  - ".join(missing)
            + "\nNenhum processo foi iniciado."
        )


def load_readonly_dme():
    """Importa o shim e reduz os direitos do handle antes de qualquer hook()."""
    shim_path = str(SHIM_DIR)
    if shim_path not in sys.path:
        sys.path.insert(0, shim_path)

    import dolphin_memory_engine as dme  # type: ignore

    # O shim normal pede VM_OPERATION + VM_WRITE + VM_READ.
    # Sobrescrevemos a máscara ANTES de chamar hook().
    dme.PROCESS_ACCESS = READ_ONLY_PROCESS_ACCESS

    def deny_write(*_args, **_kwargs):
        raise PermissionError(
            "RF-Coop Auto: escrita bloqueada. Este diagnóstico é somente leitura."
        )

    # Defesa em profundidade: mesmo se uma chamada write_* for adicionada
    # acidentalmente ao diagnóstico, ela falhará antes de tocar no processo.
    dme._write = deny_write
    dme.write_bytes = deny_write
    dme.write_byte = deny_write
    dme.write_word = deny_write
    dme.write_float = deny_write
    dme.write_double = deny_write

    return dme


def u32(dme, address: int) -> int:
    import struct
    return struct.unpack(">I", dme.read_bytes(address, 4))[0]


def frame_samples(dme, count: int = 3, delay: float = 0.35) -> list[int]:
    values = []
    for i in range(count):
        values.append(u32(dme, FRAMECNT))
        if i + 1 < count:
            time.sleep(delay)
    return values


def frames_are_advancing(values: list[int]) -> bool:
    return len(values) >= 3 and len(set(values)) >= 2 and all(
        0 <= value < 0x10000000 for value in values
    )


def raguna_snapshot(dme) -> dict[str, Any]:
    p7 = u32(dme, POOL7)
    if not (MEM2_START <= p7 < MEM2_END):
        return {"ptr": p7, "valid": False, "reason": "pool[7] fora da MEM2"}

    vt = u32(dme, p7)
    live = u32(dme, p7 + 0x260)
    root = u32(dme, p7 + 0x268)
    state = u32(dme, RAGUNA_STATE)
    return {
        "ptr": p7,
        "vtable": vt,
        "live_260": live,
        "root_268": root,
        "slot_state": state,
        "valid": (
            vt == RAGUNA_VTABLE
            and live == 1
            and root != 0
            and state == 2
        ),
    }


def parse_ini_value(path: Path, key: str, default: str = "") -> str:
    text = path.read_text(encoding="utf-8", errors="replace")
    match = re.search(rf"^\s*{re.escape(key)}\s*=\s*(.*?)\s*$", text, re.I | re.M)
    return match.group(1).strip() if match else default


def gdb_continue_once(port: int) -> bool:
    """Envia um único pacote RSP 'c'. Não envia comandos de escrita de memória."""
    packet_data = b"c"
    checksum = sum(packet_data) & 0xFF
    packet = b"$" + packet_data + b"#" + f"{checksum:02x}".encode("ascii")
    try:
        with socket.create_connection(("127.0.0.1", port), timeout=2.0) as sock:
            sock.settimeout(1.0)
            sock.sendall(packet)
            # O RSP pode apenas confirmar o pacote e manter a conexão em execução.
            try:
                sock.recv(1)
            except socket.timeout:
                pass
        return True
    except OSError as exc:
        log(f"GDB continue não disponível: {exc}")
        return False


def connect_existing_or_launch(dme):
    """Inicia s05 somente quando não há Dolphin aberto; nunca mata processos."""
    pids = []
    try:
        pids = dme._dolphin_pids()
    except Exception:
        pass

    if pids:
        raise AutomationError(
            f"Já existem processos Dolphin ({pids}). Para garantir que o estado s05 "
            "seja realmente carregado, não vou reutilizar uma sessão desconhecida, "
            "matar processos ou abrir uma segunda instância. Feche o Dolphin manualmente "
            "e execute novamente."
        )

    log("Nenhum processo Dolphin encontrado. Iniciando uma nova sessão com s05.")
    args = [
        str(DOLPHIN_EXE),
        "-u", str(PROFILE),
        "-b",
        "-s", str(SAVESTATE),
        str(ROM),
    ]
    env = os.environ.copy()
    env["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
    # Sem shell=True, sem UAC e sem matar processos existentes.
    proc = subprocess.Popen(args, cwd=str(REPO), env=env)
    return proc, True


def wait_for_game_and_raguna(dme, launched: bool) -> tuple[list[int], dict[str, Any]]:
    deadline = time.monotonic() + (150 if launched else 30)
    connected = dme.is_hooked()

    while time.monotonic() < deadline:
        if not connected:
            dme.hook()
            connected = dme.is_hooked()

        if connected:
            try:
                frames = frame_samples(dme)
                raguna = raguna_snapshot(dme)
                if frames_are_advancing(frames) and raguna.get("valid"):
                    return frames, raguna

                # O procedimento documentado informa que alguns perfis deixam
                # o core pausado após o boot. Só tentar continuar se o INI
                # declarar explicitamente GDBStubEnabled=True.
                if not frames_are_advancing(frames):
                    enabled = parse_ini_value(DOLPHIN_INI, "GDBStubEnabled", "False")
                    if enabled.lower() in ("true", "1", "yes"):
                        port_text = parse_ini_value(DOLPHIN_INI, "GDBPort", str(GDB_DEFAULT_PORT))
                        try:
                            port = int(port_text)
                        except ValueError:
                            port = GDB_DEFAULT_PORT
                        log("Frames parados; GDB stub está habilitado. Tentando um único continue.")
                        gdb_continue_once(port)
                        time.sleep(2.0)
            except Exception as exc:
                log(f"Aguardando memória ficar legível: {exc}")

        time.sleep(1.0)

    raise AutomationError(
        "Timeout aguardando jogo em execução e Raguna íntegro. "
        "O Dolphin permanecerá aberto para inspeção; nenhum processo será encerrado."
    )


def unique_output_path() -> Path:
    stamp = datetime.now().strftime("%Y%m%d_%H%M%S")
    path = EVIDENCE_DIR / f"diag_etapa1_auto_{stamp}.json"
    suffix = 1
    while path.exists():
        path = EVIDENCE_DIR / f"diag_etapa1_auto_{stamp}_{suffix}.json"
        suffix += 1
    return path


def run_diagnostic(dme) -> Path:
    output = unique_output_path()
    os.environ["DIAG_OUT"] = str(output)
    # diag_etapa1_slot5.py importa o mesmo módulo já carregado e protegido.
    try:
        runpy.run_path(str(DIAG_SCRIPT), run_name="__main__")
    except SystemExit as exc:
        if exc.code not in (0, None):
            raise AutomationError(f"Diagnóstico terminou com código {exc.code}")
    finally:
        try:
            dme.un_hook()
        except Exception:
            pass

    if not output.exists():
        raise AutomationError("O diagnóstico terminou, mas o JSON esperado não foi criado.")
    return output


def compare_and_validate(json_path: Path) -> Path:
    sha_path = json_path.with_suffix(".sha256")
    if not sha_path.exists():
        raise AutomationError("Arquivo .sha256 não foi criado.")

    raw = json_path.read_bytes()
    actual_hash = hashlib.sha256(raw).hexdigest()
    saved_hash = sha_path.read_text(encoding="utf-8").strip()
    if actual_hash != saved_hash:
        raise AutomationError("SHA-256 do JSON não corresponde ao arquivo .sha256.")

    current = json.loads(raw.decode("utf-8"))
    historical = json.loads(HISTORICAL_JSON.read_text(encoding="utf-8"))

    frames = current.get("frames", [])
    raguna_ok = current.get("raguna_integro") is True
    subs_now = current.get("raguna_subobjetos", [])
    subs_old = historical.get("obj_historico", {}).get("subobjetos", [])

    lines = [
        "RF-COOP — RELATÓRIO AUTOMÁTICO DE DIAGNÓSTICO",
        f"JSON: {json_path}",
        f"SHA256: {actual_hash}",
        f"Frames: {frames}",
        f"Jogo rodando: {current.get('jogo_rodando')}",
        f"Raguna íntegro: {raguna_ok}",
        f"Subobjetos Raguna: {len(subs_now)}",
        f"Subobjetos objeto histórico: {len(subs_old)}",
        "",
        "COMPARAÇÃO POR ÍNDICE (vtable e validade):",
    ]

    for i in range(max(len(subs_now), len(subs_old))):
        now = subs_now[i] if i < len(subs_now) else {}
        old = subs_old[i] if i < len(subs_old) else {}
        same_vt = now.get("vtable") == old.get("vtable")
        lines.append(
            f"[{i:02d}] atual ptr={now.get('ptr')} vt={now.get('vtable')} ok={now.get('ok')} | "
            f"hist ptr={old.get('ptr')} vt={old.get('vtable')} ok={old.get('ok')} | "
            f"vtable_igual={same_vt}"
        )

    lines += [
        "",
        f"lista_count: {current.get('lista_count')}",
        f"lista_count_real: {current.get('lista_count_real')}",
        f"lista_consistente: {current.get('lista_consistente')}",
        f"limite: {current.get('limite')}",
        "",
        "VEREDITO AUTOMÁTICO:",
    ]

    accepted = (
        current.get("jogo_rodando") is True
        and frames_are_advancing(frames)
        and raguna_ok
        and len(subs_now) == 12
        and len(subs_old) == 12
        and actual_hash == saved_hash
    )
    lines.append(
        "COLETA COMPLETA — requer revisão humana dos dados comparativos."
        if accepted
        else "COLETA INCOMPLETA/INCONCLUSIVA — não usar como base para qualquer escrita."
    )
    lines.append("")
    lines.append("Este relatório não autoriza escrita, W4, despawn ou spawn.")

    report = json_path.with_name(json_path.stem + "_comparacao.txt")
    report.write_text("\n".join(lines), encoding="utf-8")
    return report


def main() -> int:
    log("Validando caminhos...")
    require_paths()

    log("Ativando proteção de leitura: PROCESS_QUERY_INFORMATION + PROCESS_VM_READ.")
    dme = load_readonly_dme()

    proc = None
    try:
        proc, launched = connect_existing_or_launch(dme)
        log("Aguardando jogo rodando e Raguna íntegro...")
        frames, raguna = wait_for_game_and_raguna(dme, launched)
        log(f"Jogo pronto. Frames={frames}; Raguna={raguna}")

        log("Executando diagnóstico existente, com escrita de memória bloqueada.")
        json_path = run_diagnostic(dme)
        report = compare_and_validate(json_path)

        log("Diagnóstico concluído.")
        log(f"JSON: {json_path}")
        log(f"SHA256: {json_path.with_suffix('.sha256')}")
        log(f"Resumo: {json_path.with_name(json_path.stem + '_resumo.txt')}")
        log(f"Comparação: {report}")
        log("Dolphin permanecerá aberto. Nenhuma escrita foi solicitada.")
        return 0

    except Exception as exc:
        log(f"FALHA SEGURA: {exc}")
        log("Nenhum processo será encerrado automaticamente.")
        try:
            dme.un_hook()
        except Exception:
            pass
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
