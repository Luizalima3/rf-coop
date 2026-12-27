"""Experimento de avanço nativo na casa. Apenas carga inicial s05 pausada."""
import json

PONTOS = {"principal": 0x8005E158, "alternativo": 0x8005F4A4}
ORIGINAL = bytes.fromhex("41820014")
NOP = bytes.fromhex("60000000")

ENTRADA = 0x8005E14C
PRAZO = 0x808002FC
BLOCO = bytes.fromhex("800d8b30 38600000 2c000000 41820014 800d8b4c 54000421 41820008 38600001")
# r13 = 0x80578640. Carrega o limite exclusivo e o quadro 0x80570FF4.
# Se limite <= quadro, r3=0. Senão extrai o bit 0x8000 de 0x8057118C.
# A comparação original em 0x8005E16C e a trava 0x805711AC permanecem.
COORDENADO = bytes.fromhex("3c608080 806302fc 800d89b4 7c030040 38600000 4081000c 800d8b4c 54038ffe")


def instalar_dupla(d, pid, pasta, log):
    def ler(a, n):
        if d.get_pid() != pid:
            raise RuntimeError("PID do relógio divergente")
        return bytes(d.read_bytes(a, n))

    if (ler(ENTRADA, 32) != BLOCO or ler(PRAZO, 4) != bytes(4)
            or ler(0x80570FF4, 4) != (1502348).to_bytes(4, "big")
            or ler(0x805706E8, 4) != (12).to_bytes(4, "big")
            or ler(0x8049912A, 1) != b"!" or ler(0x80571170, 4) != bytes(4)):
        raise RuntimeError("carga do relógio divergente")
    dados = dict(pid=pid, endereco=ENTRADA, hex=BLOCO.hex(), prazo=PRAZO, inicial="00000000")
    arquivo = pasta/f"relogio_dupla_{pid}.json"
    with arquivo.open("x", encoding="utf8") as arq:
        json.dump(dados, arq)
    if json.loads(arquivo.read_text(encoding="utf8")) != dados:
        raise RuntimeError("backup divergente")
    log("backup_relogio", **dados)
    ultimo = 0

    def publicar(limite):
        nonlocal ultimo
        if (ler(ENTRADA, 32) != COORDENADO or ler(PRAZO, 4) != ultimo.to_bytes(4, "big")):
            raise RuntimeError("relógio perdeu a identidade")
        if limite != ultimo:
            d.write_bytes(PRAZO, limite.to_bytes(4, "big"))
            ultimo = limite

    def restaurar():
        if ler(ENTRADA, 32) == COORDENADO:
            d.write_bytes(ENTRADA, BLOCO)
        if ler(PRAZO, 4) == ultimo.to_bytes(4, "big"):
            d.write_bytes(PRAZO, bytes(4))
        if ler(ENTRADA, 32) != BLOCO or ler(PRAZO, 4) != bytes(4):
            raise RuntimeError("reversão do relógio divergente")
        log("rollback_relogio", **dados)

    try:
        if ler(ENTRADA, 32) != BLOCO:
            raise RuntimeError("código mudou após backup")
        d.write_bytes(ENTRADA, COORDENADO)
        publicar(0)
    except Exception:
        restaurar()
        raise
    return publicar, restaurar


def instalar(d, pid, pasta, log, caminho):
    endereco = PONTOS[caminho]

    def conferir():
        if d.get_pid() != pid:
            raise RuntimeError("PID divergente")
        return bytes(d.read_bytes(endereco, 4))

    def u(a):
        return int.from_bytes(d.read_bytes(a, 4), "big")

    if (conferir() != ORIGINAL or u(0x80570FF4) != 1502348 or u(0x805706E8) != 12
            or u(0x80571170) != 0 or not u(0x8057118C) & 0x8000
            or u(endereco+4) != 0x800D8B4C or u(endereco+8) != 0x54000421):
        raise RuntimeError("condição do relógio divergente")
    arquivo = pasta / f"relogio_{pid}.json"
    dados = dict(pid=pid, endereco=endereco, hex=ORIGINAL.hex(), caminho=caminho)
    with arquivo.open("x", encoding="utf8") as arq:
        json.dump(dados, arq)
    if json.loads(arquivo.read_text(encoding="utf8")) != dados:
        raise RuntimeError("backup divergente")
    log("backup_relogio", **dados)

    def restaurar():
        atual = conferir()
        if atual == NOP:
            d.write_bytes(endereco, ORIGINAL)
        if conferir() != ORIGINAL:
            raise RuntimeError("reversão do relógio divergente")
        log("rollback_relogio", **dados)

    if conferir() != ORIGINAL:
        raise RuntimeError("instrução alterada após backup")
    try:
        d.write_bytes(endereco, NOP)
        if conferir() != NOP:
            raise RuntimeError("instalação divergente")
        log("relogio_instalado", pid=pid, endereco=endereco)
    except Exception:
        restaurar()
        raise
    return restaurar


def fases(sl):
    resultado = {}
    for slot in range(33):
        if not sl.u32(0x804866FC + slot*0x34):
            continue
        ator = sl.u32(0x804863D8 + slot*4)
        if not ator or not 0x90000000 <= ator < 0x93fff000:
            continue
        raiz = sl.u32(ator + 112)
        if raiz and 0x90000000 <= raiz < 0x93fff000 and sl.u32(raiz+60) == 200:
            resultado[str(slot)] = (ator, raiz, sl.u32(raiz+84))
    return resultado
