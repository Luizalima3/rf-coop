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
    """Item real carregado acrescenta um nó depois do parceiro (sessão
    1798788273580612500: P1 equipou o 127 depois do backup e a cauda deixou
    de ser a vazia). Aceita só a forma observada, pelos vínculos — não pelos
    endereços de uma única observação: sentinela -> NO -> extra -> auxiliar
    do item -> objeto na mão do jogador local (127x1x1)."""
    import auditar_item_s05 as audit
    jogador = 0x929E48E0
    sentinela = u(LISTA)
    extra = u(NO)
    if not sentinela or not extra:
        return False
    registro = u(extra+8)
    objeto = u(jogador+0xA48)
    return (u(LISTA+4) == extra and u(LISTA+8) == 3
            and u(sentinela) == NO and u(NO+4) == sentinela
            and u(extra) == 0 and u(extra+4) == NO
            and registro and u(registro) == 0x80355CD0 and u(registro+4) == 1
            and u(registro+8) == 2 and u(registro+16) == extra
            and u(0x804863D8) == jogador and objeto and u(registro+32) == objeto
            and audit._mao(u) == audit.Celula(127, 1, 1))


def _diagnostico_recusa(d, pid):
    """Valores da divergência para o registro — a recusa continua recusando."""
    u = lambda a: delta.u32(d, a)
    def ler(endereco):
        try:
            return u(endereco)
        except Exception:
            return None
    return dict(pid=pid, quadro=ler(0x80570FF4), lista=ler(LISTA),
                lista_mais4=ler(LISTA+4), lista_mais8=ler(LISTA+8),
                no_mais0=ler(NO), no_mais4=ler(NO+4), no_mais8=ler(NO+8),
                candidato=ler(CANDIDATO), ativo=ler(ATIVO), dono=ler(DONO))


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


def bloquear_recriado(controle, log):
    """Registro da geração local, somente na pausa de retorno da rota R."""
    d, pid = controle.d, controle.pid
    def identificar():
        controle.conferir()
        u = lambda a: delta.u32(d, a)
        reg = u(NPC + 0x268)
        if (controle.cena != 12 or not reg or not 0x90000000 <= reg <= 0x93ffffdc
                or reg % 4 or u(0x804866FC+5*0x34) != 2 or u(NPC+0x260) != 1):
            raise RuntimeError("candidato recriado inválido")
        no = u(reg+16)
        dados = [u(reg+i) for i in (0, 4, 8, 32)]
        log("registro_recriado", pid=pid, registro=reg, no=no, dados=dados, ativo=u(reg+12))
        if (dados != [0x80355AE8, 1, 0, NPC] or not no or no % 4
                or not 0x80000000 <= no <= 0x817ffff4 or u(no+8) != reg):
            raise RuntimeError("vínculo de conversa divergente")
        return reg, no

    reg, no = identificar()
    ativo = reg+12
    anterior = bytes(d.read_bytes(ativo, 4))
    if anterior != struct.pack(">I", 1) or delta.u32(d, ALVO) == reg:
        raise RuntimeError("interação recriada já selecionada ou inativa")
    registro = dict(pid=pid, endereco=ativo, hex=anterior.hex(), no=no, raiz=controle.raiz)
    arquivo = controle.pasta_interacao / f"fala_retorno_{pid}_{time.time_ns()}.json"
    arquivo.write_text(json.dumps(registro), encoding="utf8")
    if json.loads(arquivo.read_text(encoding="utf8")) != registro:
        raise RuntimeError("backup da conversa divergente")
    log("backup_fala_retorno", **registro)

    def restaurar():
        if identificar() != (reg, no) or delta.u32(d, ativo) not in (0, 1):
            raise RuntimeError("conversa recriada substituída")
        d.write_bytes(ativo, anterior)
        if d.read_bytes(ativo, 4) != anterior:
            raise RuntimeError("restauração da conversa divergente")
        log("rollback_fala_retorno", **registro)
    try:
        d.write_bytes(ativo, bytes(4))
        if delta.u32(d, ativo) != 0:
            raise RuntimeError("conversa recriada ainda ativa")
    except Exception:
        restaurar()
        raise
    return restaurar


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
        try:
            confere = conferir(d, pid, restaurando=True)
        except RuntimeError:
            log("interacao_restauracao_recusada", **_diagnostico_recusa(d, pid))
            raise
        if confere != identidade or delta.u32(d, ATIVO) not in (0, 1):
            log("interacao_restauracao_recusada", **_diagnostico_recusa(d, pid))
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
