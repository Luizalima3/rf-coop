"""Escrita controlada de spawn no slot 5 (NAO e ferramenta de leitura).

ATENCAO: este script ESCREVE na memoria do jogo quando chamado com
`--apply --confirm WRITE`.

Regioes tocadas:
- tabela de classe: 0x8049B000 + slot*0x38 + 0x35 (u16 0x0002);
- mailbox de spawn: 0x80408220 = {1, 5, 60.0, 1.0, 323.0} (0x14 bytes).

Garantias:
- importar o modulo NAO escreve nada;
- sem `--apply --confirm WRITE` nada e gravado;
- backup integral da tabela (33 slots por padrao) e da mailbox antes de gravar;
- cada gravacao e relida e verificada;
- `--rollback ARQUIVO` restaura o backup e verifica.

Executar apenas com autorizacao explicita e sessao do Dolphin preparada.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import struct
import sys
from datetime import datetime
from pathlib import Path

TABELA_CLASSE_BASE = 0x8049B000
TABELA_CLASSE_SLOT = 0x38
TABELA_CLASSE_SLOTS = 33
OFFSET_CLASSE = 0x35
MAILBOX = 0x80408220
MAILBOX_TAMANHO = 0x14
CONFIRMACAO = "WRITE"
CONFIRMACAO_ROLLBACK = "ROLLBACK"
VALOR_CLASSE = b"\x02\x00"
VALOR_MAILBOX = struct.pack(">IIfff", 1, 5, 60.0, 1.0, 323.0)
RAIZ_REPO = Path(__file__).resolve().parents[3]


def endereco_classe(slot: int = 5) -> int:
    if not 0 <= slot < TABELA_CLASSE_SLOTS:
        raise ValueError(f"slot fora de 0..{TABELA_CLASSE_SLOTS - 1}: {slot}")
    return TABELA_CLASSE_BASE + slot * TABELA_CLASSE_SLOT + OFFSET_CLASSE


def validar_limites(slot: int, slots: int) -> None:
    """Garante que o backup cobre a regiao da tabela que sera alterada."""
    if not 1 <= slots <= TABELA_CLASSE_SLOTS:
        raise ValueError(f"slots deve estar em 1..{TABELA_CLASSE_SLOTS}: {slots}")
    if slots < slot + 1:
        raise ValueError(f"slots ({slots}) nao cobre o slot {slot}")
    endereco = endereco_classe(slot)
    if not (
        TABELA_CLASSE_BASE <= endereco
        and endereco + len(VALOR_CLASSE) <= TABELA_CLASSE_BASE + slots * TABELA_CLASSE_SLOT
    ):
        raise ValueError("backup nao cobre a regiao alterada da tabela de classe")


def plano(slot: int = 5, slots: int = TABELA_CLASSE_SLOTS) -> list[dict]:
    """Descreve as gravacoes sem tocar em memoria."""
    validar_limites(slot, slots)
    return [
        {
            "regiao": "tabela_classe",
            "endereco": f"0x{endereco_classe(slot):08X}",
            "tamanho": len(VALOR_CLASSE),
            "valor_novo": VALOR_CLASSE.hex(),
        },
        {
            "regiao": "mailbox_spawn",
            "endereco": f"0x{MAILBOX:08X}",
            "tamanho": MAILBOX_TAMANHO,
            "valor_novo": VALOR_MAILBOX.hex(),
        },
    ]


def _ler(memoria, endereco: int, tamanho: int) -> bytes:
    dados = bytes(memoria.read_bytes(endereco, tamanho))
    if len(dados) != tamanho:
        raise RuntimeError(f"leitura incompleta em 0x{endereco:08X}")
    return dados


def _verificar(memoria, endereco: int, esperado: bytes, rotulo: str) -> None:
    atual = _ler(memoria, endereco, len(esperado))
    if atual != esperado:
        raise RuntimeError(
            f"verificacao falhou em {rotulo} (0x{endereco:08X}): "
            f"esperado {esperado.hex()}, lido {atual.hex()}"
        )


def _hash(tabela: bytes, mailbox: bytes) -> str:
    return hashlib.sha256(tabela + mailbox).hexdigest()


def criar_backup(memoria, caminho: Path, slots: int = TABELA_CLASSE_SLOTS) -> dict:
    """Le e grava em disco a tabela inteira e a mailbox. Nao escreve RAM."""
    if not 1 <= slots <= TABELA_CLASSE_SLOTS:
        raise ValueError(f"slots deve estar em 1..{TABELA_CLASSE_SLOTS}: {slots}")
    tabela = _ler(memoria, TABELA_CLASSE_BASE, slots * TABELA_CLASSE_SLOT)
    mailbox = _ler(memoria, MAILBOX, MAILBOX_TAMANHO)
    backup = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "tabela_classe": {
            "base": f"0x{TABELA_CLASSE_BASE:08X}",
            "slots": slots,
            "stride": f"0x{TABELA_CLASSE_SLOT:X}",
            "hex": tabela.hex(),
        },
        "mailbox": {"base": f"0x{MAILBOX:08X}", "hex": mailbox.hex()},
        "sha256": _hash(tabela, mailbox),
    }
    caminho.parent.mkdir(parents=True, exist_ok=True)
    with open(caminho, "w", encoding="utf-8") as arquivo:
        json.dump(backup, arquivo, ensure_ascii=False, indent=2)
    return backup


def aplicar(
    memoria,
    caminho_backup: Path,
    confirmacao: str | None,
    slot: int = 5,
    slots: int = TABELA_CLASSE_SLOTS,
) -> dict:
    """Aplica as duas gravacoes com backup, verificacao e rollback automatico."""
    if confirmacao != CONFIRMACAO:
        raise ValueError(f"confirmacao obrigatoria: --confirm {CONFIRMACAO}")
    validar_limites(slot, slots)
    endereco = endereco_classe(slot)
    tabela = _ler(memoria, TABELA_CLASSE_BASE, slots * TABELA_CLASSE_SLOT)
    mailbox = _ler(memoria, MAILBOX, MAILBOX_TAMANHO)
    offset = endereco - TABELA_CLASSE_BASE
    classe_atual = tabela[offset:offset + len(VALOR_CLASSE)]
    if classe_atual == VALOR_CLASSE and mailbox == VALOR_MAILBOX:
        raise RuntimeError("estado ja aplicado; nada a gravar")

    backup = criar_backup(memoria, caminho_backup, slots)

    try:
        memoria.write_bytes(endereco, VALOR_CLASSE)
        _verificar(memoria, endereco, VALOR_CLASSE, "tabela_classe")
        memoria.write_bytes(MAILBOX, VALOR_MAILBOX)
        _verificar(memoria, MAILBOX, VALOR_MAILBOX, "mailbox_spawn")
    except Exception as erro:
        # Uma escrita pode alterar parte da memoria e ainda assim levantar
        # excecao. Por isso restauramos SEMPRE as duas regioes originais,
        # independentemente de qual chamada retornou.
        falhas = []
        for end, original, rotulo in (
            (MAILBOX, mailbox, "mailbox_spawn"),
            (endereco, classe_atual, "tabela_classe"),
        ):
            try:
                memoria.write_bytes(end, original)
                _verificar(memoria, end, original, rotulo + "(rollback automatico)")
            except Exception as erro_rollback:
                falhas.append(f"{rotulo}: {erro_rollback!r}")
        if falhas:
            raise RuntimeError(
                f"falha {erro!r}; rollback automatico INCOMPLETO: {falhas}"
            ) from erro
        raise RuntimeError(f"falha {erro!r}; rollback automatico concluido") from erro
    return backup


def rollback(memoria, caminho_backup: Path, confirmacao: str | None) -> None:
    """Restaura a tabela e a mailbox do backup, verificando cada regiao."""
    if confirmacao != CONFIRMACAO_ROLLBACK:
        raise ValueError(f"confirmacao obrigatoria: --confirm {CONFIRMACAO_ROLLBACK}")
    with open(caminho_backup, encoding="utf-8") as arquivo:
        backup = json.load(arquivo)
    tabela = bytes.fromhex(backup["tabela_classe"]["hex"])
    mailbox = bytes.fromhex(backup["mailbox"]["hex"])
    if _hash(tabela, mailbox) != backup["sha256"]:
        raise RuntimeError("backup corrompido: sha256 nao confere")
    memoria.write_bytes(TABELA_CLASSE_BASE, tabela)
    _verificar(memoria, TABELA_CLASSE_BASE, tabela, "tabela_classe(rollback)")
    memoria.write_bytes(MAILBOX, mailbox)
    _verificar(memoria, MAILBOX, mailbox, "mailbox_spawn(rollback)")


def _conectar():
    import dolphin_memory_engine as d

    if not d.is_hooked():
        d.hook()
    if not d.is_hooked():
        raise RuntimeError("Dolphin nao acessivel")
    return d


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--apply", action="store_true", help="executa a gravacao")
    parser.add_argument("--confirm", default=None, help=f"exige {CONFIRMACAO}")
    parser.add_argument("--rollback", type=Path, default=None,
                        help="restaura a partir de um backup JSON")
    parser.add_argument("--slot", type=int, default=5)
    parser.add_argument("--slots", type=int, default=TABELA_CLASSE_SLOTS,
                        help="quantidade de slots da tabela a salvar")
    parser.add_argument("--backup", type=Path, default=None)
    args = parser.parse_args(argv)

    if not args.rollback:
        try:
            validar_limites(args.slot, args.slots)
        except ValueError as erro:
            parser.error(str(erro))

    backup_path = args.backup or (
        RAIZ_REPO / "00-comum" / "evidencias"
        / f"spawn_mailbox_slot5_backup_{datetime.now():%Y%m%d_%H%M%S}.json"
    )

    if args.rollback:
        if args.confirm != CONFIRMACAO_ROLLBACK:
            parser.error(f"--rollback exige --confirm {CONFIRMACAO_ROLLBACK}")
        memoria = _conectar()
        rollback(memoria, args.rollback, args.confirm)
        print("rollback concluido e verificado:", args.rollback)
        return 0

    if not args.apply:
        print("PLANO (nada foi gravado):")
        for item in plano(args.slot, args.slots):
            print("  ", item)
        print(f"Para executar: --apply --confirm {CONFIRMACAO}")
        return 0

    if args.confirm != CONFIRMACAO:
        parser.error(f"--apply exige --confirm {CONFIRMACAO}")

    memoria = _conectar()
    backup = aplicar(memoria, backup_path, args.confirm, args.slot, args.slots)
    print("gravacao aplicada e verificada.")
    print("backup:", backup_path, "sha256:", backup["sha256"])
    print("rollback:", f"--rollback {backup_path} --confirm {CONFIRMACAO_ROLLBACK}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
