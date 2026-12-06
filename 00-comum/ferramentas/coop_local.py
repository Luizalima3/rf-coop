#!/usr/bin/env python3
"""Modulos preparados para coop local verdadeiro (RFF NTSC-U).

SEGURANCA: nenhuma acao executa por padrao. O modo --plan apenas imprime
o plano de escrita. O modo --execute exige --confirm WRITE e ainda assim
nao chama funcoes nativas (isso exige cave, indisponivel sem compilador
PowerPC). Use somente apos revisar e autorizar.
"""
import json
import struct
import sys
from dataclasses import dataclass, field, asdict
from pathlib import Path

# --- Enderecos confirmados -------------------------------------------------
POOL = 0x804863D8
STATE0 = 0x804866FC
STATE_STRIDE = 0x34
LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
MB = 0x80408220
B5 = 0x8049B035 + 5 * 0x38
FRAME = 0x80570FF4
HOOK = 0x800F35E8
HOOK_WORD = 0x48314A19

F = {
    "destruir_slot": 0x80073390,   # FUN_80073390(slot)
    "zerar_estados": 0x80073544,   # FUN_80073544(slot)
    "spawn": 0x800A4260,           # FUN_800A4260(slot, &pos)
    "criacao": 0x80072D2C,
    "classe": 0x8007DAE8,
    "state_livre": 0x800731A8,
    "state_carregando": 0x80073184,
    "state_ativo": 0x800731C8,
    "ativacao": 0x800731EC,
    "anim_tocar": 0x800F33B4,      # FUN_800F33B4(ent, id)
    "anim_interna": 0x800F31D8,
    "cmd_entidade": 0x800A3220,    # FUN_800A3220(ent, code, value)
    "cmd_interna": 0x8009BF04,
    "input_refresh": 0x800A8474,
    "input_get": 0x80043C20,
    "camera_matriz": 0x8004CC20,
}
ENT5_ANIM = 0x148
ENT5_MESH_OFF = 0x38
ENT5_SKEL_OFF = 0x3C
INPUT_BASE = 0x803BFF2C
INPUT_STRIDE = 0x954
INPUT_ATIVO_PTR = 0x805711CC
INPUT_ATIVO_IDX = 0x805711C8
DIR_GLOBALS = (0x803541C0, 0x803541C4, 0x803541C8, 0x803541CC)
CAMPOS_CLASSE = (0xA4, 0xA8, 0xAC)

@dataclass
class Passo:
    nome: str
    alvo: str
    acao: str
    valor: str
    backup: str
    reversao: str

@dataclass
class Plano:
    titulo: str
    passos: list = field(default_factory=list)

    def imprimir(self):
        print("PLANO:", self.titulo)
        for i, p in enumerate(self.passos, 1):
            print(" %d) %s | alvo=%s | acao=%s | valor=%s" % (i, p.nome, p.alvo, p.acao, p.valor))
            print("    backup: %s" % p.backup)
            print("    reversao: %s" % p.reversao)

class GerenciadorVida:
    """Destruicao e recriacao nativa do slot 5."""
    def plano(self, slot=5, posicao=(82.0, 1.0, 323.0)):
        pl = Plano("recriacao do slot 5 como Raguna (classe 0x23)")
        pl.passos.append(Passo(
            "destruir ator", "FUN_80073390(%d) @ 0x%X" % (slot, F["destruir_slot"]),
            "chamar funcao nativa via cave", "slot=%d" % slot,
            "savestate RUFEMV.s05 + dump pool/lista/estados",
            "recarregar savestate; FUN_800A4260 nao e chamada sem estado 0"))
        pl.passos.append(Passo(
            "ajustar classe", hex(B5 + 1), "escrever 1 byte", "0x00 -> 0x08",
            "00 (backup_classe_slot5_teste.json)", "reescrever 0x00"))
        pl.passos.append(Passo(
            "permitir registro", hex(LIMITE), "escrever u32", "2 -> 9",
            "00000002 (backup_classe_slot5_teste.json)", "reescrever 2"))
        pl.passos.append(Passo(
            "spawn", hex(MB), "escrever mailbox", "flag=1, slot=%d, xyz=%s" % (slot, posicao),
            "conteudo atual da mailbox", "flag=0"))
        pl.passos.append(Passo(
            "verificar", "pool5+0xA4/A8/AC; ent5+0x38/+0x3C", "somente leitura",
            "esperado 0x21/0x21/0x23; PC07N_L", "n/a", "n/a"))
        return pl

class Animacao:
    """Animacao por entidade via FUN_800F33B4."""
    def plano(self, ent=0x92A0B318, id_anim=0x287):
        pl = Plano("animacao independente do segundo ator")
        pl.passos.append(Passo(
            "tocar animacao", "FUN_800F33B4 @ 0x%X" % F["anim_tocar"],
            "chamar via cave", "ent=%s id=0x%X" % (hex(ent), id_anim),
            "ler ent+0x148..+0x15C antes", "restaurar words lidos"))
        pl.passos.append(Passo(
            "verificar", "ent+0x148/0x14C/0x154/0x158", "somente leitura",
            "progresso/velocidade diferentes do ator 1", "n/a", "n/a"))
        return pl

class Controle:
    """Associacao canal -> entidade por FUN_800A3220."""
    def plano(self):
        pl = Plano("controle independente (canal 1 -> entidade 5)")
        for canal, ent in ((0, 0x92A05990), (1, 0x92A0B318)):
            pl.passos.append(Passo(
                "associar canal %d" % canal, "0x%X" % (INPUT_BASE + canal * INPUT_STRIDE),
                "somente leitura do struct", "ent=%s" % hex(ent), "n/a", "n/a"))
            pl.passos.append(Passo(
                "enviar comando", "FUN_800A3220 @ 0x%X" % F["cmd_entidade"],
                "chamar via cave", "ent=%s code=<mapear> value=<botao>" % hex(ent),
                "nao alterar 0x805711CC", "restaurar se usado"))
        return pl

class Camera:
    """Camera: matriz global unica; tela dividida pendente."""
    def plano(self):
        pl = Plano("camera independente (bloqueio de pipeline)")
        pl.passos.append(Passo(
            "alvo por ator", "0x803C6378..0x803C6404", "investigacao",
            "matriz GX global unica", "n/a", "n/a"))
        pl.passos.append(Passo(
            "tela dividida", "viewport/scissor + dois passes", "nao implementado",
            "salvar/restaurar 0x803C6378 entre passes", "n/a", "n/a"))
        return pl

def main():
    args = sys.argv[1:]
    modulos = [GerenciadorVida(), Animacao(), Controle(), Camera()]
    for m in modulos:
        m.plano().imprimir()
        print()
    if "--execute" in args:
        print("EXECUCAO RECUSADA: exige cave com compilador PowerPC e autorizacao explicita.")
        return 2
    print("Modo plano (padrao). Nenhuma escrita realizada.")
    return 0

if __name__ == "__main__":
    sys.exit(main())
