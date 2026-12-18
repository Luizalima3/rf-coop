"""Bisseca o Dolphin.ini do perfil dolphin1: remove grupos de linhas e testa o boot."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from bisect_boot_ini import BASE, PERFIL, testar  # noqa: E402

INI = (PERFIL / "Config" / "Dolphin.ini").read_text(encoding="utf-8", errors="ignore").splitlines()


def remover(grupos):
    """Remove linhas exatas; remove header de secao se a secao ficar vazia."""
    linhas = list(INI)
    for grupo in grupos:
        for linha in grupo:
            if linha in linhas:
                linhas.remove(linha)
    # limpa headers vazios
    saida = []
    for i, linha in enumerate(linhas):
        if linha.startswith("[") and linha.endswith("]"):
            resto = [l for l in linhas[i + 1:] if not l.startswith("[")]
            if not resto or linhas[i + 1].startswith("[") if i + 1 < len(linhas) else True:
                continue
        saida.append(linha)
    return saida


def escrever(nome, grupos):
    p = BASE / f"variant_{nome}.ini"
    p.write_text("\n".join(remover(grupos)) + "\n", encoding="utf-8")
    return p


G_RENDER = ["[Render]", "Fullscreen = False", "[Display]", "RenderToMain = False"]
G_HOTKEYS = ["[Hotkeys]", "TogglePause = 0x00:W:0x71", "TogglePauseModifier = 0x00:W:0x0"]
G_DEBUG = ["[Debug]", "ShowPatches = True"]
G_INPUT = ["[Input]", "BackgroundInput = False", "GDBStubEnabled = False"]
G_IFACE = ["PauseOnFocusLost = False", "ShowRunningInTitle = True"]
G_GENERAL = ["WirelessMac = 00:17:ab:4d:b7:61", "GDBPort = 9090"]
G_ANALYTICS = ["Enabled = True", "ID = 19f822cac0ffbc7a5a7ef670d3978ff6"]
G_CORE = ["EnableCheats = False", "GDBStubEnabled = False"]

CASOS = [
    ("sem_render_hotkeys_debug", [G_RENDER, G_HOTKEYS, G_DEBUG]),
    ("sem_input", [G_INPUT]),
    ("sem_iface_extra", [G_IFACE]),
    ("sem_general_extra", [G_GENERAL]),
    ("sem_analytics_extra", [G_ANALYTICS]),
    ("sem_core_extra", [G_CORE]),
]

if __name__ == "__main__":
    for nome, grupos in CASOS:
        testar(nome, escrever(nome, grupos))
