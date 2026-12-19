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
- o rollback e LOCALIZADO: so toca no campo de classe do slot e na mailbox,
  nunca em slots nao relacionados;
- antes de restaurar, o estado atual e comparado com o original e com o
  esperado pos-operacao; estado inesperado vira CONFLITO e nao e sobrescrito;
- se uma gravacao falhar (inclusive apos escrita parcial), as regioes
  alteradas sao restauradas, com retentativa por regiao;
- se o proprio rollback falhar, um arquivo de recuperacao com endereco, regiao,
  bytes originais/atuais/esperados, erro, tentativas e backup de referencia e
  gravado; se o arquivo nao puder ser gravado, esses bytes vao na mensagem;
- `--rollback ARQUIVO --confirm ROLLBACK` valida estrutura, tipos, base, stride,
  slots, tamanhos e sha256 do backup antes de restaurar.

O SHA-256 do backup protege apenas os BYTES da tabela e da mailbox; ele NAO
autentica metadados (base, stride, slots, quando) nem a origem do backup.

Isto NAO e uma transacao atomica: e um rollback compensatorio com recuperacao.
Se a comunicacao com o Dolphin cair durante a restauracao, as regioes ficam
pendentes e o arquivo de recuperacao guarda os bytes a reescrever.

Executar apenas com autorizacao explicita e sessao do Dolphin preparada.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import re
import struct
import sys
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

CHAVES_BACKUP = {"quando", "tabela_classe", "mailbox", "sha256"}
CHAVES_TABELA = {"base", "slots", "stride", "hex"}
CHAVES_MAILBOX = {"base", "hex"}
RE_SHA256 = re.compile(r"[0-9A-Fa-f]{64}")


def _validar_estrutura(dados, chaves: set[str], rotulo: str) -> None:
    if not isinstance(dados, dict):
        raise ValueError(f"{rotulo}: esperado objeto, recebido {type(dados).__name__}")
    faltando = chaves - set(dados)
    extras = set(dados) - chaves
    if faltando:
        raise ValueError(f"{rotulo}: campos ausentes {sorted(faltando)}")
    if extras:
        raise ValueError(f"{rotulo}: campos inesperados {sorted(extras)}")


def _validar_endereco(valor, esperado: int, rotulo: str) -> int:
    """Aceita SOMENTE a forma canonica emitida pelo backup: '0x' + 8 hex MAIUSCULAS."""
    canonico = f"0x{esperado:08X}"
    if not isinstance(valor, str) or valor != canonico:
        raise ValueError(f"{rotulo}: esperado exatamente {canonico!r}, recebido {valor!r}")
    return esperado


def _validar_hex(valor, tamanho: int, rotulo: str) -> bytes:
    if not isinstance(valor, str) or len(valor) % 2 != 0:
        raise ValueError(f"{rotulo}: hexadecimal invalido (tipo ou tamanho impar)")
    if any(caractere not in "0123456789abcdef" for caractere in valor):
        raise ValueError(
            f"{rotulo}: hexadecimal deve ser minusculo e sem separadores"
        )
    dados = bytes.fromhex(valor)
    if len(dados) != tamanho:
        raise ValueError(f"{rotulo}: {len(dados)} bytes != esperado {tamanho}")
    return dados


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


def _revalidar(memoria, endereco: int, esperado: bytes, rotulo: str) -> None:
    """Rele imediatamente antes da gravacao (reduz, mas NAO elimina, a corrida)."""
    atual = _ler(memoria, endereco, len(esperado))
    if atual != esperado:
        raise RuntimeError(
            f"conflito antes de gravar {rotulo} (0x{endereco:08X}): "
            f"esperado {esperado.hex()}, atual {atual.hex()}"
        )


def _hash(tabela: bytes, mailbox: bytes) -> str:
    """SHA-256 de tabela+mailbox.

    Protege apenas os BYTES dessas duas regioes. NAO autentica metadados
    (base, stride, slots, quando) nem a origem do backup: esses campos sao
    validados estruturalmente, nao criptograficamente.
    """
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
        """Valida estrutura, tipos, valores e hash antes de qualquer restauracao."""
        _validar_estrutura(dados, CHAVES_BACKUP, "backup")
        _validar_estrutura(dados["tabela_classe"], CHAVES_TABELA, "backup.tabela_classe")
        _validar_estrutura(dados["mailbox"], CHAVES_MAILBOX, "backup.mailbox")

        if not isinstance(dados["quando"], str) or not dados["quando"]:
            raise ValueError("backup.quando: esperado string nao vazia")

        slots = dados["tabela_classe"]["slots"]
        if type(slots) is not int:  # rejeita bool, float, str
            raise ValueError(f"backup.tabela_classe.slots: esperado int, recebido {slots!r}")
        if not 1 <= slots <= TABELA_CLASSE_SLOTS:
            raise ValueError(f"backup.tabela_classe.slots fora de 1..{TABELA_CLASSE_SLOTS}: {slots}")

        _validar_endereco(dados["tabela_classe"]["base"], TABELA_CLASSE_BASE, "backup.tabela_classe.base")
        _validar_endereco(dados["mailbox"]["base"], MAILBOX, "backup.mailbox.base")

        stride = dados["tabela_classe"]["stride"]
        stride_canonico = f"0x{TABELA_CLASSE_SLOT:X}"
        if stride != stride_canonico:
            raise ValueError(
                f"backup.tabela_classe.stride: esperado exatamente {stride_canonico!r}, "
                f"recebido {stride!r}"
            )

        tabela = _validar_hex(
            dados["tabela_classe"]["hex"], slots * TABELA_CLASSE_SLOT,
            "backup.tabela_classe.hex",
        )
        mailbox = _validar_hex(dados["mailbox"]["hex"], MAILBOX_TAMANHO, "backup.mailbox.hex")

        sha = dados["sha256"]
        if not isinstance(sha, str) or RE_SHA256.fullmatch(sha) is None:
            raise ValueError(f"backup.sha256 invalido: {sha!r}")

        snapshot = cls(tabela=tabela, mailbox=mailbox, slots=slots)
        if snapshot.sha256.lower() != sha.lower():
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


def _regioes_operacao(snapshot: Snapshot, slot: int) -> tuple[dict, ...]:
    """As duas unicas regioes que a operacao altera, com original e esperado."""
    endereco = endereco_classe(slot)
    offset = endereco - TABELA_CLASSE_BASE
    return (
        {
            "regiao": "tabela_classe",
            "endereco": endereco,
            "original": snapshot.tabela[offset:offset + len(VALOR_CLASSE)],
            "esperado": VALOR_CLASSE,
        },
        {
            "regiao": "mailbox_spawn",
            "endereco": MAILBOX,
            "original": snapshot.mailbox,
            "esperado": VALOR_MAILBOX,
        },
    )


def _restaurar(
    memoria,
    snapshot: Snapshot,
    caminho_backup: Path | None = None,
    slot: int = 5,
    tentativas: int = TENTATIVAS_RESTAURACAO,
) -> None:
    """Restauracao LOCALIZADA e compensatoria, com deteccao de conflito.

    So toca nos bytes que a operacao altera (campo de classe do slot e mailbox);
    slots nao relacionados nunca sao reescritos. Antes de restaurar, compara o
    estado atual com o original e com o esperado pos-operacao:

    - atual == original  -> nada a fazer;
    - atual == esperado  -> restaura o original (com retentativa);
    - qualquer outro     -> CONFLITO: nao sobrescreve; registra os bytes atuais.

    Nao e uma transacao atomica: e rollback compensatorio com recuperacao.
    Se a comunicacao com o Dolphin cair, as regioes ficam pendentes e o arquivo
    de recuperacao guarda os bytes que o operador deve reescrever.
    """
    estados = []
    for regiao in _regioes_operacao(snapshot, slot):
        item = {
            "regiao": regiao["regiao"],
            "endereco": f"0x{regiao['endereco']:08X}",
            "original_hex": regiao["original"].hex(),
            "esperado_hex": regiao["esperado"].hex(),
            "atual_hex": None,
            "erro": None,
            "tentativas": 0,
            "status": None,
            "motivo": None,
        }
        try:
            atual = _ler(memoria, regiao["endereco"], len(regiao["original"]))
        except Exception as erro:
            item["status"] = "pendente"
            item["motivo"] = "falha ao ler o estado atual"
            item["erro"] = repr(erro)
            estados.append(item)
            continue
        item["atual_hex"] = atual.hex()
        if atual == regiao["original"]:
            item["status"] = "ja_original"
            estados.append(item)
            continue
        if atual != regiao["esperado"]:
            item["status"] = "conflito"
            item["motivo"] = "estado inesperado (alteracao externa ou escrita parcial)"
            estados.append(item)
            continue

        ultimo_erro = None
        conflito = False
        resultado = None
        for tentativa in range(1, max(1, tentativas) + 1):
            item["tentativas"] = tentativa
            try:
                atual = _ler(memoria, regiao["endereco"], len(regiao["original"]))
                item["atual_hex"] = atual.hex()
                if atual == regiao["original"]:
                    resultado = "ja_original"
                    break
                if atual != regiao["esperado"]:
                    conflito = True
                    raise RuntimeError(
                        f"conflito: esperado {regiao['esperado'].hex()}, atual {atual.hex()}"
                    )
                memoria.write_bytes(regiao["endereco"], regiao["original"])
                _verificar(
                    memoria, regiao["endereco"], regiao["original"],
                    regiao["regiao"] + "(rollback)",
                )
                ultimo_erro = None
                resultado = "restaurado"
                break
            except Exception as erro:
                ultimo_erro = erro
        if resultado is not None:
            item["status"] = resultado
        elif conflito:
            item["status"] = "conflito"
            item["motivo"] = "estado mudou durante a restauracao"
            item["erro"] = repr(ultimo_erro)
        else:
            item["status"] = "pendente"
            item["motivo"] = "falha ao restaurar"
            item["erro"] = repr(ultimo_erro)
        estados.append(item)

    problemas = [e for e in estados if e["status"] in ("pendente", "conflito")]
    if not problemas:
        return

    recuperacao = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "slot": slot,
        "backup": str(caminho_backup) if caminho_backup else None,
        "instrucao": (
            "regiao(oes) nao restaurada(s): conferir 'atual_hex' e reescrever "
            "'original_hex' no endereco indicado (somente com autorizacao) e verificar"
        ),
        "resumo": {
            "restauradas": [e["regiao"] for e in estados if e["status"] == "restaurado"],
            "ja_originais": [e["regiao"] for e in estados if e["status"] == "ja_original"],
            "pendentes": [e["regiao"] for e in estados if e["status"] == "pendente"],
            "conflitos": [e["regiao"] for e in estados if e["status"] == "conflito"],
        },
        "regioes": estados,
    }
    destino = None
    erro_arquivo = None
    if caminho_backup is not None:
        destino = _caminho_recuperacao(caminho_backup)
        try:
            with open(destino, "w", encoding="utf-8") as arquivo:
                json.dump(recuperacao, arquivo, ensure_ascii=False, indent=2)
        except Exception as erro:  # disco cheio, permissao, caminho invalido...
            erro_arquivo = erro
            destino = None

    detalhes = "; ".join(
        f"{p['regiao']}@0x{p['endereco']} status={p['status']} "
        f"erro={p['erro']} motivo={p['motivo']}"
        for p in problemas
    )
    if destino is not None:
        raise RuntimeError(
            f"rollback INCOMPLETO: {detalhes}; recuperacao em {destino}"
        )
    # Sem arquivo de recuperacao: preservar original/atual/esperado na mensagem.
    bytes_pendentes = " | ".join(
        f"{p['regiao']}@0x{p['endereco']} original={p['original_hex']} "
        f"atual={p['atual_hex']} esperado={p['esperado_hex']}"
        for p in problemas
    )
    motivo = (
        f"FALHA ao gravar recuperacao ({erro_arquivo!r})"
        if erro_arquivo is not None
        else "sem caminho de backup para recuperacao"
    )
    raise RuntimeError(
        f"rollback INCOMPLETO: {detalhes}; {motivo}; bytes={bytes_pendentes}"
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
        _revalidar(memoria, endereco, classe_atual, "tabela_classe")
        memoria.write_bytes(endereco, VALOR_CLASSE)
        _verificar(memoria, endereco, VALOR_CLASSE, "tabela_classe")
        _revalidar(memoria, MAILBOX, snapshot.mailbox, "mailbox_spawn")
        memoria.write_bytes(MAILBOX, VALOR_MAILBOX)
        _verificar(memoria, MAILBOX, VALOR_MAILBOX, "mailbox_spawn")
    except Exception as erro:
        # Uma escrita pode alterar parte da memoria e ainda assim levantar
        # excecao. Restauramos as duas regioes a partir do MESMO snapshot.
        try:
            _restaurar(memoria, snapshot, caminho_backup, slot)
        except Exception as erro_rollback:
            raise RuntimeError(f"falha {erro!r}; {erro_rollback}") from erro
        raise RuntimeError(f"falha {erro!r}; rollback automatico concluido") from erro
    return backup


def rollback(
    memoria, caminho_backup: Path, confirmacao: str | None, slot: int = 5
) -> None:
    """Restaura LOCALMENTE a partir do backup validado, detectando conflitos."""
    if confirmacao != CONFIRMACAO_ROLLBACK:
        raise ValueError(f"confirmacao obrigatoria: --confirm {CONFIRMACAO_ROLLBACK}")
    with open(caminho_backup, encoding="utf-8") as arquivo:
        dados = json.load(arquivo)
    snapshot = Snapshot.de_backup(dados)
    if not 0 <= slot < snapshot.slots:
        raise ValueError(
            f"slot {slot} nao coberto pelo backup (slots={snapshot.slots})"
        )
    _restaurar(memoria, snapshot, caminho_backup, slot)


def _conectar(pid: int | None = None):
    if pid is not None:
        sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "core"))
        from conexao_segura import conectar
        return conectar(pid)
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
    parser.add_argument("--pid", type=int, default=None,
                        help="PID explicito da instancia Dolphin (recomendado com 2 abertas)")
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
        memoria = _conectar(args.pid)
        rollback(memoria, args.rollback, args.confirm, args.slot)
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

    memoria = _conectar(args.pid)
    backup = aplicar(memoria, backup_path, args.confirm, args.slot, args.slots)
    print("gravacao aplicada e verificada.")
    print("backup:", backup_path, "sha256:", backup["sha256"])
    print("rollback:", f"--rollback {backup_path} --confirm {CONFIRMACAO_ROLLBACK}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
