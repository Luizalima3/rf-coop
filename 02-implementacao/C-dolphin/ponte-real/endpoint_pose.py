#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Endpoint UDP de POSE entre duas instancias (canal RFP1 endurecido).

- Envia a pose do jogador local (pool[0], 59 ossos x 10 words de TRS) e o yaw
  (+0x14) em DOIS fragmentos de aplicacao, cada datagrama <= ~1205 B (abaixo
  do MTU Ethernet com IP/UDP), evitando fragmentacao IP.
- Recebe, valida e remonta os fragmentos; grava a pose na mailbox da cave
  `pose_mailbox` (0x8040B400; enable 0x8040B3F0) e o yaw em puppet+0x14.
- A cave e instalada no inicio (backup JSON de cave/mailbox/vtable/yaw) e
  restaurada no fim, inclusive em erro; `--manter` deixa instalada.

Validacoes do receptor (funcao pura `validar_pacote`):
  - origem: IP **e porta** exatos do peer;
  - tamanho, magic, jogador diferente do local;
  - idade: `agora_ms - ms` <= `--max-idade-ms` (relogios na mesma maquina;
    em LAN assume relogios razoavelmente sincronizados);
  - sequencia: aceita adiantada, rollover u32 e REINICIO do remetente
    (seq menor com timestamp mais novo); descarta atrasada/duplicada.

Uso:
  python endpoint_pose.py --pid 10832 --jogador 0 --port 40201 --peer-port 40202 --segundos 30
  python endpoint_pose.py --pid 27580 --jogador 1 --port 40202 --peer-port 40201 --segundos 30
"""
from __future__ import annotations

import argparse
import hashlib
import json
import socket
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

from conexao_segura import conectar, validar_instancia  # noqa: E402
import ownership_slot5 as OWN  # noqa: E402
import puppet_layout as L  # noqa: E402
from epoch_bridge import (  # noqa: E402
    Envelope, MarcaEpoch, seq_mais_nova, validar_fragmentos_pose,
)

MAGIC = b"RFP1"
CABECALHO = struct.Struct(">4sIIQfB")     # magic, jogador, seq, ms, yaw, parte
MAGIC_V2 = b"RFP2"
# V2 opt-in: acrescenta geracao de cena, geracao de ator e sessao (16 B).
CABECALHO_V2 = struct.Struct(">4sIIQfBII16s")
CENA = 0x805706E8
VTABLE_ENTRADA = 0x80363ECC
FUN_80064B54 = 0x80064B54
CAVE = 0x8040C000
CAVE_TAM = 0x200
MB_ENABLE = 0x8040B3F0
CONT_COPIA = 0x8040B3F4
MB_POSE = 0x8040B400
POSE_TAM = 2360
OSSOS = 59
TRS_BYTES = 40
PARTES = 2
TAM_PARTE = POSE_TAM // PARTES           # 1180 B por fragmento
POOL = 0x804863D8
SLOT_JOGADOR, SLOT_PUPPET = 0, 5
STRIDE = 0xC8
OFF_TRS = 0x98
CAVE_BIN = RAIZ / "00-comum" / "evidencias" / "controller_v2" / "pose_mailbox.bin"
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"


def _u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _base_entradas(d, slot):
    p = _u32(d, POOL + slot * 4)
    if not p:
        return None
    r = _u32(d, p + 0x70)
    return _u32(d, r + 0x38) if r else None


def identidade_do_slot(d, slot: int) -> dict:
    """Identidade + estado do bloco do ator no slot (leitura pura)."""
    i = OWN.ler_identidade(OWN.SessaoBytes(d), slot)
    try:
        i["estado_bloco"] = _u32(
            d, L.ATOR_ESTADO_BLOCO + slot * L.ATOR_ESTADO_STRIDE + L.ATOR_ESTADO_OFF)
    except Exception:  # noqa: BLE001
        i["estado_bloco"] = None
    return i


def base_do_ator(d, ator: int | None):
    if not ator:
        return None
    raiz = _u32(d, ator + 0x70)
    return _u32(d, raiz + 0x38) if raiz else None


def assinatura_identidade(i: dict) -> tuple:
    return tuple(i.get(k) for k in
                 ("slot", "ator", "vtable", "classe", "raiz", "ids", "flag_260", "estado_bloco"))


def avaliar_origem(d, slot: int, base_esperada) -> tuple[dict, int | None, list[str]]:
    """Valida o ator de ORIGEM antes de ler pose/yaw."""
    i = identidade_do_slot(d, slot)
    motivos = OWN.avaliar_identidade(i, exigir_vivo=True)
    if i.get("estado_bloco") != 2:
        motivos.append("estado do bloco %r != ativo 2" % (i.get("estado_bloco"),))
    base = base_do_ator(d, i.get("ator")) if i.get("valida") else None
    if base != base_esperada:
        motivos.append("base de entradas mudou (0x%08X != 0x%08X)"
                       % (base or 0, base_esperada or 0))
    return i, base, motivos


def validar_destino(d, identidade_esperada: dict, base_esperada) -> tuple[bool, list[str]]:
    atual = identidade_do_slot(d, SLOT_PUPPET)
    motivos = OWN.avaliar_identidade(atual, exigir_vivo=True)
    if atual.get("estado_bloco") != 2:
        motivos.append("estado do bloco %r != ativo 2" % atual.get("estado_bloco"))
    if assinatura_identidade(atual) != assinatura_identidade(identidade_esperada):
        motivos.append("identidade completa do destino mudou")
    if base_do_ator(d, atual.get("ator")) != base_esperada:
        motivos.append("base de entradas do destino mudou")
    return not motivos, motivos

def coletar_pose_origem(d, slot: int, base_esperada, leitor_cena):
    # Coleta identidade, pose, yaw e cena da mesma amostra.
    cena_antes = leitor_cena()
    ident_antes, base, motivos = avaliar_origem(d, slot, base_esperada)
    if motivos:
        return None, None, ident_antes, cena_antes, motivos
    ator = ident_antes["ator"]
    pose = ler_pose(d, base)
    yaw = struct.unpack(">f", d.read_bytes(ator + 0x14, 4))[0]
    ident_depois = identidade_do_slot(d, slot)
    cena_depois = leitor_cena()
    if assinatura_identidade(ident_antes) != assinatura_identidade(ident_depois):
        motivos.append("identidade completa mudou durante pose/yaw")
    if cena_antes != cena_depois:
        motivos.append("cena mudou durante pose/yaw")
    if base_do_ator(d, ident_depois.get("ator")) != base:
        motivos.append("base de entradas mudou durante pose/yaw")
    return pose, yaw, ident_antes, cena_antes, motivos

def ler_pose(d, base) -> bytes:
    bruto = d.read_bytes(base, OSSOS * STRIDE)
    return b"".join(bruto[i * STRIDE + OFF_TRS:i * STRIDE + OFF_TRS + TRS_BYTES]
                    for i in range(OSSOS))


def montar_pacotes(jogador: int, seq: int, ms: int, yaw: float,
                   pose: bytes) -> list[bytes]:
    """Dois fragmentos de aplicacao (parte 0 e 1) do mesmo seq."""
    if len(pose) != POSE_TAM:
        raise ValueError("pose com %d bytes (esperado %d)" % (len(pose), POSE_TAM))
    return [CABECALHO.pack(MAGIC, jogador, seq, ms, yaw, parte) +
            pose[parte * TAM_PARTE:(parte + 1) * TAM_PARTE]
            for parte in range(PARTES)]


def montar_pacotes_v2(jogador: int, seq: int, ms: int, yaw: float, pose: bytes, *,
                      geracao_cena: int, geracao_ator: int,
                      sessao: bytes) -> list[bytes]:
    """V2 opt-in: os dois fragmentos carregam a MESMA identidade e amostra."""
    if len(pose) != POSE_TAM:
        raise ValueError("pose com %d bytes (esperado %d)" % (len(pose), POSE_TAM))
    if len(sessao) != 16:
        raise ValueError("sessao deve ter 16 bytes")
    return [CABECALHO_V2.pack(MAGIC_V2, jogador, seq, ms, yaw, parte,
                              geracao_cena, geracao_ator, sessao) +
            pose[parte * TAM_PARTE:(parte + 1) * TAM_PARTE]
            for parte in range(PARTES)]


def _nlerp_quat(q1, q2, t):
    """Interpolacao de quaterniao por nlerp com arco curto (1-2 frames)."""
    dot = sum(a * b for a, b in zip(q1, q2))
    if dot < 0:
        q2 = tuple(-v for v in q2)
    q = tuple(a + (b - a) * t for a, b in zip(q1, q2))
    norma = sum(v * v for v in q) ** 0.5 or 1.0
    return tuple(v / norma for v in q)


def interpolar_pose(a: bytes, b: bytes, t: float) -> bytes:
    """Interpola duas poses TRS (t=0 -> a, t=1 -> b), osso a osso."""
    if len(a) != POSE_TAM or len(b) != POSE_TAM:
        raise ValueError("poses com tamanho invalido")
    t = min(max(float(t), 0.0), 1.0)
    saida = bytearray()
    for i in range(OSSOS):
        o = i * TRS_BYTES
        pa = struct.unpack(">10f", a[o:o + TRS_BYTES])
        pb = struct.unpack(">10f", b[o:o + TRS_BYTES])
        pos = [x + (y - x) * t for x, y in zip(pa[:3], pb[:3])]
        qua = _nlerp_quat(pa[3:7], pb[3:7], t)
        esc = [x + (y - x) * t for x, y in zip(pa[7:], pb[7:])]
        saida += struct.pack(">10f", *pos, *qua, *esc)
    return bytes(saida)


class BufferPose:
    """Buffer temporal de poses recebidas para render com atraso fixo."""

    def __init__(self, atraso_ms: int, maximo: int = 64):
        self.atraso_ms = atraso_ms
        self.maximo = maximo
        self.amostras: list[tuple[int, bytes]] = []

    def adicionar(self, ms: int, pose: bytes) -> None:
        if self.amostras and ms <= self.amostras[-1][0]:
            self.amostras[-1] = (ms, pose)
        else:
            self.amostras.append((ms, pose))
        while len(self.amostras) > self.maximo:
            self.amostras.pop(0)

    def pose_em(self, agora_ms: int) -> bytes | None:
        """Pose interpolada para (agora - atraso), ou a mais nova se so houver uma."""
        if not self.amostras:
            return None
        alvo = agora_ms - self.atraso_ms
        if alvo <= self.amostras[0][0]:
            return self.amostras[0][1]
        if alvo >= self.amostras[-1][0]:
            return self.amostras[-1][1]
        for (m1, p1), (m2, p2) in zip(self.amostras, self.amostras[1:]):
            if m1 <= alvo <= m2:
                t = (alvo - m1) / (m2 - m1) if m2 > m1 else 1.0
                return interpolar_pose(p1, p2, t)
        return self.amostras[-1][1]


def _seq_mais_nova(seq: int, ultima: int) -> int:
    """Delta com sinal (int32) - cobre rollover u32."""
    return ((seq - ultima + 0x80000000) & 0xFFFFFFFF) - 0x80000000


def validar_pacote(dados: bytes, *, origem, peer: str, peer_port: int,
                   jogador_local: int, agora_ms: int, max_idade_ms: int,
                   ultima_seq: int | None, ultimo_ms: int | None) -> tuple[dict | None, str]:
    """Valida um datagrama recebido. Retorna (info, motivo); info None se invalido."""
    if origem[0] != peer or origem[1] != peer_port:
        return None, "origem"
    if len(dados) != CABECALHO.size + TAM_PARTE:
        return None, "tamanho"
    magic, jog, seq, ms, yaw, parte = CABECALHO.unpack(dados[:CABECALHO.size])
    if magic != MAGIC:
        return None, "magic"
    if jog == jogador_local:
        return None, "proprio"
    if parte >= PARTES:
        return None, "parte"
    idade = agora_ms - ms
    if idade > max_idade_ms or idade < -max_idade_ms:
        return None, "idade"
    if ultima_seq is not None:
        delta = _seq_mais_nova(seq, ultima_seq)
        reinicio = delta < 0 and ultimo_ms is not None and ms > ultimo_ms
        if delta < 0 and not reinicio:
            return None, "ordem"
        novo = delta > 0 or reinicio
    else:
        novo = True
    return {"jogador": jog, "seq": seq, "ms": ms, "yaw": yaw, "parte": parte,
            "payload": dados[CABECALHO.size:], "idade_ms": idade,
            "novo": novo}, "ok"


def validar_pacote_v2(dados: bytes, *, origem, peer: str, peer_port: int,
                      jogador_local: int, agora_ms: int, max_idade_ms: int,
                      ultima_seq: int | None,
                      ultimo_ms: int | None) -> tuple[dict | None, str]:
    """V2: mesmas validacoes da V1 + identidade (sessao/cena/ator) por fragmento."""
    if origem[0] != peer or origem[1] != peer_port:
        return None, "origem"
    if len(dados) != CABECALHO_V2.size + TAM_PARTE:
        return None, "tamanho"
    (magic, jog, seq, ms, yaw, parte, ger_cena, ger_ator,
     sessao) = CABECALHO_V2.unpack(dados[:CABECALHO_V2.size])
    if magic != MAGIC_V2:
        return None, "magic"
    if jog == jogador_local:
        return None, "proprio"
    if parte >= PARTES:
        return None, "parte"
    idade = agora_ms - ms
    if idade > max_idade_ms or idade < -max_idade_ms:
        return None, "idade"
    novo = True
    if ultima_seq is not None:
        delta = _seq_mais_nova(seq, ultima_seq)
        reinicio = delta < 0 and ultimo_ms is not None and ms > ultimo_ms
        if delta < 0 and not reinicio:
            return None, "ordem"
        novo = delta > 0 or reinicio
    return {"jogador": jog, "seq": seq, "ms": ms, "yaw": yaw, "parte": parte,
            "payload": dados[CABECALHO_V2.size:], "idade_ms": idade,
            "novo": novo, "geracao_cena": ger_cena,
            "geracao_ator": ger_ator, "sessao": sessao}, "ok"


class Remontador:
    """Guarda os fragmentos do seq corrente e devolve a pose completa."""

    def __init__(self):
        self.seq = None
        self.partes: dict[int, bytes] = {}
        self.yaw = None

    def receber(self, info: dict) -> bytes | None:
        if self.seq != info["seq"]:
            self.seq = info["seq"]
            self.partes = {}
        self.partes[info["parte"]] = info["payload"]
        self.yaw = info["yaw"]
        if len(self.partes) == PARTES:
            pose = b"".join(self.partes[k] for k in range(PARTES))
            self.partes = {}
            return pose if len(pose) == POSE_TAM else None
        return None


class ReceptorPoseV2:
    """Epoch por POSE COMPLETA (nao por datagrama) + remontagem estrita.

    - cada fragmento tem a identidade validada, mas a marca d'agua so avanca
      DEPOIS de a pose completa ser remontada e validada;
    - os dois fragmentos precisam casar sessao, jogador, geracoes, seq e ms;
    - repeticao do mesmo fragmento e fragmentos cruzados sao recusados sem
      contaminar o estado pendente;
    - um fragmento invalido nunca consome a sequencia.
    """

    def __init__(self, sessao_esperada: bytes, marca: MarcaEpoch | None = None):
        if not isinstance(sessao_esperada, (bytes, bytearray)) or len(sessao_esperada) != 16:
            raise ValueError("sessao_esperada deve ter 16 bytes (contrato RFP2)")
        self.marca = marca or MarcaEpoch()
        self.sessao_esperada = bytes(sessao_esperada)
        self.pendente: dict | None = None
        self.ultimo_motivo = "ok"
        self.estatisticas = {"aceitas": 0, "rejeitadas": 0, "incompletas": 0}

    @staticmethod
    def _envelope(info: dict) -> Envelope:
        return Envelope(info["sessao"], info["jogador"], info["geracao_cena"],
                        info["geracao_ator"], info["seq"], info["ms"])

    def _rejeitar(self, motivo: str) -> None:
        self.ultimo_motivo = motivo
        self.estatisticas["rejeitadas"] += 1
        return None

    def receber(self, info: dict) -> dict | None:
        env = self._envelope(info)
        # sessao esperada ANTES de tocar no pendente
        if env.sessao != self.sessao_esperada:
            return self._rejeitar("sessao")
        ok, motivo = self.marca.avaliar(env)      # NAO muda a marca d'agua
        if not ok:
            return self._rejeitar(motivo)
        if self.pendente is not None:
            pend = self.pendente["env"]
            if pend.sequencia == env.sequencia:
                if pend != env:
                    return self._rejeitar("fragmento_cruzado")
            elif not seq_mais_nova(env.sequencia, pend.sequencia):
                return self._rejeitar("ordem")
            else:
                # pose incompleta anterior e descartada; nunca misturar
                self.estatisticas["incompletas"] += 1
                self.pendente = None
        if self.pendente is None:
            self.pendente = {"env": env, "partes": {}, "yaw": None}
        if info["parte"] in self.pendente["partes"]:
            return self._rejeitar("fragmento_repetido")
        self.pendente["partes"][info["parte"]] = info["payload"]
        self.pendente["yaw"] = info["yaw"]
        if len(self.pendente["partes"]) == PARTES:
            pose = b"".join(self.pendente["partes"][k] for k in range(PARTES))
            yaw = self.pendente["yaw"]
            if len(pose) != POSE_TAM:
                return self._rejeitar("tamanho_pose")
            self.marca.confirmar(env)             # SO agora consome a sequencia
            self.pendente = None
            self.estatisticas["aceitas"] += 1
            self.ultimo_motivo = "ok"
            return {"pose": pose, "yaw": yaw, "envelope": env}
        return None


def diferenca_mailbox(d, base_puppet, mailbox: bytes) -> tuple[float, int]:
    pior, estaveis = 0.0, 0
    for i in range(OSSOS):
        alvo = mailbox[i * TRS_BYTES:(i + 1) * TRS_BYTES]
        for _ in range(4):
            a1 = d.read_bytes(base_puppet + i * STRIDE + OFF_TRS, TRS_BYTES)
            a2 = d.read_bytes(base_puppet + i * STRIDE + OFF_TRS, TRS_BYTES)
            if a1 == a2:
                estaveis += 1
                ta, tb = struct.unpack(">10f", a1), struct.unpack(">10f", alvo)
                pior = max(pior, max(abs(x - y) for x, y in zip(ta, tb)))
                break
    return pior, estaveis


def _regiao(d, end, tam):
    dados = bytes(d.read_bytes(end, tam))
    return {"endereco": end, "tamanho": tam, "hex": dados.hex(),
            "sha256": hashlib.sha256(dados).hexdigest()}


def _backup(d, pid, p5):
    return {"versao": 1, "pid": pid,
            "timestamp": datetime.now().isoformat(timespec="seconds"),
            "regioes": [_regiao(d, CAVE, CAVE_TAM), _regiao(d, MB_ENABLE, 4),
                        _regiao(d, MB_POSE, POSE_TAM), _regiao(d, VTABLE_ENTRADA, 4),
                        _regiao(d, p5 + 0x14, 4)]}


def restaurar(d, backup):
    for r in backup["regioes"]:
        dados = bytes.fromhex(r["hex"])
        if hashlib.sha256(dados).hexdigest() != r["sha256"]:
            raise SystemExit("ERRO: backup corrompido em 0x%08X" % r["endereco"])
        d.write_bytes(r["endereco"], dados)
    if _u32(d, VTABLE_ENTRADA) != FUN_80064B54:
        raise SystemExit("ERRO: vtable nao restaurada")
    print("restaurado: vtable+0x4C = 0x%08X, cave/mailbox zeradas" % FUN_80064B54)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--jogador", type=int, choices=(0, 1), required=True)
    p.add_argument("--port", type=int, required=True)
    p.add_argument("--bind", default="127.0.0.1")
    p.add_argument("--peer", default="127.0.0.1")
    p.add_argument("--peer-port", type=int, required=True)
    p.add_argument("--segundos", type=float, default=30.0)
    p.add_argument("--hz", type=float, default=15.0)
    p.add_argument("--max-idade-ms", type=int, default=2000)
    p.add_argument("--interpolar-ms", type=int, default=0,
                   help="atraso do buffer de interpolacao de pose (0 = desligado)")
    p.add_argument("--v2", action="store_true",
                   help="experimental: cabecalho V2 com sessao/geracao de cena/ator")
    p.add_argument("--sessao-id", default=None,
                   help="id da sessao para o V2 (OBRIGATORIO com --v2; igual nos dois endpoints)")
    p.add_argument("--slot", type=int, default=SLOT_JOGADOR,
                   help="slot de origem local para capturar a pose (padrao 0)")
    p.add_argument("--manter", action="store_true")
    a = p.parse_args(argv)
    if a.v2 and not a.sessao_id:
        print("ERRO: --v2 exige --sessao-id (contrato explicito de sessao)")
        return 2

    d = conectar(a.pid)
    print("endpoint de pose: jogador=%d pid=%d bind=%s:%d peer=%s:%d"
          % (a.jogador, a.pid, a.bind, a.port, a.peer, a.peer_port))
    if not validar_instancia(d, a.pid)["avancando"]:
        print("ERRO: frame nao avanca")
        return 1
    slot = a.slot
    if not 0 <= slot < 33 or slot == SLOT_PUPPET:
        print("ERRO: --slot deve ser um slot de origem valido, diferente do puppet 5")
        return 2
    base_j = _base_entradas(d, slot)
    base_p = _base_entradas(d, SLOT_PUPPET)
    if not base_j or not base_p:
        print("ERRO: jogador ou puppet sem raiz/entradas (puppet vivo?)")
        return 1
    if _u32(d, VTABLE_ENTRADA) != FUN_80064B54:
        print("ERRO: vtable+0x4C = 0x%08X (esperado 0x%08X)"
              % (_u32(d, VTABLE_ENTRADA), FUN_80064B54))
        return 1
    p5 = _u32(d, POOL + SLOT_PUPPET * 4)
    identidade_destino = identidade_do_slot(d, SLOT_PUPPET)
    base_destino_identidade = base_do_ator(d, identidade_destino.get("ator"))
    identidade_origem_inicial = identidade_do_slot(d, slot)
    if (OWN.avaliar_identidade(identidade_origem_inicial, exigir_vivo=True)
            or identidade_origem_inicial.get("estado_bloco") != 2
            or base_do_ator(d, identidade_origem_inicial.get("ator")) != base_j):
        print("ERRO: identidade completa da origem invalida antes da instalacao")
        return 1
    if (assinatura_identidade(identidade_destino)[1] != p5
            or base_destino_identidade != base_p
            or OWN.avaliar_identidade(identidade_destino, exigir_vivo=True)
            or identidade_destino.get("estado_bloco") != 2):
        print("ERRO: identidade completa do destino mudou antes da instalação")
        return 1
    ok_destino_inicial, motivos_destino_inicial = validar_destino(
        d, identidade_destino, base_destino_identidade)
    if not ok_destino_inicial:
        print("ERRO: destino mudou antes da instalação: " + "; ".join(motivos_destino_inicial))
        return 1
    cave = CAVE_BIN.read_bytes()
    backup = _backup(d, a.pid, p5)
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("endpoint_pose_backup_%d_%s.json"
                      % (a.pid, datetime.now().strftime("%Y%m%d_%H%M%S")))
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    print("backup:", caminho)

    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind((a.bind, a.port))
    sock.settimeout(0.005)

    d.write_bytes(CAVE, cave)
    d.write_bytes(VTABLE_ENTRADA, struct.pack(">I", CAVE))
    d.write_bytes(MB_ENABLE, struct.pack(">I", 1))
    if _u32(d, VTABLE_ENTRADA) != CAVE:
        restaurar(d, backup)
        print("ERRO: hook nao persistiu")
        return 1
    print("cave instalada: vtable 0x%08X -> 0x%08X (pacotes de %d B)"
          % (VTABLE_ENTRADA, CAVE, CABECALHO.size + TAM_PARTE))

    seq, enviados, recebidos, aplicados, bloqueados = 0, 0, 0, 0, 0
    abortar = False
    ultima_seq, ultimo_ms = None, None
    remontador = Remontador()
    sessao_pose = None
    if a.v2:
        sessao_pose = hashlib.sha256(a.sessao_id.encode()).digest()[:16]
    receptor_v2 = ReceptorPoseV2(sessao_esperada=sessao_pose) if a.v2 else None
    rastreador = RastreadorGeracoes() if a.v2 else None
    buffer = BufferPose(a.interpolar_ms) if a.interpolar_ms > 0 else None
    yaw_pendente = None
    ultima = None
    rejeitados: dict[str, int] = {}
    t0 = time.time()
    proximo_log, proximo_envio = 0.0, 0.0
    def destino_valido() -> tuple[bool, list[str]]:
        return validar_destino(d, identidade_destino, base_destino_identidade)

    try:
        while time.time() - t0 < a.segundos:
            agora = time.time() - t0
            if agora >= proximo_envio:
                pose, yaw, ident_antes, cena_atual, motivos_origem = coletar_pose_origem(
                    d, slot, base_j, lambda: _u32(d, CENA))
                origem_ok = not motivos_origem
                ms_envio = int(time.time() * 1000)
                pacotes: list[bytes] = []
                if a.v2:
                    g = rastreador.observar(
                        cena=cena_atual, ator=ident_antes.get("ator"),
                        leitura_ok=origem_ok, vtable=ident_antes.get("vtable"),
                        classe=ident_antes.get("classe"), raiz=ident_antes.get("raiz"),
                        ids=ident_antes.get("ids"),
                        flag_260=ident_antes.get("flag_260"),
                        estado_bloco=ident_antes.get("estado_bloco"))
                    if g["valido"] and g["confiavel"]:
                        pacotes = montar_pacotes_v2(
                            a.jogador, seq, ms_envio, yaw, pose,
                            geracao_cena=g["geracao_cena"],
                            geracao_ator=g["geracao_ator"], sessao=sessao_pose)
                    else:
                        bloqueados += 1
                elif origem_ok:
                    pacotes = montar_pacotes(a.jogador, seq, ms_envio, yaw, pose)
                else:
                    bloqueados += 1
                for pacote in pacotes:
                    sock.sendto(pacote, (a.peer, a.peer_port))
                    enviados += 1
                if pacotes:
                    seq += 1
                proximo_envio += 1.0 / a.hz
            try:
                while True:
                    dados, origem = sock.recvfrom(4096)
                    validador = validar_pacote_v2 if a.v2 else validar_pacote
                    info, motivo = validador(
                        dados, origem=origem, peer=a.peer, peer_port=a.peer_port,
                        jogador_local=a.jogador, agora_ms=int(time.time() * 1000),
                        max_idade_ms=a.max_idade_ms,
                        # no V2 a ordem/epoch e responsabilidade do ReceptorPoseV2
                        ultima_seq=None if a.v2 else ultima_seq,
                        ultimo_ms=None if a.v2 else ultimo_ms)
                    if info is None:
                        rejeitados[motivo] = rejeitados.get(motivo, 0) + 1
                        continue
                    if a.v2:
                        resultado = receptor_v2.receber(info)
                        if resultado is None:
                            if receptor_v2.ultimo_motivo != "ok":
                                k = receptor_v2.ultimo_motivo
                                rejeitados[k] = rejeitados.get(k, 0) + 1
                                receptor_v2.ultimo_motivo = "ok"
                            continue
                        recebidos += 1
                        completa, yaw = resultado["pose"], resultado["yaw"]
                    else:
                        if info["novo"]:
                            ultima_seq, ultimo_ms = info["seq"], info["ms"]
                        recebidos += 1
                        completa, yaw = remontador.receber(info), remontador.yaw
                    if completa is not None:
                        ok_destino, motivos_destino = destino_valido()
                        if not ok_destino:
                            d.write_bytes(MB_ENABLE, struct.pack(">I", 0))
                            d.write_bytes(MB_POSE, b"\x00" * POSE_TAM)
                            rejeitados["destino_invalido"] = (
                                rejeitados.get("destino_invalido", 0) + 1)
                            print("ABORTANDO: destino da pose invalido: "
                                  + "; ".join(motivos_destino), flush=True)
                            abortar = True
                            break
                        ultima = completa
                        aplicados += 1
                        if buffer is None:
                            d.write_bytes(MB_POSE, completa)
                            d.write_bytes(p5 + 0x14, struct.pack(">f", yaw))
                        else:
                            buffer.adicionar(info["ms"], completa)
                            yaw_pendente = yaw
            except socket.timeout:
                pass
            except ConnectionResetError:
                # Windows: datagrama anterior para porta sem listener
                pass
            if abortar:
                break
            if buffer is not None:
                agora_ms = int(time.time() * 1000)
                suave = buffer.pose_em(agora_ms)
                if suave is not None:
                    ok_destino, motivos_destino = destino_valido()
                    if not ok_destino:
                        d.write_bytes(MB_ENABLE, struct.pack(">I", 0))
                        d.write_bytes(MB_POSE, b"\x00" * POSE_TAM)
                        rejeitados["destino_invalido"] = (
                            rejeitados.get("destino_invalido", 0) + 1)
                        print("ABORTANDO: destino da pose invalido: "
                              + "; ".join(motivos_destino), flush=True)
                        break
                    d.write_bytes(MB_POSE, suave)
                    if yaw_pendente is not None:
                        d.write_bytes(p5 + 0x14, struct.pack(">f", yaw_pendente))
                ultima = suave or ultima
            if agora >= proximo_log:
                if ultima is not None:
                    dif = diferenca_mailbox(d, base_p, ultima)
                    print("  t=%4.1fs env=%d rec=%d apl=%d rej=%s copias=%d "
                          "mailbox_aplicada=%.3f (estaveis %d)"
                          % (agora, enviados, recebidos, aplicados, rejeitados or {},
                             _u32(d, CONT_COPIA), dif[0], dif[1]), flush=True)
                else:
                    print("  t=%4.1fs env=%d rec=%d rej=%s aguardando peer"
                          % (agora, enviados, recebidos, rejeitados or {}), flush=True)
                proximo_log += 0.5
            time.sleep(1.0 / 60.0 if buffer is not None else 0.001)
    finally:
        sock.close()
        d.write_bytes(MB_ENABLE, struct.pack(">I", 0))
        if a.manter:
            print("MANTIDO; backup: %s" % caminho)
        else:
            restaurar(d, backup)
    print("resumo: enviados=%d recebidos=%d aplicados=%d bloqueados=%d rejeitados=%s"
          % (enviados, recebidos, aplicados, bloqueados, rejeitados or {}))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
