"""Escrita controlada de spawn no slot 5 (NAO e ferramenta de leitura).

ATENCAO: este script ESCREVE na memoria do jogo quando chamado com
`--apply --confirm WRITE`.

Regioes tocadas:
- tabela de classe: 0x8049B000 + slot*0x38 + 0x35 (u16 0x0002);
- mailbox de spawn: 0x80408220 = {1, 5, 60.0, 1.0, 323.0} (0x14 bytes).

Garantias:
- importar o modulo NAO escreve nada;
- sem `--apply --confirm WRITE` nada e gravado;
- uma UNICA leitura da memoria produz o snapshot usado tanto pelo backup
  quanto pelo rollback (nao ha segunda leitura independente);
- o backup cobre toda a regiao alterada da tabela e da mailbox;
- cada gravacao e relida e verificada;
- se uma gravacao falhar (inclusive apos escrita parcial), as DUAS regioes
  originais sao restauradas, com retentativa por regiao;
- se o proprio rollback falhar, um arquivo de recuperacao com endereco e bytes
  exatos e gravado e o erro e explicito;
- `--rollback ARQUIVO --confirm ROLLBACK` valida base, stride, slots, tamanho e
  sha256 do backup antes de restaurar.

Executar apenas com autorizacao explicita e sessao do Dolphin preparada.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import struct
from dataclasses import dataclass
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
TENTATIVAS_RESTAURACAO = 2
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


@dataclass(frozen=True)
class Snapshot:
    """Estado original lido uma unica vez, usado por backup e rollback."""

    tabela: bytes
    mailbox: bytes
    slots: int

    @property
    def sha256(self) -> str:
        return _hash(self.tabela, self.mailbox)

    def para_backup(self) -> dict:
        return {
            "quando": datetime.now().isoformat(timespec="seconds"),
            "tabela_classe": {
                "base": f"0x{TABELA_CLASSE_BASE:08X}",
                "slots": self.slots,
                "stride": f"0x{TABELA_CLASSE_SLOT:X}",
                "hex": self.tabela.hex(),
            },
            "mailbox": {"base": f"0x{MAILBOX:08X}", "hex": self.mailbox.hex()},
            "sha256": self.sha256,
        }

    @classmethod
    def de_backup(cls, dados: dict) -> "Snapshot":
        """Valida todos os campos do backup antes de qualquer restauracao."""
        try:
            tabela_info = dados["tabela_classe"]
            mailbox_info = dados["mailbox"]
            slots = int(tabela_info["slots"])
            base = int(tabela_info["base"], 16)
            stride = int(tabela_info["stride"], 16)
            tabela = bytes.fromhex(tabela_info["hex"])
            mailbox_base = int(mailbox_info["base"], 16)
            mailbox = bytes.fromhex(mailbox_info["hex"])
            sha = dados["sha256"]
        except (KeyError, TypeError, ValueError) as erro:
            raise ValueError(f"backup invalido/incompleto: {erro!r}") from erro
        if base != TABELA_CLASSE_BASE:
            raise ValueError(f"backup com base inesperada: 0x{base:08X}")
        if stride != TABELA_CLASSE_SLOT:
            raise ValueError(f"backup com stride inesperado: 0x{stride:X}")
        if not 1 <= slots <= TABELA_CLASSE_SLOTS:
            raise ValueError(f"backup com slots fora de 1..{TABELA_CLASSE_SLOTS}: {slots}")
        if len(tabela) != slots * TABELA_CLASSE_SLOT:
            raise ValueError(
                f"backup com tamanho de tabela inconsistente: {len(tabela)} bytes"
            )
        if mailbox_base != MAILBOX:
            raise ValueError(f"backup com mailbox inesperada: 0x{mailbox_base:08X}")
        if len(mailbox) != MAILBOX_TAMANHO:
            raise ValueError(f"backup com mailbox de tamanho inconsistente: {len(mailbox)}")
        snapshot = cls(tabela=tabela, mailbox=mailbox, slots=slots)
        if snapshot.sha256 != sha:
            raise ValueError("backup corrompido: sha256 nao confere")
        return snapshot


def ler_snapshot(memoria, slots: int = TABELA_CLASSE_SLOTS) -> Snapshot:
    """Le a tabela e a mailbox UMA vez. Nao escreve nada."""
    if not 1 <= slots <= TABELA_CLASSE_SLOTS:
        raise ValueError(f"slots deve estar em 1..{TABELA_CLASSE_SLOTS}: {slots}")
    return Snapshot(
        tabela=_ler(memoria, TABELA_CLASSE_BASE, slots * TABELA_CLASSE_SLOT),
        mailbox=_ler(memoria, MAILBOX, MAILBOX_TAMANHO),
        slots=slots,
    )


def criar_backup(snapshot: Snapshot, caminho: Path) -> dict:
    """Grava o snapshot em disco. Nao acessa a memoria do jogo."""
    backup = snapshot.para_backup()
    caminho.parent.mkdir(parents=True, exist_ok=True)
    with open(caminho, "w", encoding="utf-8") as arquivo:
        json.dump(backup, arquivo, ensure_ascii=False, indent=2)
    return backup


def _caminho_recuperacao(caminho_backup: Path) -> Path:
    return caminho_backup.parent / f"{caminho_backup.stem}_recuperacao.json"


def _restaurar(
    memoria,
    snapshot: Snapshot,
    caminho_backup: Path | None = None,
    tentativas: int = TENTATIVAS_RESTAURACAO,
) -> None:
    """Tenta restaurar as DUAS regioes, mesmo se uma delas falhar.

    Cada regiao tem `tentativas` chances. Se alguma continuar pendente, grava um
    arquivo de recuperacao com endereco e bytes exatos e levanta erro.
    """
    pendentes = []
    for endereco, dados, rotulo in (
        (TABELA_CLASSE_BASE, snapshot.tabela, "tabela_classe"),
        (MAILBOX, snapshot.mailbox, "mailbox_spawn"),
    ):
        ultimo_erro = None
        for _ in range(max(1, tentativas)):
            try:
                memoria.write_bytes(endereco, dados)
                _verificar(memoria, endereco, dados, rotulo + "(rollback)")
                ultimo_erro = None
                break
            except Exception as erro:
                ultimo_erro = erro
        if ultimo_erro is not None:
            pendentes.append(
                {
                    "regiao": rotulo,
                    "endereco": f"0x{endereco:08X}",
                    "hex": dados.hex(),
                    "erro": repr(ultimo_erro),
                }
            )
    if not pendentes:
        return
    recuperacao = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "instrucao": (
            "regiao(oes) nao restaurada(s): reescrever os bytes de 'hex' no "
            "endereco indicado (somente leitura/escrita autorizada) e verificar"
        ),
        "pendentes": pendentes,
        "backup": str(caminho_backup) if caminho_backup else None,
    }
    destino = None
    if caminho_backup is not None:
        destino = _caminho_recuperacao(caminho_backup)
        with open(destino, "w", encoding="utf-8") as arquivo:
            json.dump(recuperacao, arquivo, ensure_ascii=False, indent=2)
    raise RuntimeError(
        "rollback INCOMPLETO: "
        + "; ".join(f"{p['regiao']}@0x{p['endereco']} ({p['erro']})" for p in pendentes)
        + (f"; recuperacao em {destino}" if destino else "")
    )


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
    snapshot = ler_snapshot(memoria, slots)  # unica leitura
    offset = endereco - TABELA_CLASSE_BASE
    classe_atual = snapshot.tabela[offset:offset + len(VALOR_CLASSE)]
    if classe_atual == VALOR_CLASSE and snapshot.mailbox == VALOR_MAILBOX:
        raise RuntimeError("estado ja aplicado; nada a gravar")

    backup = criar_backup(snapshot, caminho_backup)

    try:
        memoria.write_bytes(endereco, VALOR_CLASSE)
        _verificar(memoria, endereco, VALOR_CLASSE, "tabela_classe")
        memoria.write_bytes(MAILBOX, VALOR_MAILBOX)
        _verificar(memoria, MAILBOX, VALOR_MAILBOX, "mailbox_spawn")
    except Exception as erro:
        # Uma escrita pode alterar parte da memoria e ainda assim levantar
        # excecao. Restauramos as duas regioes a partir do MESMO snapshot.
        try:
            _restaurar(memoria, snapshot, caminho_backup)
        except Exception as erro_rollback:
            raise RuntimeError(f"falha {erro!r}; {erro_rollback}") from erro
        raise RuntimeError(f"falha {erro!r}; rollback automatico concluido") from erro
    return backup


def rollback(memoria, caminho_backup: Path, confirmacao: str | None) -> None:
    """Restaura a partir do backup validado, tentando as duas regioes."""
    if confirmacao != CONFIRMACAO_ROLLBACK:
        raise ValueError(f"confirmacao obrigatoria: --confirm {CONFIRMACAO_ROLLBACK}")
    with open(caminho_backup, encoding="utf-8") as arquivo:
        dados = json.load(arquivo)
    snapshot = Snapshot.de_backup(dados)
    _restaurar(memoria, snapshot, caminho_backup)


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
    parser.add_argument("--confirm", default=None,
                        help=f"exige {CONFIRMACAO} para gravar e {CONFIRMACAO_ROLLBACK} para rollback")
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
