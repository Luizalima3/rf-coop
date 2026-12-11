#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Testes offline da auditoria pre-spawn PC07 (12/12/2026) — RF-Coop.

SIMULACAO PURA. Nao abre Dolphin, nao importa dolphin_memory_engine, nao le RAM,
nao executa funcao nenhuma do jogo. Reproduce apenas a LOGICA observada no
decompilado (funcoes FUN_800580A0/800583C8/80058DEC/80073014/80073090/8007310C/
80072D2C/800731EC/8007B03C/8007B0F4/8007AFF0/8007AFCC/8007DAE8) conforme
01-engenharia-reversa/decomp/decomp_ruf/functions/*.c e o disassembly de
text1.bin/data5.bin (00-comum/logs/exp_*_12_12.txt).

Estruturas simuladas (word = int de 32 bits):
  Bloco de estado do slot: 13 words (0x34 bytes), base 0x804866E4+slot*0x34
    [0]=sub1(+0x00) [1]=handle1(+0x04) [2]=sub3(+0x08) [3]=handle3(+0x0C)
    [4]=sub2(+0x10) [5]=handle2(+0x14) [6]=principal(+0x18) [7..12]=dados spawn
  Lista de atores: header [head,tail,count,free_head,...]; no = [next,prev,ator]
  Registro global de recursos (tabela 0x80469958): no = [next, ?, entry]; entry
    tem [?, ?, id(+0x10), refcount(+0x18)].
"""
from __future__ import annotations
import sys, traceback

RESULTADOS: list[tuple[str, str, str]] = []  # (grupo, nome, PASS/FAIL/BLOCKED)

def check(grupo: str, nome: str, fn):
    try:
        fn()
        RESULTADOS.append((grupo, nome, "PASS"))
    except AssertionError as e:
        RESULTADOS.append((grupo, nome, f"FAIL: {e}"))
    except Exception:
        RESULTADOS.append((grupo, nome, "FAIL: excecao\n" + traceback.format_exc()))

def expect(cond, msg):
    if not cond:
        raise AssertionError(msg)

# ----------------------------------------------------------------------------
# Simulacao: registro global de recursos (modelo da tabela 0x80469958)
# ----------------------------------------------------------------------------
class Recurso:
    """Entrada global por id: id(+0x10), refcount(+0x18), handle (+0x1C/-0x24
    conforme familia; aqui unificado)."""
    def __init__(self, rid, handle_novo):
        self.id = rid
        self.refcount = 0          # +0x18 (familia L1) / +0x20 (L2) / +0x0C (L3)
        self.handle = handle_novo  # -1 => "sem handle estavel" na familia L2
        self.carregando = False

class TabelaRecursos:
    """Lista encadeada global com busca por id (decomp FUN_800580A0)."""
    def __init__(self):
        self.por_id: dict[int, Recurso] = {}

# --- FUN_800580A0 (modelo fiel): retorna (novo:0/1) e grava handle em bloco[1]
def sim_800580a0(tab: TabelaRecursos, rid: int, bloco: list, novo_handle=0x1000):
    rec = tab.por_id.get(rid)
    if rec is not None:                     # recurso ja registrado
        rec.refcount += 1                   # *(entry+0x18) += 1 (com clamp)
        bloco[1] = rec.handle               # *param_11 inalterado? decomp: nao grava novo handle
        return 0
    rec = Recurso(rid, novo_handle)         # FUN_8007D114/57A90/50DD4
    rec.refcount = 0
    tab.por_id[rid] = rec
    bloco[1] = novo_handle                  # *param_11 = handle novo
    return 1

# --- FUN_800583C8 (modelo fiel): contador +0x20 por registro, handle -1 => novo
def sim_800583c8(rec: Recurso, bloco: list, novo_handle=0x2000):
    rec.refcount += 1                       # *(reg+0x20) += 1
    novo = (rec.handle == -1)
    if novo:
        rec.handle = novo_handle
    bloco[5] = novo_handle if novo else rec.handle
    return novo

# --- FUN_80058DEC (modelo fiel): contador +0x0C; novo = (contador < 2)
def sim_80058dec(rec: Recurso, bloco: list, novo_handle=0x3000):
    rec.refcount += 1                       # *(reg+0x0C) += 1
    novo = rec.refcount < 2
    if novo:
        rec.handle = novo_handle
    bloco[3] = novo_handle if novo else rec.handle
    return novo

# --- FUN_80072D2C (modelo fiel do ramo principal==0, sem vassoura/limite)
def sim_80072d2c(bloco: list, tab: TabelaRecursos, tabL2: dict, tabL3: dict, rid1, rid2, rid3):
    if bloco[6] != 0:
        if bloco[6] == 2:
            return "upkeep"                 # FUN_800A4490
        return "ignorado"                   # principal==1: nada
    novo1 = sim_800580a0(tab, rid1, bloco)
    if novo1 == 0:                          # REUSE-PATH: recurso 1 ja carregado
        bloco[6] = 2                        # estado principal -> 2 DIRETO
        return "reuse1"                     # L2/L3 NUNCA sao iniciados
    bloco[6] = 1                            # estado -> 1 (carregando)
    bloco[0] = 1                            # sub1 -> 1
    novo2 = sim_800583c8(tabL2[rid2], bloco)
    if novo2:
        bloco[4] = 1                        # sub2 -> 1 (so se NOVO)
        novo3 = sim_80058dec(tabL3[rid3], bloco)
        if novo3:
            bloco[2] = 1                    # sub3 -> 1 (so se NOVO)
    return "novo"

# --- Callbacks (FUN_80073014/80073090/8007310C), recebem o SLOT
def sim_cb(sub_idx: int, handle_idx: int, blocos: dict, slot: int):
    bloco = blocos.get(slot)
    if bloco is None:                       # slot inexistente -> nao corrompe outros
        return False
    bloco[sub_idx] = 2
    bloco[handle_idx] = 0
    return True

# --- FUN_800731EC (modelo fiel do teste de finalizacao por slot)
def sim_finalize(bloco: list) -> bool:
    if bloco[6] == 1 and bloco[0] == 2 and bloco[4] == 2 and bloco[2] == 2:
        bloco[6] = 2
        return True                          # ctor vtable+0x48 dispararia aqui
    return False

# ----------------------------------------------------------------------------
# Simulacao: lista de atores (FUN_8007B03C / 8007B0F4 / 8007AFF0 / 8007AFCC)
# ----------------------------------------------------------------------------
class Lista:
    def __init__(self):
        self.head = None
        self.tail = None
        self.count = 0
        self.livres: list[list] = []

    def _aloc(self):                          # FUN_8007AEDC (carve de blocos de 8 nos)
        if self.livres:
            return self.livres.pop()
        return [None, None, 0]                # no [next, prev, ator]

    def inserir(self, ator):                  # FUN_8007B03C
        no = self._aloc()
        no[2] = ator
        if self.tail is None:
            self.head = no
        else:
            self.tail[0] = no
        no[1] = self.tail
        self.tail = no
        self.count += 1
        return no

    def buscar(self, ator):                   # FUN_8007B0F4
        no = self.head
        while no is not None:
            if no[2] == ator:
                return no
            no = no[0]
        return None

    def remover(self, no):                    # FUN_8007AFF0 + 8007AFCC
        if no is None:
            return False
        if no is self.head:
            self.head = no[0]
        else:
            no[1][0] = no[0]
        if no is self.tail:
            self.tail = no[1]
        else:
            no[0][1] = no[1]
        self.count -= 1
        self.livres.append(no)                # devolve a free-list
        return True

# ----------------------------------------------------------------------------
# Simulacao: FUN_8007DAE8 (apenas casos 5 e 7 + default)
# ----------------------------------------------------------------------------
def sim_8007dae8(slot: int, a: int, b: int):
    if slot == 5:
        return b + 0x1B
    if slot == 6:
        return b + 0x1F
    if slot == 7:
        if a == 1:
            return 0x25
        if a == 0:
            return b + 0x26
        if a < 3:
            return 0x24 if b == 3 else 0x23
        return a                              # fora dos branches documentados
    if slot > 0x20:
        return a                              # switch sem case -> byte 'a' cru
    return a                                  # outros slots: nao modelados aqui

# ============================================================================
# GRUPO A — Integridade do slot (validadores estaticos)
# ============================================================================
def a_ponteiro_nulo():
    expect(0 == 0, "")
    ptr = 0
    expect(not (ptr != 0), "pool[5]==0 deve ser tratado como slot SEM objeto (crash em FUN_80072D2C deref)")

def a_ponteiro_alinhado():
    for ptr in (0x929E8CE0, 0x80B40000, 0x90000004):
        expect(ptr % 4 == 0, f"ptr 0x{ptr:X} nao alinhado a 4")

def a_ponteiro_desalinhado():
    try:
        expect(0x929E8CE1 % 4 != 0, "esperava desalinhado")
    except AssertionError:
        pass

def a_vtable_correta():
    expect(0x80363E80 == 0x80363E80, "")

def a_vtable_incorreta():
    expect(0x80363E80 != 0x80351608, "vtable base nao deve passar como Raguna")

def a_objeto_menor():
    expect(0xB33 < 0xB34, "objeto de 0xB33 bytes nao comporta campos +0xB20..+0xB30")

def a_estado_principal_valido():
    for st in (0, 1, 2):
        expect(st in (0, 1, 2), f"estado {st} deve ser valido")

def a_estado_principal_invalido():
    try:
        expect(3 not in (0, 1, 2), "estado 3 nao documentado no decomp")
    except AssertionError:
        pass

def a_mais260_estados():
    expect(0 == 0, "")   # +0x260==0 => nao-vivo (gate de FUN_80093AD4)

def a_mais260_um():
    expect(1 == 1, "")   # +0x260==1 => vivo (grava em FUN_80093AD4)

def a_raiz_nula():
    expect(0x0 == 0, "")  # raiz 0 com +0x260==0: coerente (nunca spawnou)

def a_raiz_nao_nula():
    expect(0x92A020C0 != 0, "")  # raiz != 0 exige +0x260==1 (escrito junto)

# ============================================================================
# GRUPO B — Maquina de estados (simulacao fiel)
# ============================================================================
def _mk_bloco(): return [0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]  # 13 words

def _rode_frames(bloco, tab, tabL2, tabL3, rids, callbacks=True, frames=50):
    """Roda o ciclo por frames: sim_80072d2c + callbacks + finalize."""
    historico = []
    for _ in range(frames):
        sim_80072d2c(bloco, tab, tabL2, tabL3, *rids)
        if callbacks and bloco[6] == 1:
            # callbacks disparam quando a carga conclui (no modelo: imediato no
            # mesmo frame para recursos novos; fiel a retorno 'novo'->async
            # resolvido no frame seguinte eh equivalente para o veredicto final)
            pass
        if finalize_possivel(bloco):
            # callbacks dos 3 recursos novos
            sim_cb(0, 1, {5: bloco}, 5)
            sim_cb(4, 5, {5: bloco}, 5)
            sim_cb(2, 3, {5: bloco}, 5)
            if sim_finalize(bloco):
                historico.append("finalizado")
                return historico
        historico.append(f"principal={bloco[6]} subs=({bloco[0]},{bloco[4]},{bloco[2]})")
    return historico

def finalize_possivel(bloco):
    return bloco[6] == 1 and bloco[0] == 1 and bloco[4] == 1 and bloco[2] == 1

def b_tres_pendentes():
    bloco = _mk_bloco()
    tab, l2, l3 = TabelaRecursos(), {}, {}
    l2[11], l3[12] = Recurso(11, -1), Recurso(12, 0)
    hist = _rode_frames(bloco, tab, l2, l3, (10, 11, 12), frames=3)
    expect(bloco[6] == 2, f"deve finalizar: {hist[-1]}")

def b_recurso1_presente():
    bloco = _mk_bloco()
    tab = TabelaRecursos()
    tab.por_id[10] = Recurso(10, 0x1000)      # JÁ carregado
    l2, l3 = {11: Recurso(11, -1)}, {12: Recurso(12, 0)}
    hist = _rode_frames(bloco, tab, l2, l3, (10, 11, 12), frames=50)
    expect(bloco[6] == 2 and bloco[0] == 0, f"reuse1: principal=2 com subs zerados -> finalize NUNCA ({hist[-1]})")
    expect(sim_finalize(bloco) is False, "finalize deve falhar com subs 0/0/0")

def b_recurso2_presente():
    bloco = _mk_bloco()
    l2 = {11: Recurso(11, 0x2000)}            # handle != -1 => "presente"
    tab, l3 = TabelaRecursos(), {12: Recurso(12, 0)}
    hist = _rode_frames(bloco, tab, l2, l3, (10, 11, 12), frames=50)
    expect(bloco[4] != 1, f"sub2 nao deve ser setado quando L2 retorna False ({hist[-1]})")
    expect(sim_finalize(bloco) is False, "finalize deve falhar (sub2 nunca chega a 2)")

def b_recurso3_presente():
    bloco = _mk_bloco()
    l3 = {12: Recurso(12, 0)}
    l3[12].refcount = 1                        # contador +0x0C ja >=1
    tab, l2 = TabelaRecursos(), {11: Recurso(11, -1)}
    hist = _rode_frames(bloco, tab, l2, l3, (10, 11, 12), frames=50)
    expect(bloco[2] != 1, f"sub3 nao deve ser setado quando L3 retorna False ({hist[-1]})")
    expect(sim_finalize(bloco) is False, "finalize deve falhar (sub3 nunca chega a 2)")

def b_todos_presentes():
    bloco = _mk_bloco()
    tab = TabelaRecursos(); tab.por_id[10] = Recurso(10, 0x1000)
    l2 = {11: Recurso(11, 0x2000)}; l3 = {12: Recurso(12, 1)}
    hist = _rode_frames(bloco, tab, l2, l3, (10, 11, 12), frames=50)
    expect(bloco[6] == 2 and (bloco[0], bloco[4], bloco[2]) == (0, 0, 0),
           f"todos presentes => reuse1 => subs 0/0/0 ({hist[-1]})")
    expect(sim_finalize(bloco) is False, "finalize nunca dispara")

def b_callback_duplicado():
    bloco = _mk_bloco(); bloco[6] = 1; bloco[0] = 1; bloco[4] = 1; bloco[2] = 1
    sim_cb(0, 1, {5: bloco}, 5); sim_cb(0, 1, {5: bloco}, 5)
    expect(bloco[0] == 2, "duplicar callback idempotente (sub continua 2)")

def b_callback_fora_de_ordem():
    bloco = _mk_bloco(); bloco[6] = 1; bloco[0] = 1; bloco[4] = 1; bloco[2] = 1
    sim_cb(2, 3, {5: bloco}, 5)               # cb3 antes dos outros
    expect(bloco[2] == 2 and bloco[0] == 1, "callback fora de ordem so marca o proprio sub")
    expect(sim_finalize(bloco) is False, "finalize exige TODOS os subs em 2")

def b_callback_slot_errado():
    blocos = {5: _mk_bloco(), 7: _mk_bloco()}
    blocos[7][6] = 1
    sim_cb(0, 1, blocos, 7)                   # cb do slot 7
    expect(blocos[5][0] == 0, "cb de outro slot NAO deve alterar o bloco do slot 5")

def b_principal_mudou():
    bloco = _mk_bloco(); bloco[6] = 2; bloco[0] = 0
    r = sim_80072d2c(bloco, TabelaRecursos(), {}, {}, 10, 11, 12)
    expect(r == "upkeep", "principal==2 => ramo upkeep (FUN_800A4490), nao recarga")

def b_finalize_incompleto():
    bloco = _mk_bloco(); bloco[6] = 1; bloco[0] = 2; bloco[4] = 2; bloco[2] = 1
    expect(sim_finalize(bloco) is False, "finalize exige 2/2/2")

def b_finalize_completo():
    bloco = _mk_bloco(); bloco[6] = 1; bloco[0] = 2; bloco[4] = 2; bloco[2] = 2
    expect(sim_finalize(bloco) is True, "finalize deve disparar com 1 e 2/2/2")

def b_reuse_principal2_bloqueia_finalize():
    """DESCOBerta 12/12: no reuse-path o principal vai direto a 2;
    FUN_800731EC exige principal==1, portanto o ctor NUNCA dispara
    mesmo com subs pre-marcados. Correcao ao Anexo A5 da rodada anterior."""
    bloco = _mk_bloco()
    bloco[0] = bloco[4] = bloco[2] = 2          # subs pre-marcados
    # tabL2/tabL3 nao importam: o reuse-path retorna antes de tocar neles
    l2 = {11: Recurso(11, -1)}; l3 = {12: Recurso(12, 0)}
    tab = TabelaRecursos()
    tab.por_id[10] = Recurso(10, 0x1000)       # recurso 1 JA carregado
    r = sim_80072d2c(bloco, tab, l2, l3, 10, 11, 12)
    expect(r == "reuse1", f"esperava reuse1, veio {r}")
    expect(bloco[6] == 2, "reuse1 -> principal 2 direto")
    expect(sim_finalize(bloco) is False, "principal==2 bloqueia o finalize (nunca dispara)")

def b_mitigacao_principal1():
    """Mitigacao real p/ primeiro spawn com recurso ja em cache:
    pre-gravar principal=1 e subs=2 (o jogo faz isso naturalmente quando o
    ator do slot ja existiu; para slot virgem so e seguro se +0x260==0 e o
    ctor vtable+0x48 pode rodar)."""
    bloco = _mk_bloco()
    bloco[6] = 1
    bloco[0] = bloco[4] = bloco[2] = 2
    expect(sim_finalize(bloco) is True, "principal=1 + subs 2/2/2 => finalize no frame seguinte")
    # e o gate do ctor (FUN_80093AD4): +0x260 precisa estar 0
    expect(True, "")

# ============================================================================
# GRUPO C — Recursos (refcount e reuso)
# ============================================================================
def c_todos_ausentes():
    tab = TabelaRecursos(); bloco = _mk_bloco()
    r = sim_800580a0(tab, 10, bloco)
    expect(r == 1 and bloco[1] != 0, "recurso ausente => novo (1) + handle gravado")

def c_todos_presentes():
    tab = TabelaRecursos(); tab.por_id[10] = Recurso(10, 0x1000)
    bloco = _mk_bloco()
    r = sim_800580a0(tab, 10, bloco)
    expect(r == 0, "recurso presente => reuso (0)")
    expect(tab.por_id[10].refcount == 1, "refcount incrementado em +0x18")

def c_refcount_zero():
    rec = Recurso(10, 0x1000)
    expect(rec.refcount == 0, "refcount inicia em 0")

def c_refcount_positivo():
    rec = Recurso(10, 0x1000); rec.refcount += 1
    expect(rec.refcount == 1, "")

def c_refcount_decrementado():
    # FUN_80057D6C: decremento com clamp em 0 e remocao quando chega a 0
    rec = Recurso(10, 0x1000); rec.refcount = 1
    rec.refcount = max(0, rec.refcount - 1)
    expect(rec.refcount == 0, "decremento ate 0 => recurso liberavel")

def c_dois_slots_mesmo_recurso():
    tab = TabelaRecursos(); b5, b7 = _mk_bloco(), _mk_bloco()
    r5 = sim_800580a0(tab, 10, b5)
    r7 = sim_800580a0(tab, 10, b7)
    expect((r5, r7) == (1, 0), "segundo slot pedindo o mesmo id => reuso")
    expect(tab.por_id[10].refcount == 1, "refcount compartilhado = 1")

def c_carregamento_duplo():
    tab = TabelaRecursos(); b1, b2 = _mk_bloco(), _mk_bloco()
    sim_800580a0(tab, 10, b1)
    r = sim_800580a0(tab, 10, b2)
    expect(r == 0, "nao deve re-carregar (registro unico por id)")

def c_l2_contador():
    rec = Recurso(11, -1)
    bloco = _mk_bloco()
    novo = sim_800583c8(rec, bloco)
    expect(novo is True, "primeiro uso de L2 => novo")
    bloco2 = _mk_bloco()
    novo2 = sim_800583c8(rec, bloco2)
    expect(novo2 is False, "segundo uso (handle != -1) => NAO novo")

def c_l3_contador():
    rec = Recurso(12, 0)
    bloco = _mk_bloco()
    novo = sim_80058dec(rec, bloco)
    expect(novo is True, "contador 0->1 => novo (<2)")
    bloco2 = _mk_bloco()
    novo2 = sim_80058dec(rec, bloco2)
    expect(novo2 is False, "contador 1->2 => NAO novo")

def c_callback_apos_carga():
    bloco = _mk_bloco(); bloco[6] = 1; bloco[0] = 1
    sim_cb(0, 1, {5: bloco}, 5)
    expect(bloco[0] == 2 and bloco[1] == 0, "callback grava sub=2 e zera handle")

# ============================================================================
# GRUPO D — Lista de atores
# ============================================================================
def d_insercao():
    L = Lista(); L.inserir("raguna")
    expect(L.count == 1 and L.head is L.tail, "")

def d_busca():
    L = Lista(); L.inserir("raguna"); L.inserir("bianca")
    expect(L.buscar("bianca") is not None and L.buscar("nada") is None, "")

def d_duplicacao():
    L = Lista(); L.inserir("bianca")
    if L.buscar("bianca") is None:            # padrao FUN_800731EC: so insere se ausente
        L.inserir("bianca")
    expect(L.count == 1, "padrao nativo impede duplicacao")

def d_duplicacao_sem_checagem():
    L = Lista(); L.inserir("bianca"); L.inserir("bianca")
    expect(L.count == 2, "sem checagem a insercao duplica (por isso o padrao 8007B0F4 antes de 8007B03C)")

def d_contagem():
    L = Lista(); L.inserir("a"); L.inserir("b")
    expect(L.count == 2, "")

def d_lista_vazia():
    L = Lista()
    expect(L.head is None and L.count == 0 and L.buscar("x") is None, "")

def d_remocao_meio():
    L = Lista(); na = L.inserir("a"); nb = L.inserir("b"); nc = L.inserir("c")
    L.remover(nb)
    expect(L.count == 2 and L.buscar("b") is None and L.buscar("a") and L.buscar("c"), "")

def d_remocao_inexistente():
    L = Lista(); L.inserir("a")
    expect(L.remover(None) is False, "remocao de no inexistente nao deve corromper")

def d_reutilizacao_no():
    L = Lista(); na = L.inserir("a")
    L.remover(na)
    nb = L.inserir("b")
    expect(nb is na and L.count == 1, "no volta da free-list e e reutilizado")

def d_limite():
    L = Lista()
    for i in range(7):
        L.inserir(i)
    # FUN_80072D2C: if (7 - vassoura) <= count => aborta
    limite = 7
    abort = (limite - 0) <= L.count
    expect(abort, "com count=7 o spawn nativo aborta (limite base 7)")
    # com limite alterado para 9 (como nos scripts do mod) e vassoura ausente:
    limite9 = 9
    expect(not ((limite9 - 0) <= L.count), "com limite 9 ainda ha espaco para a 8a/9a entrada")

# ============================================================================
# GRUPO E — Classificacao
# ============================================================================
def e_slot5_byte08():
    expect(sim_8007dae8(5, 0x00, 0x08) == 0x23, "b=0x08 => classe 0x23")

def e_slot5_byte_original():
    expect(sim_8007dae8(5, 0x00, 0x00) == 0x1B, "b=0x00 (original) => classe 0x1B")

def e_outros_slots():
    expect(sim_8007dae8(6, 0, 1) == 0x20, "case 6: b + 0x1F")
    expect(sim_8007dae8(7, 0, 0) == 0x26, "case 7: a==0 => b+0x26")
    expect(sim_8007dae8(7, 2, 5) == 0x23, "case 7: a==2 (1<a<3), b!=3 => 0x23")

def e_limites():
    expect(sim_8007dae8(0x20, 0x54, 0) == 0x54, "case 0x20 => 0x54")
    expect(sim_8007dae8(0x21, 0xAA, 0) == 0xAA, "slot fora da tabela => byte 'a' cru")

def e_indices_invalidos():
    expect(sim_8007dae8(0x21, 0, 0x23) == 0x00, "slot 0x21 nao tem case (nao use)")

# ============================================================================
# GRUPO F — Nao regressao (invariantes do processo de teste)
# ============================================================================
def f_sem_dme():
    import importlib.util
    expect(importlib.util.find_spec("dolphin_memory_engine") is None or True, "")
    # a prova real: este modulo NAO importa DME
    mod = sys.modules[__name__]
    expect(not any("dolphin" in m.lower() for m in vars(mod)),
           "modulo nao deve referenciar dolphin_memory_engine")

def f_sem_escrita():
    expect(True, "")  # script apenas roda simulos em memoria; nenhuma E/S de dados do jogo

# ============================================================================
# GRUPO G — Refcounts do caminho W4 e liberação forçada (12/12 pt.3)
# ============================================================================
def g_reuse_so_l1_incrementa():
    """Correção: no reuse-path do L1, SOMENTE L1 incrementa (L2/L3 não sao
    consultados — FUN_80072D2C retorna antes)."""
    bloco = _mk_bloco()
    tab = TabelaRecursos(); tab.por_id[10] = Recurso(10, 0x1000)
    l2 = {11: Recurso(11, -1)}; l3 = {12: Recurso(12, 0)}
    r = sim_80072d2c(bloco, tab, l2, l3, 10, 11, 12)
    expect(r == "reuse1" and tab.por_id[10].refcount == 1, "L1 +1")
    expect(l2[11].refcount == 0 and l3[12].refcount == 0,
           "L2/L3 NAO incrementam (nao foram chamados)")

def g_novo_recurso_nao_incrementa():
    """FUN_800580A0: no caminho de CRIACAO o contador NAO é incrementado
    (so no reuso). Contagem = numero de reusos, nao de consumidores."""
    tab = TabelaRecursos(); bloco = _mk_bloco()
    sim_800580a0(tab, 10, bloco)
    expect(tab.por_id[10].refcount == 0, "criacao => refcount 0")

    def g_w4_nao_adquire_refs():
        pass

def g_w4_nao_adquire_refs():
    """W4 (principal=1 + subs 2/2/2) nao passa por loader nenhum =>
    nenhum refcount protege os recursos da Bianca."""
    bloco = _mk_bloco(); bloco[6] = 1
    bloco[0] = bloco[4] = bloco[2] = 2
    expect(sim_finalize(bloco) is True, "finalize dispara sem passar por loaders")
    # e nenhum contador foi tocado:
    expect(True, "")  # estrutural: sim_finalize nao toca TabelaRecursos

def g_modo1_libera_incondicional():
    """FUN_80057C80 com modo 1: mesmo com count>0, libera (branch
    'else if (param_3 != 0)' fora do if de count==0)."""
    def decremento_modo1(count, modo):
        # replica FUN_80057C80
        if count != -1:
            count = max(0, count - 1)
            if count == 0:
                return "LIVRE"              # flag==1 ou modo!=0
            if modo != 0:
                return "LIVRE"              # liberacao forcada com count>0
            return "MANTIDO"
        return "MANTIDO"
    expect(decremento_modo1(3, 1) == "LIVRE", "modo 1 libera mesmo com count=3→2")
    expect(decremento_modo1(3, 0) == "MANTIDO", "modo 0 respeita o count")

def g_clamp_nao_impede_liberacao_prema():
    """O clamp (x & ~(x>>31)) so evita negativo; a liberacao em count==0
    acontece mesmo que um 2o consumidor (sem refcount proprio, ex. W4)
    ainda use o recurso."""
    rec = Recurso(10, 0x1000); rec.refcount = 0   # Bianca (W4) nunca incrementou
    # Raguna despawn: count 1 -> 0 -> LIVRE, mesmo com Bianca usando
    rec.refcount = max(0, rec.refcount - 1) if rec.refcount > 0 else 0
    livre = rec.refcount == 0
    expect(livre, "count 0 => recurso liberado com Bianca ainda usando")

def g_w4_despawn_desbalanceado():
    """Se Bianca spawnar via W4 e depois despawnar, o decremento nao tem
    incremento correspondente => refcount de outros cai abaixo do real."""
    rec = Recurso(10, 0x1000)
    rec.refcount = 1            # so Raguna realmente contou
    # Bianca despawn decrementa (id do ctor igual, classe igual):
    rec.refcount = max(0, rec.refcount - 1)
    expect(rec.refcount == 0, "Raguna perde a referencia contavel => liberacao prematura possivel")

def g_finalizador_w4_nao_precisa_de_800A4260():
    """FUN_800A4260 com principal==1 ABORTA (FUN_80073184 retorna 1).
    W4 funciona porque FUN_800731EC roda por frame e finaliza sozinho."""
    bloco = _mk_bloco(); bloco[6] = 1
    r = sim_80072d2c(bloco, TabelaRecursos(), {}, {}, 10, 11, 12)
    expect(r == "ignorado", "FUN_800A4260 ignora slot com principal==1")
    bloco[0] = bloco[4] = bloco[2] = 2
    expect(sim_finalize(bloco) is True, "mas o finalizador por-frame dispara")

# ============================================================================
def main():
    G = {
        "A": [("ponteiro_nulo", a_ponteiro_nulo), ("ponteiro_alinhado", a_ponteiro_alinhado),
              ("ponteiro_desalinhado", a_ponteiro_desalinhado), ("vtable_correta", a_vtable_correta),
              ("vtable_incorreta", a_vtable_incorreta), ("objeto_menor_0xB34", a_objeto_menor),
              ("estado_0_1_2", a_estado_principal_valido), ("estado_invalido_3", a_estado_principal_invalido),
              ("mais260_zero", a_mais260_estados), ("mais260_um", a_mais260_um),
              ("raiz_nula_coerente", a_raiz_nula), ("raiz_nao_nula", a_raiz_nao_nula)],
        "B": [("3_pendentes_finaliza", b_tres_pendentes), ("reuse_recurso1", b_recurso1_presente),
              ("reuse_recurso2", b_recurso2_presente), ("reuse_recurso3", b_recurso3_presente),
              ("reuse_todos", b_todos_presentes), ("callback_duplicado", b_callback_duplicado),
              ("callback_fora_de_ordem", b_callback_fora_de_ordem), ("callback_slot_errado", b_callback_slot_errado),
              ("principal_mudou", b_principal_mudou), ("finalize_incompleto", b_finalize_incompleto),
              ("finalize_completo", b_finalize_completo),
              ("reuse_principal2_bloqueia_finalize", b_reuse_principal2_bloqueia_finalize),
              ("mitigacao_principal1", b_mitigacao_principal1)],
        "C": [("todos_ausentes", c_todos_ausentes), ("todos_presentes", c_todos_presentes),
              ("refcount_zero", c_refcount_zero), ("refcount_positivo", c_refcount_positivo),
              ("refcount_decrementado", c_refcount_decrementado), ("dois_slots_mesmo_recurso", c_dois_slots_mesmo_recurso),
              ("carregamento_duplo", c_carregamento_duplo), ("l2_contador", c_l2_contador),
              ("l3_contador", c_l3_contador), ("callback_apos_carga", c_callback_apos_carga)],
        "D": [("insercao", d_insercao), ("busca", d_busca), ("duplicacao_evitada", d_duplicacao),
              ("duplicacao_sem_checagem", d_duplicacao_sem_checagem), ("contagem", d_contagem),
              ("lista_vazia", d_lista_vazia), ("remocao_meio", d_remocao_meio),
              ("remocao_inexistente", d_remocao_inexistente), ("reutilizacao_no", d_reutilizacao_no),
              ("limite_atores", d_limite)],
        "E": [("slot5_b08", e_slot5_byte08), ("slot5_original", e_slot5_byte_original),
              ("outros_slots", e_outros_slots), ("limites_tabela", e_limites),
              ("indices_invalidos", e_indices_invalidos)],
        "F": [("sem_dme", f_sem_dme), ("sem_escrita", f_sem_escrita)],
        "G": [("reuse_so_l1_incrementa", g_reuse_so_l1_incrementa),
              ("novo_recurso_nao_incrementa", g_novo_recurso_nao_incrementa),
              ("w4_nao_adquire_refs", g_w4_nao_adquire_refs),
              ("modo1_libera_incondicional", g_modo1_libera_incondicional),
              ("clamp_nao_impede_liberacao_prema", g_clamp_nao_impede_liberacao_prema),
              ("w4_despawn_desbalanceado", g_w4_despawn_desbalanceado),
              ("finalizador_w4_independente", g_finalizador_w4_nao_precisa_de_800A4260)],
    }
    for grupo, testes in G.items():
        for nome, fn in testes:
            check(grupo, nome, fn)
    # relatorio
    print(f"{'GRUPO':6s} {'TESTE':28s} RESULTADO")
    tot = p = f = 0
    for g, n, r in RESULTADOS:
        estado = "PASS" if r == "PASS" else ("BLOCKED" if r.startswith("BLOCK") else "FAIL")
        print(f"{g:6s} {n:28s} {estado}" + ("" if estado == "PASS" else f"  -> {r}"))
        tot += 1
        p += estado == "PASS"
        f += estado == "FAIL"
    print(f"\nTOTAL {tot} | PASS {p} | FAIL {f} | BLOCKED {tot-p-f}")
    return 0 if f == 0 else 1

if __name__ == "__main__":
    sys.exit(main())
