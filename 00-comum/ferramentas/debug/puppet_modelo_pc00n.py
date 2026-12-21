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
- CICLO DE VIDA: o script NAO zera o estado do slot 5. O caminho nativo
  FUN_800A4260 destrói o ator ativo via FUN_800A4500/FUN_800A41B4 quando o
  estado e 2 (ABI_CONFIRMADA.md §2) - o respawn e feito chamando o hook com
  o slot 5 ATIVO, deixando o jogo fazer o teardown nativo. Se o slot estiver
  em estado diferente de 0/2, ABORTA.
- REUTILIZACAO DO SLOT: DESCONHECIDA no repositorio (MAPA_CICLO_VIDA §5);
  a ferramenta depende do caminho nativo (estado 2 -> FUN_800A4500) e
  registra a limitacao; se o respawn falhar, ROLLBACK COMPLETO.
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

    # hook injetado
    if u32(d, HOOK) != HOOK_ESPERADO:
        falhas.append(f"hook 0x{HOOK:08X} = 0x{u32(d, HOOK):08X} "
                      f"(esperado 0x{HOOK_ESPERADO:08X})")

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

    # tabela L1/L2 do indice novo
    l1, l2 = _tabela_l12(d, IDX_NOVO)
    if (l1, l2) != (0, 1):
        falhas.append(f"tabela L1/L2 do idx 0 = ({l1},{l2}); esperado (0,1)")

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
    estado5 = _estado_word(d, SLOT)
    p5 = u32(d, POOL + SLOT * 4)
    if estado5 not in (0, 2):
        falhas.append(f"estado do slot 5 = {estado5} (esperado 0 ou 2)")
    if estado5 == 2 and (not p5 or u32(d, p5) != 0x80363E80):
        falhas.append("slot 5 ativo sem vtable do ator humanoide")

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


def _snapshot(d) -> dict:
    return {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "def_idx": d.read_bytes(IDX_ADDR, 4).hex(),
        "def_l3": d.read_bytes(L3_ADDR, 4).hex(),
        "mailbox": d.read_bytes(MAILBOX, 0x14).hex(),
        "enderecos": {r: f"0x{a:08X}" for r, a in
                      (("def_idx", IDX_ADDR), ("def_l3", L3_ADDR),
                       ("mailbox", MAILBOX))},
        "sha256": None,  # preenchido abaixo
    }


def _sha(snap: dict) -> str:
    return hashlib.sha256("".join(snap[r] for r in REGIOES).encode()
                          ).hexdigest()


def _validar_snapshot(snap: dict) -> None:
    if set(snap) < {"quando", *REGIOES, "enderecos", "sha256"}:
        raise ValueError("backup incompleto")
    for r in REGIOES:
        if len(bytes.fromhex(snap[r])) != TAMANHOS[r]:
            raise ValueError(f"backup: tamanho de {r} invalido")
    esperado = {r: f"0x{a:08X}" for r, a in
                (("def_idx", IDX_ADDR), ("def_l3", L3_ADDR),
                 ("mailbox", MAILBOX))}
    if snap["enderecos"] != esperado:
        raise ValueError("backup: enderecos divergem do layout atual")
    if _sha(snap) != snap["sha256"]:
        raise ValueError("backup corrompido: sha256 nao confere")


def _backup_path() -> Path:
    EVID.mkdir(parents=True, exist_ok=True)
    base = datetime.now().strftime("backup_pc00n_%Y%m%d_%H%M%S")
    caminho = EVID / f"{base}.json"
    n = 1
    while caminho.exists():
        caminho = EVID / f"{base}_{n}.json"
        n += 1
    return caminho


def _escrever_verificado(d, addr: int, dados: bytes, rotulo: str) -> None:
    d.write_bytes(addr, dados)
    atual = d.read_bytes(addr, len(dados))
    if atual != dados:
        raise RuntimeError(f"escrita de {rotulo} nao verificou: "
                           f"esperado {dados.hex()}, lido {atual.hex()}")


def _restaurar_regiao(d, nome: str, addr: int, original: bytes) -> dict:
    """Restaura uma regiao com deteccao de conflito; nunca sobrescreve cego."""
    item = {"regiao": nome, "endereco": f"0x{addr:08X}",
            "original_hex": original.hex(), "status": None, "erro": None}
    try:
        atual = d.read_bytes(addr, len(original))
    except Exception as erro:
        item["status"] = "pendente"
        item["erro"] = repr(erro)
        return item
    item["atual_hex"] = atual.hex()
    if atual == original:
        item["status"] = "ja_original"
        return item
    try:
        _escrever_verificado(d, addr, original, f"{nome}(rollback)")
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


def restaurar(d, caminho_backup: Path) -> None:
    """Rollback compensatorio de TODAS as regioes com verificacao individual."""
    snap = json.loads(caminho_backup.read_text(encoding="utf-8"))
    _validar_snapshot(snap)
    estados = [
        _restaurar_regiao(d, "def_idx", IDX_ADDR, bytes.fromhex(snap["def_idx"])),
        _restaurar_regiao(d, "def_l3", L3_ADDR, bytes.fromhex(snap["def_l3"])),
        _restaurar_regiao(d, "mailbox", MAILBOX, bytes.fromhex(snap["mailbox"])),
    ]
    pendentes = [e for e in estados if e["status"] in ("pendente", None)]
    if pendentes:
        destino = _arquivo_recuperacao(caminho_backup, estados)
        raise RuntimeError(
            "rollback INCOMPLETO: "
            + json.dumps(pendentes) + f"; recuperacao em {destino}")
    print("rollback completo:", json.dumps(estados))


# ------------------------------------------------------------ confirmacao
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
    """Tenta identificar o RECURSO carregado (nao a classe)."""
    no = _ler_no_visual(d, ator)
    if not no:
        return {"pc00n_confirmado": False, "motivo": "sem raiz visual"}
    nomes = no.get("nomes") or []
    primeiro = next((n for n in nomes if n), None)
    eh_pc00 = bool(primeiro) and primeiro.startswith("PC00")
    # assinatura secundaria: contagem de ossos do HXHB (59 = PC00N)
    ossos = None
    try:
        hxhb = u32(d, no["raiz"] and int(no["raiz"], 16) + 0x4C)
        if 40 <= hxhb <= 120:
            ossos = hxhb
    except Exception:
        pass
    return {
        "pc00n_confirmado": eh_pc00,
        "primeiro_mesh": primeiro,
        "nomes": nomes[:8],
        "contagem_filhos": no["contagem"],
        "ossos_hxhb_candidato": ossos,
        "motivo": None if eh_pc00 else
        f"primeiro mesh = {primeiro!r} (esperado prefixo PC00)",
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


# ------------------------------------------------------------------ aplicar
def aplicar(d, pid: int, slot_jogador: int | None, timeout: float) -> Path:
    pre = preflight(d, slot_jogador)
    snap = _snapshot(d)
    snap["sha256"] = _sha(snap)
    snap["pid"] = pid
    caminho = _backup_path()
    caminho.write_text(json.dumps(snap, indent=2), encoding="utf-8")
    # reler o backup do disco (requisito: backup gravado e relido)
    _validar_snapshot(json.loads(caminho.read_text(encoding="utf-8")))
    print("backup:", caminho, "sha256:", snap["sha256"])

    try:
        _escrever_verificado(d, IDX_ADDR, struct.pack(">I", IDX_NOVO), "def_idx")
        _escrever_verificado(d, L3_ADDR, struct.pack(">I", L3_NOVO), "def_l3")
        x, y, z = pre["posicao_jogador"]
        mb = struct.pack(">IIfff", 1, SLOT, x + 30.0, y, z)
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
            restaurar(d, caminho)
        except Exception as erro_rb:
            raise RuntimeError(f"falha {erro!r}; rollback: {erro_rb}") from erro
        raise RuntimeError(f"falha {erro!r}; rollback completo aplicado") from erro


def restaurar_def(d, caminho_backup: Path) -> None:
    """Restaura SOMENTE o def (idx/L3), mantendo o ator vivo."""
    snap = json.loads(caminho_backup.read_text(encoding="utf-8"))
    _validar_snapshot(snap)
    estados = [
        _restaurar_regiao(d, "def_idx", IDX_ADDR, bytes.fromhex(snap["def_idx"])),
        _restaurar_regiao(d, "def_l3", L3_ADDR, bytes.fromhex(snap["def_l3"])),
    ]
    pendentes = [e for e in estados if e["status"] not in ("restaurado", "ja_original")]
    if pendentes:
        destino = _arquivo_recuperacao(caminho_backup, estados)
        raise RuntimeError(f"restauracao do def incompleta: {pendentes}; "
                           f"recuperacao em {destino}")
    print("def da classe 0x1B restaurado (ator existente nao e afetado).")


# -------------------------------------------------------------------- main
def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--check", action="store_true", help="leitura e plano")
    p.add_argument("--apply", action="store_true")
    p.add_argument("--confirm", default=None)
    p.add_argument("--pid", type=int, default=None,
                   help="PID OBRIGATORIO para --apply (evita instância errada)")
    p.add_argument("--slot-jogador", type=int, default=None,
                   help="slot do jogador se a identificacao automatica for ambigua")
    p.add_argument("--timeout", type=float, default=30.0)
    p.add_argument("--restaurar-def", type=Path, default=None,
                   help="restaura o def da classe a partir do backup (pos-spawn)")
    p.add_argument("--rollback", type=Path, default=None,
                   help="restaura TODAS as regioes a partir do backup")
    a = p.parse_args(argv)

    if a.apply and a.pid is None:
        p.error("--apply exige --pid (duas instâncias podem estar abertas)")

    try:
        d = conectar(a.pid) if a.pid is not None else _conectar_sem_pid()
    except Exception as erro:
        print(f"ERRO de conexao: {erro}")
        return 1
    print(f"PID conectado: {d.get_pid()}")

    if a.rollback:
        if a.confirm != "ROLLBACK":
            p.error("--rollback exige --confirm ROLLBACK")
        try:
            restaurar(d, a.rollback)
        except Exception as erro:
            print("ERRO:", erro)
            return 1
        return 0
    if a.restaurar_def:
        if a.confirm != "WRITE":
            p.error("--restaurar-def exige --confirm WRITE")
        try:
            restaurar_def(d, a.restaurar_def)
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
    print("\nPLANO (nada gravado): idx->0x00, L3->0x02 no def 0x1B; "
          "respawn nativo do slot 5 ativo (FUN_800A4260 destrói o ator via "
          "FUN_800A4500). Executar: --apply --confirm WRITE --pid <PID>")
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
