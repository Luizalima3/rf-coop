#!/usr/bin/env python3
"""Torna o puppet do slot 5 com o modelo do Raguna (PC00N), parado.

MECANISMO (estatico, ver docs/investigacao/TAREFA_30_PUPPET_PC00N.md):
- a classe do slot 5 e `0x1B` (case 5 de FUN_8007DAE8: b + 0x1B);
- o def da classe 0x1B em `0x803369D8 + 0x1B*0x18` pede idx=0x19 (L1/L2 =
  PC05N) e L3=0x0C; o def da classe do jogador (0x04) pede idx=0 (PC00N
  model + PC00N.Hvt) e L3=0x02;
- a operacao reescreve em RAM `idx -> 0` e `L3 -> 2` no def 0x1B e redispara
  o spawn do slot 5 pelo caminho nativo (mailbox do hook 0x800F35E8).

SEGURANCA (Tarefa 31):
- conexão por PID EXATO via core/conexao_segura.py (hook_pid + get_pid);
- --apply EXIGE --pid; --check também reporta o PID conectado;
- preflight completo antes da 1a escrita (frame, hook, defs, tabela L1/L2,
  estado/identidade do slot 5, outros atores da classe 0x1B, mailbox zerada,
  posição do jogador validada por correlação do operador);
- CICLO DE VIDA (corrigido na Tarefa 34): estado 0 inicia a carga, estado 1 nao
  inicia outra, estado 2 apenas RETORNA o ponteiro do ator (`FUN_800A4500` e um
  getter - NAO destroi). O despawn real e `FUN_80073390`
  (destrutor virtual +0x18, liberacao L1/L3 modo 1, listas, estado -> 0). O script
  NAO zera o estado do slot e NAO implementa destruicao seguida de nova carga:
  --apply exige o slot 5 LIVRE (estado 0) e ABORTA nos estados 1 e 2.
- REUTILIZACAO DO SLOT 5: NAO COMPROVADA (MAPA_CICLO_VIDA: DESCONHECIDO). Por
  isso --apply permanece BLOQUEADO (REUTILIZACAO_SLOT5_COMPROVADA = False) ate
  existir evidencia de carga/reuso do slot secundario; o que falta esta em
  docs/investigacao/TAREFA_30_PUPPET_PC00N.md.
- rollback compensatorio de TODAS as regioes com verificacao individual,
  deteccao de conflito e arquivo de recuperacao (referencia:
  spawn_mailbox_slot5.py);
- confirmacao separada em: mailbox consumida / novo ator / raiz valida /
  RECURSO PC00N identificado (no visual: contagem de ossos HXHB 59 do
  PC00N vs 66 do PC05N e nomes; a classe continua 0x1B) / confirmacao
  visual humana (nunca automatica).

Sem --confirm WRITE nada e gravado. Nao toca ROM/save/hooks/dispatcher.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import math
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

from conexao_segura import conectar, validar_instancia  # noqa: E402

# --- enderecos (Wii MEM1) ---
DEF_TABELA = 0x803369D8
CLASSE_SLOT5 = 0x1B
CLASSE_JOGADOR = 0x04
TAM_DEF = 0x18
TABELA_L12 = 0x803509A0
IDX_ADDR = DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x08
L3_ADDR = DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x0C
IDX_ORIGINAL, L3_ORIGINAL = 0x19, 0x0C
IDX_NOVO, L3_NOVO = 0x00, 0x02

POOL = 0x804863D8
ESTADO_BLOCO_BASE = 0x804866E4       # bloco; estado word = bloco + 0x18
ESTADO_STRIDE = 0x34
ESTADO_OFF = 0x18
SLOT = 5
MAILBOX = 0x80408220
FRAME = 0x80570FF4
HOOK = 0x800F35E8
HOOK_ESPERADO = 0x48314A19
CONTADORES = 0x80408260
LIMITE = 0x8046B7EC                  # contador da lista de atores
LISTA = 0x8046B7E4

# campos do ator (vtable 0x80363E80) para confirmacao de recurso
ATOR_RAIZ = 0x70
ATOR_CLASSE = 0xAC
# no visual: ator+0x70 -> contagem de filhos +0x78, array +0x7C (hex 0x7C)
# cada entrada +0x38 = nome do mesh; o HXHB (esqueleto) em no+0x4C
# assinaturas: PC00N = 59 ossos; PC05N = 66 filhos no no de PC05.
OSSOS_PC00N = 59

# Carga/reutilizacao do slot secundario 5: NAO COMPROVADA no repositorio
# (MAPA_CICLO_VIDA_RAGUNA.md: "Reutilizacao/liberacao segura = DESCONHECIDO").
# Enquanto False, --apply aborta ANTES de qualquer escrita.
REUTILIZACAO_SLOT5_COMPROVADA = False

VERSAO_BACKUP = 2

EVID = RAIZ / "00-comum" / "evidencias" / "puppet_pc00n"


class Abortado(RuntimeError):
    """Pre-condicao nao satisfeira; nenhuma escrita feita ou pendente."""


# ---------------------------------------------------------------- utilidades
def u32(d, a: int) -> int:
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def f32(d, a: int) -> float:
    return struct.unpack(">f", d.read_bytes(a, 4))[0]


def _finito3(v: tuple[float, float, float]) -> bool:
    return all(isinstance(x, float) and math.isfinite(x) for x in v) and \
        all(abs(x) < 1e6 for x in v)


def _ler_def(d, classe: int) -> dict:
    base = DEF_TABELA + classe * TAM_DEF
    f0, slot, idx, l3, f10, f14 = struct.unpack(">6I", d.read_bytes(base, TAM_DEF))
    return {"classe": f"0x{classe:02X}", "slot": slot, "idx": idx, "L3": l3,
            "f10": f10, "f14": f14, "addr": f"0x{base:08X}"}


def _tabela_l12(d, idx: int) -> tuple[int, int]:
    v = struct.unpack(">I", d.read_bytes(TABELA_L12 + idx * 4, 4))[0]
    return v >> 16, v & 0xFFFF


def _estado_word(d, slot: int) -> int:
    return u32(d, ESTADO_BLOCO_BASE + slot * ESTADO_STRIDE + ESTADO_OFF)


def _validar_hook(d) -> str | None:
    """Aceita `b` ou `bl` para a cave do trampolim; valida o DESTINO.

    O trampolim restaura o LR explicitamente, entao as duas formas funcionam;
    exigir a palavra exata rejeitaria um hook valido (foi o caso da sessao:
    0x48314A18 = b 0x80408000, documentado como 0x48314A19 = bl).
    """
    palavra = u32(d, HOOK)
    if (palavra >> 26) != 18:
        return f"hook 0x{HOOK:08X} = 0x{palavra:08X} nao e branch"
    dist = palavra & 0x03FFFFFC
    if dist & 0x02000000:
        dist -= 0x04000000
    destino = (HOOK + dist) & 0xFFFFFFFF
    if destino != 0x80408000:
        return f"hook 0x{HOOK:08X} aponta para 0x{destino:08X} (esperado 0x80408000)"
    return None


def _na_lista_de_atores(d, alvo: int, limite: int = 64) -> bool:
    """Percorre a lista de atores (no+0x08 = objeto) procurando `alvo`."""
    if not alvo:
        return False
    no = u32(d, LISTA)
    vistos = set()
    while no and no not in vistos and len(vistos) < limite:
        if not (0x80000000 <= no < 0x94000000) or no % 4:
            return False
        vistos.add(no)
        if u32(d, no + 8) == alvo:
            return True
        no = u32(d, no)
    return False


# ------------------------------------------------------- identificacao jogador
def identificar_jogador(d) -> dict:
    """Identifica o ator do jogador SEM supor pool[0]/pool[7].

    Fonte autoritativa de slot ativo: word de estado (regra 6 do AGENTS.md).
    Entre os slots ATIVOS com vtable do ator humanoide (0x80363E80) e raiz
    valida, o jogador e aquele com class_id de jogador (0x04..0x07, case 0)
    OU o slot 0 ativo. Se houver ambiguidade, aborta (o operador deve rodar
    diagnostico_jogador.py antes).
    """
    candidatos = []
    for slot in range(0, 14):
        estado = _estado_word(d, slot)
        if estado != 2:
            continue
        p = u32(d, POOL + slot * 4)
        if not p:
            continue
        vtable = u32(d, p)
        classe = u32(d, p + ATOR_CLASSE)
        raiz = u32(d, p + ATOR_RAIZ)
        pos = (f32(d, p + 0x04), f32(d, p + 0x08), f32(d, p + 0x0C))
        candidatos.append({
            "slot": slot, "ator": f"0x{p:08X}", "vtable": f"0x{vtable:08X}",
            "class_id": f"0x{classe:X}", "raiz": f"0x{raiz:08X}",
            "pos_valida": _finito3(pos), "pos": list(pos),
        })
    jogaveis = [c for c in candidatos
                if c["vtable"] == "0x80363E80" and c["raiz"] != "0x00000000"
                and c["pos_valida"]]
    do_jogador = [c for c in jogaveis if c["slot"] == 0]
    if len(do_jogador) == 1:
        return {"jogador": do_jogador[0], "ativos": candidatos}
    if len(jogaveis) == 1:
        return {"jogador": jogaveis[0], "ativos": candidatos}
    raise Abortado(
        "jogador ambiguo ou ausente: " + json.dumps(candidatos) +
        "; rode debugger_dolphin/diagnostico_jogador.py e passe --slot-jogador")


def posicao_spawn(d, slot_jogador: int | None) -> tuple[float, float, float]:
    """Posicao do ator do jogador (fonte: ator+0x84..8C, espelho autoritativo).

    Exige float finitos e plausiveis; NUNCA coordenada fixa.
    """
    if slot_jogador is not None:
        p = u32(d, POOL + slot_jogador * 4)
        if not p or _estado_word(d, slot_jogador) != 2:
            raise Abortado(f"slot-jogador {slot_jogador} nao esta ativo")
    else:
        ident = identificar_jogador(d)
        slot_jogador = ident["jogador"]["slot"]
        p = u32(d, POOL + slot_jogador * 4)
    pos = (f32(d, p + 0x84), f32(d, p + 0x88), f32(d, p + 0x8C))
    if not _finito3(pos) or all(v == 0.0 for v in pos):
        raise Abortado(f"posicao do jogador invalida: {pos}")
    return pos


# ------------------------------------------------------------------ preflight
def preflight(d, slot_jogador: int | None) -> dict:
    """Valida TODAS as pre-condicoes; Abortado na primeira violacao."""
    falhas: list[str] = []

    # frame avancando
    f0 = u32(d, FRAME)
    time.sleep(0.5)
    if u32(d, FRAME) == f0:
        raise Abortado("core pausado (frame nao avanca)")

    # hook injetado (aceita b ou bl para a cave; valida o destino)
    erro_hook = _validar_hook(d)
    if erro_hook:
        falhas.append(erro_hook)

    # def original 0x1B intacto
    def_1b = _ler_def(d, CLASSE_SLOT5)
    if def_1b["idx"] != IDX_ORIGINAL or def_1b["L3"] != L3_ORIGINAL:
        falhas.append(f"def 0x1B alterado: idx={def_1b['idx']:#x} "
                      f"L3={def_1b['L3']:#x}")

    # def 0x04 confere com o esperado (PC00N)
    def_04 = _ler_def(d, CLASSE_JOGADOR)
    if def_04["idx"] != IDX_NOVO or def_04["L3"] != L3_NOVO:
        falhas.append(f"def 0x04 inesperado: idx={def_04['idx']:#x} "
                      f"L3={def_04['L3']:#x}")

    # tabela L1/L2 do indice novo: L12[0] = 0x00000000 no DOL (data5 offset 0x45A0,
    # FUN_8007D13C: 0x803509A0 + id*4) e confirmado na RAM -> (L1, L2) = (0, 0).
    # (A expectativa anterior (0,1) vinha dos IDs de ARQUIVO do DAT, nao da tabela.)
    l1, l2 = _tabela_l12(d, IDX_NOVO)
    if (l1, l2) != (0, 0):
        falhas.append(f"tabela L1/L2 do idx 0 = ({l1},{l2}); esperado (0,0)")

    # outros atores da classe 0x1B ativos (def e global: so o slot 5 a produz,
    # mas conferimos a lista de atores por seguranca)
    conflitos = []
    for slot in range(33):
        if slot == SLOT:
            continue
        estado = _estado_word(d, slot)
        p = u32(d, POOL + slot * 4)
        if estado == 2 and p and u32(d, p + ATOR_CLASSE) == CLASSE_SLOT5:
            conflitos.append(slot)
    if conflitos:
        falhas.append(f"outros atores com classe 0x1B ativos: {conflitos}")

    # estado/identidade do slot 5
    # ABI (corrigida na Tarefa 34): 0 = inicia carga, 1 = nao inicia outra,
    # 2 = FUN_800A4500 apenas RETORNA o ator (getter); despawn = FUN_80073390.
    estado5 = _estado_word(d, SLOT)
    p5 = u32(d, POOL + SLOT * 4)
    if estado5 != 0:
        significado = {1: "carga em andamento (nao inicia outra)",
                       2: "ator ATIVO - estado 2 apenas RETORNA o ator "
                          "(FUN_800A4500 e getter); despawn real = FUN_80073390"}.get(
                           estado5, "desconhecido")
        falhas.append(f"estado do slot 5 = {estado5} ({significado}); "
                      f"--apply exige slot 5 LIVRE (estado 0)")
    # pre-condicoes de uma PRIMEIRA carga: o objeto pre-alocado pode existir,
    # mas nao pode ter container inicializado, raiz visual nem estar na lista.
    if not p5:
        falhas.append("ponteiro do pool[5] invalido (0)")
    else:
        if u32(d, p5 + 0x260) != 0:
            falhas.append(f"pool[5]+0x260 = {u32(d, p5 + 0x260)} (esperado 0): "
                          f"container inicializado - FUN_80072D2C faria teardown")
        if u32(d, p5 + ATOR_RAIZ) != 0:
            falhas.append(f"pool[5]+0x70 = 0x{u32(d, p5 + ATOR_RAIZ):08X} "
                          f"(esperado 0): raiz visual ainda presente")
        if _na_lista_de_atores(d, p5):
            falhas.append("pool[5] esta na lista de atores apesar do estado 0")

    # mailbox zerada
    mb = d.read_bytes(MAILBOX, 0x14)
    if any(mb):
        falhas.append("mailbox de spawn nao esta zerada")

    # limite de atores (gate do spawn: 7 - vassoura <= count aborta)
    count = u32(d, LIMITE)
    if count >= 7:
        falhas.append(f"lista de atores cheia (count={count})")

    if falhas:
        raise Abortado("; ".join(falhas))

    pos = posicao_spawn(d, slot_jogador)
    return {"ok": True, "posicao_jogador": list(pos), "estado_slot5": estado5,
            "count_atores": count}


# ------------------------------------------------------- backup / restauracao
REGIOES = ("def_idx", "def_l3", "mailbox")
TAMANHOS = {"def_idx": 4, "def_l3": 4, "mailbox": 0x14}
ENDERECOS = {"def_idx": IDX_ADDR, "def_l3": L3_ADDR, "mailbox": MAILBOX}


def _snapshot(d) -> dict:
    """Valores ORIGINAIS (antes de qualquer escrita)."""
    return {
        "quando": datetime.now().isoformat(timespec="seconds"),
        **{r: d.read_bytes(ENDERECOS[r], TAMANHOS[r]).hex() for r in REGIOES},
        "enderecos": {r: f"0x{ENDERECOS[r]:08X}" for r in REGIOES},
        "sha256": None,  # preenchido por _sha apos montar o backup
    }


def _sha(snap: dict) -> str:
    """SHA-256 de uma representacao JSON canonica de TODOS os campos do
    backup, exceto o proprio `sha256` (ordem de chaves fixa)."""
    corpo = {k: v for k, v in snap.items() if k != "sha256"}
    canonico = json.dumps(corpo, sort_keys=True, separators=(",", ":"))
    return hashlib.sha256(canonico.encode()).hexdigest()


def montar_backup(d, pid: int, esperado: dict) -> dict:
    """Backup v2: originais, PID e valores ESPERADOS apos a operacao."""
    faltando = set(REGIOES) - set(esperado)
    if faltando:
        raise ValueError(f"esperado incompleto: {sorted(faltando)}")
    snap = _snapshot(d)
    snap["versao"] = VERSAO_BACKUP
    snap["pid"] = pid
    snap["esperado"] = {r: esperado[r] for r in REGIOES}
    snap["sha256"] = _sha(snap)
    return snap


CAMPOS_BACKUP = frozenset({"versao", "quando", "pid", "esperado", "enderecos",
                           "sha256", *REGIOES})


def _validar_snapshot(snap: dict) -> None:
    # esquema COMPLETO: todos os campos obrigatorios e nenhum desconhecido.
    # (o operador `<` de subconjunto proprio mascarava campos ausentes quando
    # havia um campo extra, como `versao`.)
    faltando = CAMPOS_BACKUP - set(snap)
    if faltando:
        raise ValueError(f"backup incompleto: faltam {sorted(faltando)}")
    extras = set(snap) - CAMPOS_BACKUP
    if extras:
        raise ValueError(f"backup com campos desconhecidos: {sorted(extras)}")
    if snap["versao"] != VERSAO_BACKUP:
        raise ValueError(f"backup incompativel: versao {snap['versao']!r} "
                         f"(esperado {VERSAO_BACKUP}); backups antigos nao tem "
                         f"valores esperados nem PID")
    for r in REGIOES:
        if len(bytes.fromhex(snap[r])) != TAMANHOS[r]:
            raise ValueError(f"backup: tamanho de {r} invalido")
        if len(bytes.fromhex(snap["esperado"][r])) != TAMANHOS[r]:
            raise ValueError(f"backup: tamanho de esperado.{r} invalido")
    esperado = {r: f"0x{ENDERECOS[r]:08X}" for r in REGIOES}
    if snap["enderecos"] != esperado:
        raise ValueError("backup: enderecos divergem do layout atual")
    if _sha(snap) != snap["sha256"]:
        raise ValueError("backup corrompido ou alterado: sha256 nao confere")


def _garantir_pid(d, pid: int | None) -> None:
    """Funcoes internas de escrita so aceitam a conexao do PID pedido."""
    if pid is None:
        raise ValueError("PID obrigatorio para operacao de escrita")
    conectado = d.get_pid()
    if conectado != pid:
        raise RuntimeError(f"conexao no PID {conectado}, esperado {pid}")


def _validar_pid_backup(snap: dict, pid: int | None,
                        permitir_divergencia: bool = False) -> None:
    """O PID do backup tem de ser o PID conectado (bloqueia por padrao).

    A autorizacao para divergir NUNCA dispensa a identificacao do PID
    atualmente conectado: `pid=None` continua bloqueado.
    """
    if pid is None:
        raise ValueError("PID conectado ausente: restauracao bloqueada")
    if snap.get("pid") != pid and not permitir_divergencia:
        raise ValueError(f"backup do PID {snap.get('pid')} != PID conectado {pid}: "
                         f"restauracao BLOQUEADA (use --permitir-pid-divergente "
                         f"somente se a divergencia for intencional)")


def _backup_path(diretorio: Path | None = None) -> Path:
    pasta = Path(diretorio) if diretorio is not None else EVID
    pasta.mkdir(parents=True, exist_ok=True)
    base = datetime.now().strftime("backup_pc00n_%Y%m%d_%H%M%S")
    caminho = pasta / f"{base}.json"
    n = 1
    while caminho.exists():
        caminho = pasta / f"{base}_{n}.json"
        n += 1
    return caminho


def _escrever_verificado(d, addr: int, dados: bytes, rotulo: str) -> None:
    d.write_bytes(addr, dados)
    atual = d.read_bytes(addr, len(dados))
    if atual != dados:
        raise RuntimeError(f"escrita de {rotulo} nao verificou: "
                           f"esperado {dados.hex()}, lido {atual.hex()}")


def _restaurar_regiao(d, nome: str, addr: int, original: bytes,
                      esperado: bytes) -> dict:
    """Restaura uma regiao so se o valor atual for o esperado da operacao.

    Regras:
      atual == original  -> nada a fazer (nao escreve);
      atual == esperado  -> escreve o original (verificado);
      outro valor        -> CONFLITO: nao sobrescreve e reporta.

    O relatorio separa `valor_antes_da_restauracao` de
    `valor_verificado_depois_da_escrita` (releitura apos gravar).
    """
    item = {"regiao": nome, "endereco": f"0x{addr:08X}",
            "original_hex": original.hex(), "esperado_hex": esperado.hex(),
            "status": None, "erro": None}
    try:
        atual = d.read_bytes(addr, len(original))
    except Exception as erro:
        item["status"] = "pendente"
        item["erro"] = repr(erro)
        return item
    item["valor_antes_da_restauracao"] = atual.hex()
    item["atual_hex"] = atual.hex()  # compatibilidade; NAO e o valor final
    if atual == original:
        item["status"] = "ja_original"
        item["valor_verificado_depois_da_escrita"] = atual.hex()
        return item
    if atual != esperado:
        item["status"] = "conflito"
        item["erro"] = ("valor atual difere do original E do esperado: "
                        "alteracao externa - nao sobrescrita")
        item["valor_verificado_depois_da_escrita"] = None  # nada foi escrito
        return item
    try:
        _escrever_verificado(d, addr, original, f"{nome}(rollback)")
        item["valor_verificado_depois_da_escrita"] = d.read_bytes(
            addr, len(original)).hex()
        item["status"] = "restaurado"
    except Exception as erro:
        item["status"] = "pendente"
        item["erro"] = repr(erro)
    return item


def _arquivo_recuperacao(caminho_backup: Path, estados: list[dict]) -> Path:
    destino = caminho_backup.parent / f"{caminho_backup.stem}_recuperacao.json"
    destino.write_text(json.dumps({
        "quando": datetime.now().isoformat(timespec="seconds"),
        "instrucao": "reescreva 'original_hex' no endereco de cada regiao "
                     "pendente (somente com autorizacao) e verifique",
        "regioes": estados,
    }, indent=2), encoding="utf-8")
    return destino


def restaurar(d, caminho_backup: Path, pid: int | None = None,
              permitir_pid_divergente: bool = False) -> dict:
    """Restaura as TRES regioes de RAM a partir do backup.

    NAO desfaz o ciclo de vida do ator: restaura configuracao (def) e mailbox,
    mas nao prova que um ator criado/destruido volte ao estado anterior. O
    resultado do ator e registrado como NAO DETERMINADO.
    """
    snap = json.loads(caminho_backup.read_text(encoding="utf-8"))
    _validar_snapshot(snap)
    _garantir_pid(d, pid)
    _validar_pid_backup(snap, pid, permitir_pid_divergente)
    estados = [_restaurar_regiao(d, r, ENDERECOS[r], bytes.fromhex(snap[r]),
                                 bytes.fromhex(snap["esperado"][r]))
               for r in REGIOES]
    problemas = [e for e in estados if e["status"] not in ("restaurado", "ja_original")]
    if problemas:
        destino = _arquivo_recuperacao(caminho_backup, estados)
        raise RuntimeError(
            "rollback INCOMPLETO (conflito/pendente): "
            + json.dumps(problemas) + f"; recuperacao em {destino}")
    print("regioes de RAM restauradas:", json.dumps(estados))
    print("NOTA: estado do ator NAO DETERMINADO (o rollback nao desfaz spawn/teardown).")
    return {"regioes": estados, "estado_ator": "NAO DETERMINADO"}


# ------------------------------------------------------------------ aplicar
def aplicar(d, pid: int, slot_jogador: int | None, timeout: float,
            diretorio_backup: Path | None = None) -> Path:
    _garantir_pid(d, pid)
    pre = preflight(d, slot_jogador)
    if not REUTILIZACAO_SLOT5_COMPROVADA:
        raise Abortado(
            "carga/reutilizacao do slot secundario 5 NAO comprovada no "
            "repositorio (MAPA_CICLO_VIDA_RAGUNA: DESCONHECIDO) - --apply "
            "bloqueado ate existir evidencia; ver TAREFA_30_PUPPET_PC00N.md")
    x, y, z = pre["posicao_jogador"]
    mb = struct.pack(">IIfff", 1, SLOT, x + 30.0, y, z)
    esperado = {"def_idx": struct.pack(">I", IDX_NOVO).hex(),
                "def_l3": struct.pack(">I", L3_NOVO).hex(),
                "mailbox": mb.hex()}
    snap = montar_backup(d, pid, esperado)
    caminho = _backup_path(diretorio_backup)
    caminho.write_text(json.dumps(snap, indent=2), encoding="utf-8")
    # reler o backup do disco (requisito: backup gravado e relido)
    _validar_snapshot(json.loads(caminho.read_text(encoding="utf-8")))
    print("backup:", caminho, "sha256:", snap["sha256"], "pid:", pid)

    try:
        _escrever_verificado(d, IDX_ADDR, struct.pack(">I", IDX_NOVO), "def_idx")
        _escrever_verificado(d, L3_ADDR, struct.pack(">I", L3_NOVO), "def_l3")
        _escrever_verificado(d, MAILBOX, mb, "mailbox")
        res = confirmar(d, timeout)
        if not res["sucesso"]:
            raise RuntimeError(f"spawn nao confirmou PC00N: {json.dumps(res)}")
        print("SUCESSO:", json.dumps(res, indent=2))
        print("NOTA: confirmacao visual humana ainda necessaria "
              "(iniciar o jogo na janela do Dolphin).")
        # restaurar o def da classe AGORA que os recursos foram adquiridos?
        # NAO automaticamente: a reutilizaca futura do slot re-leria o def.
        # O operador decide com --restaurar-def.
        return caminho
    except Exception as erro:
        try:
            restaurar(d, caminho, pid=pid)
        except Exception as erro_rb:
            raise RuntimeError(f"falha {erro!r}; rollback: {erro_rb}; "
                               f"ESTADO DO ATOR NAO DETERMINADO") from erro
        raise RuntimeError(f"falha {erro!r}; regioes de RAM restauradas "
                           f"(ESTADO DO ATOR NAO DETERMINADO)") from erro


def restaurar_def(d, caminho_backup: Path, pid: int | None = None,
                  permitir_pid_divergente: bool = False) -> dict:
    """Restaura SOMENTE o def (idx/L3), mantendo o ator vivo."""
    snap = json.loads(caminho_backup.read_text(encoding="utf-8"))
    _validar_snapshot(snap)
    _garantir_pid(d, pid)
    _validar_pid_backup(snap, pid, permitir_pid_divergente)
    estados = [_restaurar_regiao(d, r, ENDERECOS[r], bytes.fromhex(snap[r]),
                                 bytes.fromhex(snap["esperado"][r]))
               for r in ("def_idx", "def_l3")]
    problemas = [e for e in estados if e["status"] not in ("restaurado", "ja_original")]
    if problemas:
        destino = _arquivo_recuperacao(caminho_backup, estados)
        raise RuntimeError(f"restauracao do def incompleta (conflito/pendente): "
                           f"{problemas}; recuperacao em {destino}")
    print("def da classe 0x1B restaurado (ator existente nao e afetado).")
    return {"regioes": estados}
def _ler_no_visual(d, ator: int) -> dict | None:
    """Le o no visual do ator (ator+0x70) e tenta identificar o esqueleto.

    Estrutura: raiz +0x78 = contagem, +0x7C = array de entradas; cada
    entrada +0x38 = nome do mesh. O HXHB (esqueleto) fica no campo +0x4C do
    no (contagem em no+0x4C? - aqui usamos a contagem de FILHOS +0x78 como
    assinatura: PC05N=66 filhos, PC00N=59 ossos do HXHB... a contagem de
    filhos do no de PC05 e 66 (medido 06/12). Para PC00N comparamos o
    NOME do primeiro mesh com 'PC00'.
    """
    raiz = u32(d, ator + ATOR_RAIZ)
    if not raiz:
        return None
    cont = u32(d, raiz + 0x78)
    arr = u32(d, raiz + 0x7C)
    if not arr or cont > 200:
        return {"raiz": f"0x{raiz:08X}", "contagem": cont, "nomes": None}
    nomes = []
    for k in range(min(cont, 8)):
        e = u32(d, arr + k * 4)
        if not e:
            continue
        nome_ptr = u32(d, e + 0x38)
        if nome_ptr:
            try:
                nomes.append(d.read_bytes(nome_ptr, 16).split(b"\x00")[0]
                             .decode("ascii", "replace"))
            except Exception:
                nomes.append(None)
    return {"raiz": f"0x{raiz:08X}", "contagem": cont, "nomes": nomes}


def _recurso_pc00n(d, ator: int) -> dict:
    """Tenta identificar o RECURSO carregado (nao a classe).

    Confirmacao exige: primeiro mesh com prefixo PC00 E contagem de ossos do
    HXHB (no+0x4C -> +0x08) igual a 59 (PC00N). Raiz/classe sozinhas nao provam.
    """
    no = _ler_no_visual(d, ator)
    if not no:
        return {"pc00n_confirmado": False, "motivo": "sem raiz visual"}
    nomes = no.get("nomes") or []
    primeiro = next((n for n in nomes if n), None)
    eh_pc00 = bool(primeiro) and primeiro.startswith("PC00")
    ossos = None
    try:
        raiz = int(no["raiz"], 16)
        hxhb_ptr = u32(d, raiz + 0x4C)
        if hxhb_ptr and 0x80000000 <= hxhb_ptr < 0x94000000:
            ossos = u32(d, hxhb_ptr + 0x08)
    except Exception:  # noqa: BLE001
        pass
    confirmado = eh_pc00 and ossos == OSSOS_PC00N
    if confirmado:
        motivo = None
    elif not eh_pc00:
        motivo = f"primeiro mesh = {primeiro!r} (esperado prefixo PC00)"
    else:
        motivo = f"contagem HXHB = {ossos!r} (esperado {OSSOS_PC00N} do PC00N)"
    return {
        "pc00n_confirmado": confirmado,
        "primeiro_mesh": primeiro,
        "nomes": nomes[:8],
        "contagem_filhos": no["contagem"],
        "ossos_hxhb": ossos,
        "motivo": motivo,
    }


def confirmar(d, timeout: float) -> dict:
    """Acompanha o respawn e separa cada nivel de confirmacao."""
    resultado = {"mailbox_consumida": False, "novo_ator": False,
                 "raiz_valida": False, "recurso": None, "sucesso": False}
    fim = time.time() + timeout
    while time.time() < fim:
        time.sleep(1.0)
        flag = u32(d, MAILBOX)
        p5 = u32(d, POOL + SLOT * 4)
        estado = _estado_word(d, SLOT)
        if flag == 0:
            resultado["mailbox_consumida"] = True
        if p5 and estado == 2:
            resultado["novo_ator"] = True
            raiz = u32(d, p5 + ATOR_RAIZ)
            if raiz:
                resultado["raiz_valida"] = True
                resultado["recurso"] = _recurso_pc00n(d, p5)
                if resultado["recurso"]["pc00n_confirmado"]:
                    resultado["sucesso"] = True
                break
    return resultado


# -------------------------------------------------------------------- main
def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--check", action="store_true", help="leitura e plano")
    p.add_argument("--apply", action="store_true")
    p.add_argument("--confirm", default=None)
    p.add_argument("--pid", type=int, default=None,
                   help="PID OBRIGATORIO para --apply, --rollback e --restaurar-def")
    p.add_argument("--permitir-pid-divergente", action="store_true",
                   help="permite restaurar backup de outro PID (bloqueado por padrao)")
    p.add_argument("--slot-jogador", type=int, default=None,
                   help="slot do jogador se a identificacao automatica for ambigua")
    p.add_argument("--timeout", type=float, default=30.0)
    p.add_argument("--restaurar-def", type=Path, default=None,
                   help="restaura o def da classe a partir do backup (pos-spawn)")
    p.add_argument("--rollback", type=Path, default=None,
                   help="restaura TODAS as regioes a partir do backup")
    a = p.parse_args(argv)

    operacoes_de_escrita = bool(a.apply or a.rollback or a.restaurar_def)
    if operacoes_de_escrita and a.pid is None:
        p.error("--apply, --rollback e --restaurar-def exigem --pid "
                "(toda operacao de escrita precisa do PID exato)")

    try:
        d = conectar(a.pid) if a.pid is not None else _conectar_sem_pid()
    except Exception as erro:
        print(f"ERRO de conexao: {erro}")
        return 1
    if a.pid is not None and d.get_pid() != a.pid:
        print(f"ERRO: conectado ao PID {d.get_pid()}, esperado {a.pid}")
        return 1
    print(f"PID conectado: {d.get_pid()}")

    if a.rollback:
        if a.confirm != "ROLLBACK":
            p.error("--rollback exige --confirm ROLLBACK")
        try:
            restaurar(d, a.rollback, pid=a.pid,
                      permitir_pid_divergente=a.permitir_pid_divergente)
        except Exception as erro:
            print("ERRO:", erro)
            return 1
        return 0
    if a.restaurar_def:
        if a.confirm != "WRITE":
            p.error("--restaurar-def exige --confirm WRITE")
        try:
            restaurar_def(d, a.restaurar_def, pid=a.pid,
                          permitir_pid_divergente=a.permitir_pid_divergente)
        except Exception as erro:
            print("ERRO:", erro)
            return 1
        return 0

    try:
        info = verificar(d)
    except Exception as erro:
        print("ERRO na leitura:", erro)
        return 1
    print(json.dumps(info, indent=2, ensure_ascii=False))
    if a.apply:
        if a.confirm != "WRITE":
            p.error("--apply exige --confirm WRITE")
        try:
            caminho = aplicar(d, a.pid, a.slot_jogador, a.timeout)
        except Abortado as erro:
            print("ABORTADO (nenhuma escrita):", erro)
            return 2
        except Exception as erro:
            print("ERRO:", erro)
            return 1
        print("backup:", caminho)
        print("para restaurar o def depois: --restaurar-def", caminho,
              "--confirm WRITE")
        return 0
    print("\nPLANO (nada gravado): idx->0x00, L3->0x02 no def 0x1B. "
          "--apply exige slot 5 LIVRE (estado 0), --pid e --confirm WRITE, e "
          "permanece BLOQUEADO enquanto a reutilizacao do slot 5 nao for "
          "comprovada (estado 2 = destruicao nativa, nao respawn).")
    return 0


def _conectar_sem_pid():
    """Conexao sem PID: apenas para --check (nunca para --apply)."""
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
    if not d.is_hooked():
        raise RuntimeError("Dolphin nao acessivel")
    return d


def conectar_com_verificacao(pid: int):
    """Conecta ao PID exato (conexao_segura) e reconfirma d.get_pid()."""
    d = conectar(pid)
    conectado = d.get_pid()
    if conectado != pid:
        d.un_hook()
        raise RuntimeError(f"conectado ao PID {conectado}, esperado {pid}")
    return d


def verificar(d) -> dict:
    p5 = u32(d, POOL + SLOT * 4)
    ident = None
    try:
        ident = identificar_jogador(d)
    except Abortado as erro:
        ident = {"erro": str(erro)[:200]}
    return {
        "pid": d.get_pid(),
        "frame": u32(d, FRAME),
        "hook": f"0x{u32(d, HOOK):08X}",
        "def_classe_0x1B": _ler_def(d, CLASSE_SLOT5),
        "def_classe_0x04": _ler_def(d, CLASSE_JOGADOR),
        "idx_atual": f"0x{u32(d, IDX_ADDR):02X}",
        "L3_atual": f"0x{u32(d, L3_ADDR):02X}",
        "L1_L2_do_idx_0": list(_tabela_l12(d, 0)),
        "estado_slot5": _estado_word(d, SLOT),
        "pool5": f"0x{p5:08X}",
        "raiz5": f"0x{u32(d, p5 + ATOR_RAIZ):08X}" if p5 else None,
        "classe5": f"0x{u32(d, p5 + ATOR_CLASSE):X}" if p5 else None,
        "count_atores": u32(d, LIMITE),
        "jogador": ident,
        "no_visual": _ler_no_visual(d, p5) if p5 else None,
    }


if __name__ == "__main__":
    raise SystemExit(main())
