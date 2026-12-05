"""Testa quais enderecos aceitam escrita e persistem no ModernGekko.

Para cada candidato: le valor, escreve X+50, espera 2s, le de novo.
Se o valor escrito persistir, e um bom alvo para o co-op. Tudo restaurado.
"""
import os, struct, 01-engenharia-reversa/executavel/sys, time
from pathlib import Path
BASE = Path(__file__).resolve().parent.parent
01-engenharia-reversa/executavel/sys.path.insert(0, str(BASE))
from iniciar_duas_janelas import preparar, iniciar_jogo, esperar

CANDIDATOS = {
    "BSS_0x804B9F14": 0x804B9F14,
    "BSS_0x804B9F94": 0x804B9F94,
    "transform_0x92A02020_X": 0x92A0202C,
    "transform_0x929FC940_X": 0x929FC94C,
}


def cmd(auto, texto, nome):
    tmp = auto / "staging" / (nome + ".tmp")
    tmp.write_text(texto)
    os.replace(tmp, auto / "commands" / nome)


def le32(auto, end, tag):
    saida = auto / "memory" / f"m-{tag}.bin"
    cmd(auto, f"command=read_memory\naddress={hex(end)}\nsize=4\npath=memory/m-{tag}.bin\n", f"m-{tag}.cmd")
    fim = time.time() + 10
    while time.time() < fim:
        try:
            b = saida.read_bytes()
            if len(b) >= 4:
                return struct.unpack(">f", b[:4])[0]
        except OSError: pass
        time.sleep(0.05)
    return None


def escreve(auto, end, valor, tag):
    cmd(auto, f"command=write_memory\naddress={hex(end)}\ndata={struct.pack('>f', valor).hex()}\n", f"w-{tag}.cmd")


def main():
    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
    u, a = preparar("enderecos")
    r = iniciar_jogo(u, a)
    print("[teste] esperando boot...", flush=True)
    if not esperar(a):
        print("[teste] TIMEOUT", flush=True); r.terminate(); return 1

    for nome, end in CANDIDATOS.items():
        original = le32(a, end, nome + "_orig")
        print(f"[teste] {nome} ({hex(end)}): original={original}", flush=True)
        if original is None:
            continue
        novo = original + 50
        escreve(a, end, novo, nome)
        time.sleep(3)
        depois = le32(a, end, nome + "_dep")
        print(f"[teste]   -> escrevi {novo}, le {depois}  {'PERSISTIU' if depois and abs(depois-novo)<1 else 'REESCRITO'}", flush=True)
        escreve(a, end, original, nome + "_rest")  # restaura
        time.sleep(1)
    r.terminate()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
