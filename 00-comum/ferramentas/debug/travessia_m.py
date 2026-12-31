"""Modo M livre no s05. Despacho único pela chamada do jogador, sob proteção modo 0."""
import json
import struct
import time


def rotina(base, original):
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    # A palavra final é consumida antes da chamada, inclusive em caso de reentrada.
    cmd = base + 0x50
    asm = f"""
        mflr 0
        stwu 1,-32(1)
        stw 0,36(1)
        stw 3,20(1)
        lis 9,{cmd >> 16}
        ori 9,9,{cmd & 65535}
        lwz 10,0(9)
        cmpwi 10,1
        bne fim
        li 10,0
        stw 10,0(9)
        li 3,5
        bl {0x80073390}
        fim:
        lwz 3,20(1)
        lwz 0,36(1)
        mtlr 0
        addi 1,1,32
        b {original}
    """
    codigo = bytes(Ks(KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN).asm(asm, base)[0])
    if len(codigo) > 0x50:
        raise ValueError("despacho excede a reserva")
    return codigo.ljust(0x50, b"\0")+struct.pack(">I", 1)


def conferir(s, pid, raiz, ativo):
    from ensaio_exterior import VIVO, LIVRE, PUPPET, PLAYER, HANDLES, exigir
    p = s["puppet"]
    exigir(s["pid"] == pid and s["estado_slot"] == (2 if ativo else 0)
           and p["ator"] == PUPPET and p["flag_260"] == int(ativo)
           and p["raiz"] == (raiz if ativo else 0)
           and (not ativo or (p["valida"] and p["classe"] == 27 and tuple(p["ids"]) == (0,0,2)))
           and s["player"]["ator"] == PLAYER and s["player"]["valida"]
           and s["player"]["raiz"] == 0x929FC940 and s["handles"] == HANDLES
           and tuple(s["ids_def"]) == (0,0,2) and s["contadores"] == (VIVO if ativo else LIVRE),
           "identidade ou recursos divergentes na retirada")


def retirar(proc, d, sl, rsp, pasta, log, aviso, cena, raiz, base_recursos):
    from ensaio_exterior import modo, spawn, ENTRADA, rede, exigir
    from sonda_reencontro import banco, confirmar_pausa, retomar_janela
    base = banco.delta.CAVE
    codigo = rotina(base, spawn.FUN_ORIGINAL)
    pid = proc.pid

    def validar():
        exigir(proc.poll() is None and pid == d.get_pid() == sl.pid
               and sl.u32(rede.CENA) == cena and sl.u32(rede.MAPA) >> 24 == 33,
               "processo ou área alterada na retirada")
        for site in modo.SITES:
            exigir(sl.u32(site["endereco"]) == modo.codificar_branch(
                site["endereco"], site["cave"], True), "saída sem proteção")
        for endereco, trecho in modo.carregar_caves().items():
            exigir(sl.ler(endereco, len(trecho)) == trecho, "proteção divergente")

    validar()
    antes = modo.ler_estado(d)
    conferir(antes, pid, raiz, True)
    exigir(not modo.OWN.avaliar_aquisicao(base_recursos, antes), "aquisição não comprovada")
    original = sl.ler(ENTRADA, 4)
    vazio = sl.ler(base, len(codigo))
    exigir(aviso and original == struct.pack(">I", spawn.FUN_ORIGINAL)
           and len(codigo) <= banco.delta.CAVE_TAM and vazio == bytes(len(codigo)),
           "despacho ocupado")
    caminho = pasta / f"retirada_{pid}_{time.time_ns()}.json"
    caminho.write_text(json.dumps(dict(pid=pid, cena=cena, antes=antes,
        regioes={hex(base): vazio.hex(), hex(ENTRADA): original.hex()}, codigo=codigo.hex())))
    log("retirada_backup", arquivo=caminho.name, pid=pid, cena=cena)
    def escrever(a, dados):
        exigir(d.get_pid() == pid and proc.poll() is None, "PID alterado")
        d.write_bytes(a, dados)
        exigir(sl.ler(a, len(dados)) == dados, "escrita divergente")
    alvo = struct.pack(">I", base)
    pausado = True
    try:
        escrever(base, codigo)
        escrever(ENTRADA, alvo)
        pausado = False
        retomar_janela(rsp, log, aviso)
        fim = time.monotonic()+4
        while time.monotonic() < fim:
            if sl.u32(base+0x50) == 0 and sl.u32(modo.ESTADO_SLOT5) == 0:
                break
            time.sleep(.015)
    finally:
        if not pausado:
            aviso = confirmar_pausa(rsp, log, lambda: sl.u32(rede.FRAME))
        pc = int(aviso.split("40:")[1][:8],16)
        exigir(not base <= pc < base+len(codigo), "despacho ainda em execução")
        exigir(sl.ler(ENTRADA,4) in (original, alvo), "chamada alterada por terceiro")
        escrever(ENTRADA, original)
        atual = sl.ler(base, len(codigo))
        exigir(atual in (vazio, codigo, codigo[:-4]+bytes(4)), "despacho divergente")
        escrever(base, vazio)
        log("retirada_restaurada", pid=pid, cena=cena)
    validar()
    depois = modo.ler_estado(d)
    log("retirada_observada", pid=pid, cena=cena, estado=depois)
    conferir(depois, pid, raiz, False)
    return aviso
