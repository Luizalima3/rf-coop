"""Exclusao reversivel do candidato de conversa do puppet na casa s05."""
import json
import struct
import time

import instalar_conducao_puppet as delta

NPC = 0x929E8CE0
CANDIDATO = 0x92A0D2C0
ATIVO = CANDIDATO + 12
DONO = CANDIDATO + 0x20
ALVO = 0x805711E8
LISTA = 0x804B14FC
NO = 0x804896D4


from conexao_segura import quadro_inicial


def _cauda_127(u):
    """s05, PID 7324. O item carregado acrescenta um nó depois do parceiro."""
    import auditar_item_s05 as audit
    extra, registro = 0x804896E0, 0x92A0D360
    jogador = 0x929E48E0
    return (u(LISTA) == 0x804896C8 and u(LISTA+4) == extra and u(LISTA+8) == 3
            and u(0x804896C8) == NO and u(NO+4) == 0x804896C8 and u(NO) == extra
            and u(extra) == 0 and u(extra+4) == NO and u(extra+8) == registro
            and u(registro) == 0x80355CD0 and u(registro+4) == 1
            and u(registro+8) == 2 and u(registro+16) == extra
            and u(0x804863D8) == jogador and u(registro+32) == u(jogador+0xA48)
            and audit._mao(u) == audit.Celula(127, 1, 1))


def conferir(d, pid, *, restaurando=False):
    u = lambda a: delta.u32(d, a)
    if (d.get_pid() != pid or delta.validar_puppet(d) != (NPC, [])
            or u(NPC + 0x70) != 0x92A07FC0 or u(NPC + 0x268) != CANDIDATO
            or u(0x805706E8) != 12 or d.read_bytes(0x8049912A, 1) != b"!"
            or u(CANDIDATO + 4) != 1 or u(CANDIDATO + 16) != NO or u(DONO) != NPC
            or u(NO + 8) != CANDIDATO
            or not ((u(LISTA + 4) == NO and u(NO) == 0) or (restaurando and _cauda_127(u)))
            or u(0x804B152C) != 0):
        raise RuntimeError("identidade de interacao divergente")
    identidade = u(CANDIDATO), u(CANDIDATO + 8)
    if identidade != (0x80355AE8, 0):
        raise RuntimeError("tipo de interacao divergente")
    return identidade


def bloquear(d, pid, pasta, log):
    if delta.u32(d, 0x80570FF4) != quadro_inicial(d) or delta.u32(d, ALVO) == CANDIDATO:
        raise RuntimeError("fora da carga inicial ou conversa selecionada")
    identidade = conferir(d, pid)
    anterior = bytes(d.read_bytes(ATIVO, 4))
    if anterior != struct.pack(">I", 1):
        raise RuntimeError(f"elegibilidade inesperada {anterior.hex()}")
    arquivo = pasta / f"interacao_{pid}_{time.time_ns()}.json"
    registro = dict(pid=pid, endereco=ATIVO, hex=anterior.hex(), identidade=list(identidade))
    arquivo.write_text(json.dumps(registro), encoding="utf8")
    if json.loads(arquivo.read_text(encoding="utf8")) != registro:
        raise RuntimeError("backup de interacao invalido")
    log("backup_interacao", **registro, arquivo=arquivo.name)

    def restaurar():
        if conferir(d, pid, restaurando=True) != identidade or delta.u32(d, ATIVO) not in (0, 1):
            raise RuntimeError("registro substituido")
        if delta.u32(d, LISTA + 4) != NO:
            log("interacao_com_127", pid=pid, quadro=delta.u32(d, 0x80570FF4))
        d.write_bytes(ATIVO, anterior)
        if d.read_bytes(ATIVO, 4) != anterior:
            raise RuntimeError("restauracao de interacao divergente")
        log("rollback_interacao", pid=pid, endereco=ATIVO)

    try:
        d.write_bytes(ATIVO, bytes(4))
        if delta.u32(d, ATIVO) != 0:
            raise RuntimeError("bloqueio nao persistiu")
    except Exception:
        restaurar()
        raise
    return restaurar
