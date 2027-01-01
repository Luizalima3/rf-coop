"""Endpoint UDP do coop: envia o jogador local e aplica o remoto na condução.

Cada endpoint roda um processo, conectado a UMA instância (PID explícito):
  1. identifica o jogador local por correlação (ou aceita --slot validado) e
     valida ponteiro/vtable/posição/cena/mapa;
  2. valida o puppet do slot 5 (vtable, vivo, raiz visual);
  3. lê a posição autoritativa com coerência entre frames e envia pacotes
     `protocolo_coop` a --hz;
  4. recebe datagramas, valida ORIGEM (IP/porta do par), sessão, jogador,
     sequência e atraso, e publica o delta na AUX_CONDUCAO (cave T92/T93);
  5. se os pacotes pararem (Receptor.remoto() == None), desativa a condução -
     nunca continua aplicando posição antiga;
  6. ao encerrar: condução desativada, SessaoLeitura fechada e DME un_hook.

Dois modos de escrita (escolha por --conducao; a ponte atual joga com
--conducao, ver jogar_casa.py):
  - COM --conducao (condução delta, padrão desta ponte): o endpoint publica
    na AUX_CONDUCAO APENAS +0x100 (vetor delta), +0x110 (validade) e
    +0x114 (sequência). Os campos de consumo +0x118 (flag), +0x11C (última
    sequência consumida) e +0x120 (contador) pertencem à cave T92/T93 —
    o endpoint só os LÊ. Desde a T96 cada sequência é aplicada UMA vez pela
    cave, mesmo que a validade siga ativa por vários frames; o endpoint
    publica validity-last (invalida, escreve delta/seq, revalida).
  - SEM --conducao (POC histórica de posição absoluta): aplica XYZ direto
    no puppet pela mailbox2 (dispatcher p2_puppet_dispatch).

Nada é gravado no save.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import math
import socket
import struct
import sys
import time
import uuid
import zlib
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "experimentos"))

import pose_casa
from motion_rfcp import DestinoMotion
import estado_item_mao as item_mao  # noqa: E402
import protocolo_coop as pc  # noqa: E402
import puppet_layout as L  # noqa: E402
from camada_leitura import SessaoLeitura  # noqa: E402
from conexao_segura import conectar  # noqa: E402
import ownership_slot5 as OWN  # noqa: E402
from epoch_bridge import ContinuidadeFonte, MarcaEpoch, RastreadorGeracoes  # noqa: E402
from sincronizar_puppet import (  # noqa: E402
    IdentificacaoErro, LeitorDME, identificar_jogador, ler_coerente, validar_slot,
)
from ownership_slot5 import SessaoBytes  # noqa: E402
from maquina_puppet import MaquinaPuppet  # noqa: E402

AUX_CONDUCAO = 0x80800000
AUX_CONSUMIDOS = AUX_CONDUCAO + 0x120
ENTRY_CONDUCAO = 0x800625B8
CAVE_CONDUCAO = 0x80800400
CENA = 0x805706E8
MAPA = 0x8049912A
FRAME = 0x80570FF4
SAIDA = RAIZ / "00-comum" / "evidencias" / "ponte"
VT_PUPPET = 0x80363E80
# dispatcher_v5.bin: 88 B documentados em info_v5.txt; hash conferido em disco.
DISPATCHER_TAM = 128
DISPATCHER_SHA256 = "b03bb1456ea4b3897bcd7e47938298a264c32b5a769a50c48761a0633f8b70c4"


def sessao_de(texto: str) -> bytes:
    return hashlib.sha256(texto.encode()).digest()[:16]


def calcular_delta(anterior, novo, limite: float = 5.0):
    """Delta de mundo por pacote, com clamp de seguranca por eixo."""
    if anterior is None:
        return (0.0, 0.0, 0.0)
    return tuple(max(-limite, min(limite, float(novo[i]) - float(anterior[i])))
                 for i in range(3))


def perto_da_porta(pos):
    x, y, z = pos
    return -345 < x < 60 and -20 < y < 30 and 765 < z < 950


def deslocamento_casa(jogador):
    return 105 if jogador == 0 else -105


class VigiaFrame:
    """Novas sequencias de rede nao demonstram avanco da emulacao."""
    def __init__(self):
        self.frame = self.t = None

    def parado(self, frame, t):
        if self.frame != frame:
            self.frame, self.t = frame, t
        return t - self.t >= .35


def passo_casa(real, remoto, jogador, *, alinhar=False):
    """Na dupla alinhada o alvo é a coordenada do remetente. Altura nativa."""
    if not all(math.isfinite(v) for v in (*real, *remoto)):
        raise ValueError("posicao nao finita")
    alvo = (remoto[0] + (0 if alinhar else deslocamento_casa(jogador)), real[1], remoto[2])
    return calcular_delta(real, alvo)


def corrigir_exterior(real, remoto, jogador, corrigindo):
    """Deixa o integrador cuidar do terreno enquanto o avatar segue perto."""
    if not all(math.isfinite(v) for v in (*real, *remoto)):
        raise ValueError("posicao externa nao finita")
    x, y, z = remoto
    distancia = math.hypot(real[0] - x - deslocamento_casa(jogador), real[2] - z)
    altura = abs(real[1] - y)
    # Margem para degraus e histerese para nao alternar a cada pacote.
    return distancia > (8 if corrigindo else 20) or altura > (12 if corrigindo else 32)


class ControleExterior:
    """Uma retomada brusca pelo NPC apos convergencia exige posicao fixa na rede."""
    def __init__(self):
        self.convergiu = False
        self.direto = False
        self.corrigindo = False

    def atualizar(self, real, remoto, jogador):
        corrigir = corrigir_exterior(real, remoto, jogador, self.corrigindo)
        erro = math.hypot(real[0] - remoto[0] - deslocamento_casa(jogador),
                          real[2] - remoto[2])
        if self.convergiu and erro > 100:
            self.direto = True
        if not corrigir:
            self.convergiu = True
        self.corrigindo = corrigir or self.direto
        return self.corrigindo


MARGEM_REPOUSO = 94.0


def proteger_repouso(real, passo, local, destino=None, *, motion_remoto=None):
    """Limita só a aproximação do parceiro. O jogador local continua sob controle nativo."""
    # A inversão de sentido intercala marcha (11) entre duas corridas (12).
    movendo = (11, 12, 33, 34)
    parado = (0, 1, 29)
    corrida = local["motion"] in movendo and motion_remoto in movendo
    retomada = local["motion"] in movendo and motion_remoto in parado
    if not (corrida or retomada) and local["motion"] not in parado:
        return passo
    x, _, z = local["xyz"]
    dx, dz = real[0]-x, real[2]-z
    distancia = math.hypot(dx, dz)
    if not math.isfinite(distancia):
        raise ValueError("posição local não finita")
    if distancia == 0:
        return passo
    # Plano tangente ao limite. Mesmo com uma sobreposição anterior, não
    # empurrar mais para dentro nem inventar um passo para afastar o ator.
    nx, nz = dx/distancia, dz/distancia
    vx, vy, vz = passo
    radial = vx*nx + vz*nz
    # Em corrida simultânea reservar mais um passo de condução (20 unidades).
    margem = MARGEM_REPOUSO + (20. if corrida else 0.)
    excesso = -max(0., distancia-margem) - radial
    if excesso <= 0:
        return passo
    vx, vz = vx + excesso*nx, vz + excesso*nz
    if destino is not None:
        # Se a origem remota já passou para o outro lado, não ficar preso
        # contra o jogador. Contornar pelo lado mais curto sem aumentar o passo.
        tx, tz = destino[0]-x, destino[2]-z
        if tx*nx + tz*nz < 0 and math.hypot(tx, tz) >= 110:
            lado = 1 if tz*nx - tx*nz >= 0 else -1
            tangente = math.sqrt(max(0., passo[0]**2 + passo[2]**2 - (radial+excesso)**2))
            vx = (radial+excesso)*nx - lado*tangente*nz
            vz = (radial+excesso)*nz + lado*tangente*nx
    return vx, vy, vz


class ConducaoDelta:
    """Uma publicação em voo. O receptor conserva o estado remoto mais recente."""

    def __init__(self, *, aproximar_s05=False, acompanhar_s05=False, alinhar_s05=False,
                 recuperar_exterior=False):
        self.reserva_exterior = 12 if recuperar_exterior and acompanhar_s05 and alinhar_s05 else 0
        self.continuidade_exterior = None
        self.alinhar_s05 = alinhar_s05
        self.acompanhar_s05 = acompanhar_s05
        self.recuperacao_menu = 0
        self.passos_iniciais = 65 if aproximar_s05 else 0
        self.base = None
        self.ultima = None
        self.pendente = None
        self.log = None

    def atualizar(self, da, remoto, *, casa=None, apos_menu=False, local=None):
        validade = AUX_CONDUCAO + 0x110
        if remoto is None:
            self.reserva_exterior = 0
            self.continuidade_exterior = None
            self.recuperacao_menu = 0
            if self.ultima is not None:
                self.passos_iniciais = 0
            da.write_bytes(validade, bytes(4))
            self.base = self.pendente = None
            if self.log:
                self.log.update(validade=0, aguardando=False)
            return self.log

        flag, consumida, contador = struct.unpack(
            ">III", da.read_bytes(AUX_CONDUCAO + 0x118, 12))
        if flag not in (0, 1):
            raise ValueError("flag de consumo invalida")
        if self.pendente is not None:
            if not flag or consumida != self.pendente:
                return self.log
            self.pendente = None
            self.log.update(aguardando=False)

        seq = remoto.seq & 0xFFFFFFFF
        if remoto.seq == self.ultima:
            return self.log
        if flag and seq == consumida:
            # Reinicio do endpoint com a mesma sequencia ainda marcada na cave.
            da.write_bytes(validade, bytes(4))
            self.base = None
            return None

        limitado = False
        if casa is None:
            delta = calcular_delta(self.base, remoto.xyz)
        else:
            recuperar = False
            ptr, jogador = casa
            real = struct.unpack(">fff", da.read_bytes(ptr + L.ATOR_POS_AUTH, 12))
            delta = passo_casa(real, remoto.xyz, jogador, alinhar=self.alinhar_s05)
            offset = 0 if self.alinhar_s05 else deslocamento_casa(jogador)
            if apos_menu and self.acompanhar_s05 and self.base is None and self.ultima is not None:
                # Primeiro passo normal. Só acelerar após confirmar continuidade.
                self.recuperacao_menu = 12
            if self.passos_iniciais:
                dx = remoto.xyz[0] + offset - real[0]
                dz = remoto.xyz[2] - real[2]
                distancia = math.hypot(dx, dz)
                if self.reserva_exterior and (distancia > 200 or (self.base is not None and
                        math.hypot(remoto.xyz[0]-self.base[0], remoto.xyz[2]-self.base[2]) > 60)):
                    self.reserva_exterior = 0
                if 30 < distancia <= 1200:
                    fator = min(20.0, distancia - 10) / distancia
                    delta = (dx * fator, 0.0, dz * fator)
                    self.passos_iniciais -= 1
                else:
                    self.passos_iniciais = 0
            elif self.acompanhar_s05 and self.base is not None:
                dx = remoto.xyz[0] + offset - real[0]
                dz = remoto.xyz[2] - real[2]
                distancia = math.hypot(dx, dz)
                salto = math.hypot(remoto.xyz[0] - self.base[0], remoto.xyz[2] - self.base[2])
                if not (80 < distancia <= 200 and salto <= 60):
                    self.recuperacao_menu = 0
                # Uma reserva por encontro. Não renovar com pacotes ou novas curvas.
                quadro = getattr(remoto, "frame", None)
                if distancia > 200 or salto > 100 or (salto > 60 and not quadro):
                    self.reserva_exterior = 0
                elif self.reserva_exterior and salto > 60:
                    # Não consumir a reserva no salto. Exigir três avanços da fonte.
                    self.continuidade_exterior = (quadro, 0)
                elif self.reserva_exterior and self.continuidade_exterior:
                    anterior, bons = self.continuidade_exterior
                    if not quadro or quadro < anterior or quadro-anterior > 6:
                        self.reserva_exterior = 0
                    elif quadro > anterior:
                        bons = bons+1 if salto <= 30 else 0
                        self.continuidade_exterior = (quadro, bons) if bons < 3 else None
                recuperar = (self.reserva_exterior > 0 and self.continuidade_exterior is None
                             and 80 < distancia <= 200 and salto <= 60)
                if recuperar:
                    self.reserva_exterior -= 1
                if recuperar or self.recuperacao_menu or (0 < distancia <= 80 and salto <= 60):
                    if self.recuperacao_menu:
                        self.recuperacao_menu -= 1
                    fator = min(1.0, 20.0 / distancia)
                    delta = (dx * fator, 0.0, dz * fator)
            if local is not None:
                pedido = delta
                delta = proteger_repouso(real, pedido, local, remoto.xyz,
                                         motion_remoto=getattr(remoto, "motion", None))
                limitado = pedido != delta
        da.write_bytes(validade, bytes(4))
        da.write_bytes(AUX_CONDUCAO + 0x100, struct.pack(">fff", *delta))
        da.write_bytes(AUX_CONDUCAO + 0x114, struct.pack(">I", seq))
        da.write_bytes(validade, struct.pack(">I", 1))
        # Nao transformar saltos de cena em movimento prolongado.
        self.base = tuple(remoto.xyz)
        self.ultima = remoto.seq
        self.pendente = seq
        self.log = dict(seq=seq, xyz=list(delta), validade=1, aguardando=True,
                        consumidos_antes=contador)
        if limitado:
            self.log["contato"] = True
        if casa is not None and recuperar:
            self.log["curva"] = True
        return self.log



def destinos_de_limpeza(da) -> dict:
    """Assinatura verificada NO MOMENTO da escrita, por destino (T104).

    Endereco fixo sozinho nao prova posse: depois de troca de cena ou perda
    da instalacao, so escrevemos onde a assinatura continua conferindo.
    Retorna {"aux": bool, "pose": bool, "mailbox2": bool}; qualquer erro de
    leitura vale False (fail-closed, sem escrever).
    """
    out = {"aux": False, "pose": False, "mailbox2": False}
    try:
        from instalar_conducao_puppet import montar_cave, _branch, ENTRY, CAVE
        cave_bytes = montar_cave()
        if (struct.unpack(">I", da.read_bytes(ENTRY, 4))[0] == _branch(ENTRY, CAVE)
                and bytes(da.read_bytes(CAVE, len(cave_bytes))) == cave_bytes):
            out["aux"] = True
    except Exception:
        pass
    try:
        import pose_casa as _pc
        entrada = struct.unpack(">I", da.read_bytes(_pc.pose.VTABLE_ENTRADA, 4))[0]
        # assinatura da cave de pose: entrada aponta para a cave e o hash confere
        import hashlib as _hl
        tamanho = len(_pc.pose.CAVE_BIN.read_bytes()) if _pc.pose.CAVE_BIN.is_file() else 0
        if entrada == _pc.pose.CAVE and tamanho and                 _hl.sha256(bytes(da.read_bytes(_pc.pose.CAVE, tamanho))).hexdigest() == _pc.HASH:
            out["pose"] = True
    except Exception:
        pass
    try:
        hook_ok = struct.unpack(">I", da.read_bytes(L.HOOK, 4))[0] == \
            (0x48000000 | ((L.CAVE - L.HOOK) & 0x03FFFFFC))
        # hook sozinho NAO basta: sem o binario do dispatcher nao ha como
        # conferir a assinatura - falhar fechado (nao escrever).
        disp = RAIZ / "02-implementacao/A-gecko-powerpc/hooks/p2_puppet_dispatch.bin"
        if hook_ok and disp.is_file():
            esperado = disp.read_bytes()
            # comprimento + hash referenciais: prefixo truncado NAO e assinatura
            hook_ok = (len(esperado) == DISPATCHER_TAM
                       and hashlib.sha256(esperado).hexdigest() == DISPATCHER_SHA256
                       and hashlib.sha256(
                           bytes(da.read_bytes(L.DISPATCHER, DISPATCHER_TAM))
                       ).hexdigest() == DISPATCHER_SHA256)
        elif hook_ok:
            hook_ok = False   # binario ausente: sem assinatura, nao escrever
        out["mailbox2"] = bool(hook_ok)
    except Exception:
        pass
    return out
def avaliar_saida_casa(cena_ok: bool, identidade_casa_ok: bool) -> int | None:
    """Codigo de saida da casa: 5 = identidade (precedencia), 4 = cena, None = segue.

    Identidade invalida prevalece sobre mudanca de cena: com os dois invalidos
    o retorno e 5 (falha), nunca 4 (saida esperada).
    """
    if not identidade_casa_ok:
        return 5
    if not cena_ok:
        return 4
    return None


def executar_limpeza(da, visual, delta_verificado) -> dict:
    """Escritas de encerramento gated pela assinatura de CADA destino.

    Cada destino e independente: excecao num nao impede os outros. Retorna
    o que foi efetivamente escrito (para log/limite explicito). Nenhuma
    escrita acontece onde a assinatura nao conferiu.
    """
    destinos = destinos_de_limpeza(da)
    feitos = {"pose": False, "aux": False, "mailbox2": False}
    if visual is not None and destinos["pose"]:
        try:
            visual.aplicar(da, None)
            feitos["pose"] = bytes(da.read_bytes(pose_casa.pose.MB_ENABLE, 4)) == bytes(4)
        except Exception:
            pass
    if delta_verificado and destinos["aux"]:
        try:
            da.write_bytes(AUX_CONDUCAO + 0x110, bytes(4))
            feitos["aux"] = bytes(da.read_bytes(AUX_CONDUCAO + 0x110, 4)) == bytes(4)
        except Exception:
            pass
    if destinos["mailbox2"]:
        try:
            da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
            feitos["mailbox2"] = bytes(da.read_bytes(L.MAILBOX2, 4)) == bytes(4)
        except Exception:
            pass
    return feitos


def decidir_aplicacao(remoto: pc.EstadoRemoto | None, cena_local: int, mapa_local: int):
    """(aplicar, motivo) - regra pura para validar o estado remoto antes de escrever."""
    if remoto is None:
        return False, "sem_pacote_recente"
    if remoto.cena != cena_local:
        return False, f"cena_divergente ({remoto.cena} != {cena_local})"
    if remoto.mapa != mapa_local:
        return False, f"mapa_divergente ({remoto.mapa} != {mapa_local})"
    if not all(math.isfinite(v) for v in remoto.xyz):
        return False, "posicao_invalida"
    return True, "ok"


def validar_puppet(d) -> tuple[bool, dict]:
    """Valida o puppet no slot 5: vtable, estado de vida e raiz visual."""
    p5 = struct.unpack(">I", d.read_bytes(L.ENDERECO_PUPPET, 4))[0]
    if not p5:
        return False, {"motivo": "slot 5 sem ponteiro"}
    vtable = struct.unpack(">I", d.read_bytes(p5, 4))[0]
    vivo = struct.unpack(">I", d.read_bytes(p5 + L.ATOR_VIVO, 4))[0]
    raiz = struct.unpack(">I", d.read_bytes(p5 + L.ATOR_RAIZ, 4))[0]
    estado = struct.unpack(
        ">I", d.read_bytes(L.ATOR_ESTADO_BLOCO + L.SLOT_PUPPET * L.ATOR_ESTADO_STRIDE
                           + L.ATOR_ESTADO_OFF, 4))[0]
    info = {"ptr": f"0x{p5:08X}", "vtable": f"0x{vtable:08X}", "vivo": vivo,
            "raiz": f"0x{raiz:08X}", "estado": estado}
    if vtable != VT_PUPPET:
        return False, {**info, "motivo": "vtable inesperada"}
    if vivo != 1:
        return False, {**info, "motivo": "puppet nao vivo"}
    if not raiz:
        return False, {**info, "motivo": "sem raiz visual"}
    return True, info


class Metricas:
    """Contadores separados - escrita na mailbox NAO e pacote recebido."""

    def __init__(self):
        self.recebidos = 0
        self.aceitos = 0
        self.rejeitados = {"origem": 0, "sessao": 0, "proprio": 0,
                           "ordem": 0, "atrasado": 0, "outro": 0}
        self.ciclos_mailbox = 0
        self._aplicadas: set[int] = set()
        self.ultimo_pacote_em: float | None = None
        self.enviados = 0
        # acumulados por ciclo: NAO confundir com escrita na mailbox
        self.pacotes_drenados = 0
        self.ciclos_limite_udp = 0
        self.envios_bloqueados = 0
        self.bloqueios_envio: dict[str, int] = {}

    def bloquear_envio(self, motivo: str) -> None:
        self.envios_bloqueados += 1
        self.bloqueios_envio[motivo] = self.bloqueios_envio.get(motivo, 0) + 1

    def registrar_drenagem(self, drenados: int, limite: int) -> None:
        """Registra o lote de UM ciclo de drenagem UDP.

        - `pacotes_drenados`: soma dos datagramas retirados do socket nos lotes.
          Ao fim de cada ciclo e igual a `recebidos` por construcao (cada
          datagrama e contado uma vez em `drenar_datagramas`); serve para medir o
          tamanho do lote e detectar o limite.
        - `ciclos_limite_udp`: ciclos em que o lote atingiu `limite`. Limite
          atingido = limite/possivel backlog, NAO perda comprovada de pacotes.
        """
        if not isinstance(drenados, int) or drenados < 0:
            raise ValueError("drenados deve ser inteiro >= 0")
        self.pacotes_drenados += drenados
        if limite > 0 and drenados >= limite:
            self.ciclos_limite_udp += 1

    def aceitar(self, msg: pc.EstadoRemoto, agora: float) -> None:
        self.aceitos += 1
        self.ultimo_pacote_em = agora

    def registrar_mailbox(self, seq: int) -> None:
        self.ciclos_mailbox += 1
        self._aplicadas.add(seq)

    def tempo_desde_ultimo(self, agora: float) -> float | None:
        if self.ultimo_pacote_em is None:
            return None
        return round(agora - self.ultimo_pacote_em, 3)

    def resumo(self, agora: float) -> dict:
        return {"enviados": self.enviados, "recebidos": self.recebidos,
                "unicos_aceitos": self.aceitos,
                "sequencias_aplicadas": len(self._aplicadas),
                "ciclos_mailbox": self.ciclos_mailbox,
                "pacotes_drenados": self.pacotes_drenados,
                "drenados_igual_recebidos": self.pacotes_drenados == self.recebidos,
                "ciclos_limite_udp": self.ciclos_limite_udp,
                "envios_bloqueados": self.envios_bloqueados,
                "bloqueios_envio": dict(self.bloqueios_envio),
                "rejeitados": dict(self.rejeitados),
                "tempo_desde_ultimo_pacote_s": self.tempo_desde_ultimo(agora)}


def drenar_datagramas(sock, receptor: pc.Receptor, *, peer: str, peer_port: int,
                      metricas: Metricas, max_pacotes: int = 64,
                      agora: float | None = None, visual=None) -> int:
    """Drena um lote limitado. O epoch e responsabilidade UNICA do Receptor."""
    if max_pacotes < 1:
        raise ValueError("max_pacotes deve ser >= 1")
    processados = 0
    for _ in range(max_pacotes):
        try:
            dados, origem = sock.recvfrom(4096)
        except (socket.timeout, OSError):
            break
        processados += 1
        metricas.recebidos += 1
        if (origem[0], origem[1]) != (peer, peer_port):
            metricas.rejeitados["origem"] += 1
            continue
        if visual is not None:
            codec = visual if isinstance(visual, pose_casa.DirecaoCasa) else pose_casa
            separado = codec.separar(dados, v3=receptor.modo == "v3")
            if separado is None:
                metricas.rejeitados["pose"] = metricas.rejeitados.get("pose", 0) + 1
                continue
            dados, extra = separado
        msg = receptor.aceitar(dados)   # inclui epoch/confirmacao uma unica vez
        if msg is not None:
            if visual is not None:
                visual.seq, visual.extra = msg.seq, extra
            metricas.aceitar(msg, time.time() if agora is None else agora)
    for chave, valor in receptor.rejeitados.items():
        metricas.rejeitados[chave] = valor
    return processados


def _ler_pos(s, slot: int):
    ptr = s.u32(L.POOL + slot * 4) or 0
    if not ptr:
        return None
    return _ler_pos_ator(s, ptr)

# Position reader bound to the captured actor pointer.
def _ler_pos_ator(s, ator: int | None):
    if not ator:
        return None
    v = s.floats(ator + L.ATOR_POS_AUTH, 3)
    return [float(x) for x in v] if v else None

def _identidade_coleta(d, slot: int) -> dict:
    ident = OWN.ler_identidade(SessaoBytes(d), slot)
    try:
        ident["estado_bloco"] = struct.unpack(
            ">I", d.read_bytes(L.ATOR_ESTADO_BLOCO + slot * L.ATOR_ESTADO_STRIDE
                               + L.ATOR_ESTADO_OFF, 4))[0]
    except Exception:  # noqa: BLE001
        ident["estado_bloco"] = None
    return ident

def _assinatura_origem(ident: dict) -> tuple:
    return tuple(ident.get(k) for k in
                 ("slot", "ator", "vtable", "classe", "raiz", "ids", "flag_260", "estado_bloco"))


def coletar_origem_v2(d, sessao_leitura, slot: int, leitor_frame, leitor_cena):
    # Captura e valida identidade, cena, frame e posição do mesmo ator.
    antes = _identidade_coleta(d, slot)
    if not antes.get("valida") or not antes.get("ator"):
        return None, antes, None, None, "identidade_inicial_ilegivel"
    ptr = antes["ator"]
    cena_antes = leitor_cena()
    frame = None
    def leitura():
        nonlocal frame
        frame_antes, cena_local = leitor_frame(), leitor_cena()
        pos_local = _ler_pos_ator(sessao_leitura, ptr)
        frame_depois, cena_depois = leitor_frame(), leitor_cena()
        frame = frame_depois
        return (pos_local if frame_antes == frame_depois
                and cena_antes == cena_local == cena_depois else None)
    pos, meta = ler_coerente(LeitorDME(d), leitura)
    depois = _identidade_coleta(d, slot)
    cena_depois = leitor_cena()
    if not meta.get("coerente") or pos is None:
        return None, antes, frame, cena_antes, "leitura_local_incoerente"
    if cena_antes != cena_depois:
        return None, antes, frame, cena_antes, "cena_mudou"
    if _assinatura_origem(antes) != _assinatura_origem(depois):
        return None, antes, frame, cena_antes, "identidade_origem_mudou"
    return [float(v) for v in pos], antes, frame, cena_antes, None

def coletar_origem_v3(d, sl, slot):
    """A identidade envolve a leitura de posicao, motion, cena e mapa."""
    antes = _identidade_coleta(d, slot)
    if (slot != 0 or not antes.get("valida") or antes["vtable"] != 0x803500D0
            or not OWN.ponteiro_valido(antes["raiz"]) or antes["estado_bloco"] is None
            or antes["ator"] == sl.u32(L.ENDERECO_PUPPET)):
        return None, antes, "origem_invalida"

    def leitura():
        ator = antes["ator"]
        frame, cena, mapa = sl.u32(FRAME), sl.u32(CENA), d.read_bytes(MAPA, 1)[0]
        pos = _ler_pos_ator(sl, ator)
        try:
            motion = sl.u32(ator + 0x100)
        except Exception:
            motion = None
        if type(motion) is not int or not 0 <= motion <= 0x7FFFFFFF:
            motion = pc.MOTION_AUSENTE
        if (not pos or not all(math.isfinite(v) for v in pos) or frame is None or cena is None or
                (frame, cena, mapa) != (sl.u32(FRAME), sl.u32(CENA), d.read_bytes(MAPA, 1)[0])):
            return None
        return dict(frame=frame, cena=cena, mapa=mapa, xyz=tuple(pos), motion=motion)

    dados, meta = ler_coerente(sl, leitura)
    depois = _identidade_coleta(d, slot)
    if not depois.get("valida") or _assinatura_origem(antes) != _assinatura_origem(depois):
        return None, antes, "identidade_origem_mudou"
    if not meta["coerente"] or dados is None:
        return None, antes, "leitura_local_incoerente"
    return dados, antes, None


def emitir_v3(d, sl, slot, rastreador, sessao, jogador, seq):
    monitor = isinstance(rastreador, ContinuidadeFonte)
    if monitor:
        evento = rastreador.ler(sessao, jogador)
        if evento is None or evento.processo != getattr(sl, "pid", None):
            rastreador.encerrado = True
            return None, None, {}, "monitor_indisponivel"
    dados, ident, erro = coletar_origem_v3(d, sl, slot)
    if monitor:
        if erro:
            rastreador.encerrado = True
            return None, dados, ident, erro
        erro = rastreador.confirmar(evento, sessao, jogador, dados, ident)
        if erro:
            return None, dados, ident, erro
        pacote = pc.empacotar_v3(sessao=sessao, jogador=jogador, seq=seq, **dados,
                                 geracao_cena=evento.geracao_cena, geracao_ator=evento.geracao_ator)
        return pacote, dados, ident, None
    if erro:
        rastreador.observar(cena=None, ator=None, leitura_ok=False)
        return None, dados, ident, erro
    campos = ("ator", "vtable", "classe", "raiz", "ids", "flag_260", "estado_bloco")
    g = rastreador.observar(cena=dados["cena"], leitura_ok=True,
                            **{k: ident[k] for k in campos})
    if not (g["valido"] and g["confiavel"]):
        return None, dados, ident, "geracao_" + g["continuidade"]
    pacote = pc.empacotar_v3(sessao=sessao, jogador=jogador, seq=seq, **dados,
                             geracao_cena=g["geracao_cena"], geracao_ator=g["geracao_ator"])
    return pacote, dados, ident, None


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--jogador", type=int, choices=pc.JOGADORES, required=True)
    p.add_argument("--slot", type=int, default=None, help="slot do jogador local")
    p.add_argument("--port", type=int, required=True)
    p.add_argument("--bind", default="127.0.0.1",
                   help="endereco local de bind (127.0.0.1 padrao; 0.0.0.0 para LAN)")
    p.add_argument("--peer", default="127.0.0.1")
    p.add_argument("--peer-port", type=int, required=True)
    p.add_argument("--sessao-id", default=None,
                   help="id da sessao (igual nos dois endpoints); se omitido, gera um novo")
    p.add_argument("--segundos", type=float, default=180)
    p.add_argument("--hz", type=float, default=20)
    p.add_argument("--max-pacotes-ciclo", type=int, default=1,
                   help="limite de datagramas drenados por ciclo; padrao 1 (conservador, "
                        "comportamento antigo) ate evidencia A/B com dois clientes reais")
    p.add_argument("--max-idade-ms", type=int, default=2000)
    p.add_argument("--min-amostras", type=int, default=10)
    p.add_argument("--min-correlacao", type=float, default=0.5)
    p.add_argument("--timeout-id", type=float, default=60)
    p.add_argument("--sem-correlacao", action="store_true",
                   help="exige --slot e pula a identificacao por correlacao")
    p.add_argument("--saida", type=Path, default=None, help="JSONL de evidencia por amostra")
    p.add_argument("--limiar-pausa", type=float, default=0.5,
                   help="segundos de contadores parados para confirmar pausa")
    p.add_argument("--suavizar-retomada", type=float, default=0.0,
                   help="unidades/s no maximo por atualizacao na retomada (0 = desligado)")
    p.add_argument("--conducao", action="store_true",
                   help="dirige o puppet pela cave T92/T93 (mailbox delta); "
                        "desliga a escrita de posicao absoluta na mailbox2")
    p.add_argument("--interpolacao-atraso-ms", type=int, default=0,
                   help="atraso do buffer temporal XYZ (0 = desligado; teste offline antes de usar)")
    versao = p.add_mutually_exclusive_group()
    versao.add_argument("--motion-v3", action="store_true",
                        help="RFCP V3 experimental com epoch obrigatorio e motion do slot 0")
    versao.add_argument("--epoch-v2", action="store_true",
                   help="experimental: filtra pacotes V2 por geracao de cena/ator; "
                        "modo seguro bloqueia continuidade presumida")
    p.add_argument("--lan", action="store_true",
                   help="outra maquina: relogio local monotonico e nenhuma "
                        "comparacao com o timestamp de parede do peer "
                        "(exige --bind/--peer nao-loopback; verMapa EV-53)")
    p.add_argument("--casa", action="store_true", help="aproximacao local no estado s05")
    p.add_argument("--raiz-exterior", type=lambda s: int(s, 0))
    p.add_argument("--ate-porta", action="store_true")
    a = p.parse_args(argv)
    com_epoch = a.epoch_v2 or a.motion_v3
    if a.motion_v3 and (not a.sessao_id or a.slot != 0 or a.raiz_exterior is not None
                        or a.interpolacao_atraso_ms or a.max_idade_ms <= 0):
        p.error("--motion-v3 exige --sessao-id, --slot 0 e idade positiva, sem exterior ou interpolacao")
    if a.ate_porta and (not a.casa or a.raiz_exterior is not None):
        p.error("--ate-porta exige a pousada")
    if a.raiz_exterior is not None and (not a.casa or not 0x90000000 <= a.raiz_exterior < 0x94000000
                                        or a.raiz_exterior in (0x929FC940, 0x92A07FC0)):
        p.error("Raiz externa invalida ou fora do modo local")
    if a.casa and (a.epoch_v2 or a.interpolacao_atraso_ms or not a.conducao or a.slot != 0 or a.peer != "127.0.0.1"
                   or a.bind != "127.0.0.1" or not a.sessao_id or a.lan):
        p.error("--casa exige conducao, slot 0, sessao e loopback")
    if a.lan and (a.bind == "127.0.0.1" or a.peer == "127.0.0.1" or not a.sessao_id):
        p.error("--lan exige --bind/--peer nao-loopback e --sessao-id comum")
    if a.interpolacao_atraso_ms < 0:
        p.error("--interpolacao-atraso-ms deve ser >= 0")
    if a.max_pacotes_ciclo < 1:
        p.error("--max-pacotes-ciclo deve ser >= 1")

    if a.sessao_id:
        sessao_id = a.sessao_id
    else:
        sessao_id = uuid.uuid4().hex
        print(f"AVISO: --sessao-id omitido; gerado {sessao_id!r}. "
              f"Use --sessao-id {sessao_id} no outro endpoint.", flush=True)
    sessao = sessao_de(sessao_id)

    sl = SessaoLeitura(pid=a.pid)
    da = conectar(a.pid)
    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind((a.bind, a.port))
    sock.settimeout(0.01)
    marca = MarcaEpoch() if com_epoch else None
    receptor = pc.Receptor(sessao, a.jogador, max_idade_ms=a.max_idade_ms,
                           relogio=time.monotonic if a.lan else time.time,
                           ignorar_timestamp_remoto=a.lan,
                           modo="v3" if a.motion_v3 else "v2" if a.epoch_v2 else "v1", epoch=marca)
    rastreador = RastreadorGeracoes() if com_epoch else None
    metricas = Metricas()
    saida = a.saida or (SAIDA / f"endpoint_{a.jogador}_{a.pid}_{datetime.now():%Y%m%d_%H%M%S}.jsonl")
    saida.parent.mkdir(parents=True, exist_ok=True)
    visual = None
    delta_verificado = False
    destino_motion = None
    evid = saida.open("a", encoding="utf-8")
    try:
        ok, info_puppet = validar_puppet(da)
        if not ok:
            print("ABORTADO: puppet invalido:", info_puppet)
            return 2
        if a.motion_v3:
            destino_motion = DestinoMotion(da, int(info_puppet["ptr"], 16))
        if a.conducao:
            patch_esperado = 0x48000000 | ((CAVE_CONDUCAO - ENTRY_CONDUCAO) & 0x03FFFFFC)
            if struct.unpack(">I", da.read_bytes(ENTRY_CONDUCAO, 4))[0] != patch_esperado:
                print("ABORTADO: cave de conducao nao instalada no entry")
                return 2
            modo_aux = struct.unpack(">I", da.read_bytes(AUX_CONDUCAO + 0x10C, 4))[0]
            if modo_aux != 1:
                print("ABORTADO: auxiliar nao esta no modo delta (modo=%r)" % modo_aux)
                return 2
            sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/caves_hooks"))
            from instalar_conducao_puppet import montar_cave, validar_puppet as validar_pc00n
            esperado = montar_cave()
            if da.read_bytes(CAVE_CONDUCAO, len(esperado)) != esperado:
                print("ABORTADO: cave divergente, consumo por sequencia nao garantido")
                return 2
            delta_verificado = True
            da.write_bytes(AUX_CONDUCAO + 0x110, bytes(4))
            print("Exterior via delta com correcao de desvio" if a.raiz_exterior else "Conducao T96 via delta")
        try:
            if a.sem_correlacao:
                if a.slot is None:
                    raise IdentificacaoErro("--sem-correlacao exige --slot")
                slot, info_id = a.slot, {"modo": "slot explicito"}
            else:
                print("identificando o jogador local (mova o personagem)...", flush=True)
                slot, info_id = identificar_jogador(sl, a.slot, a.min_amostras,
                                                   a.min_correlacao, a.timeout_id, 10)
            ok, info_slot = validar_slot(sl, slot)
            if not ok:
                raise IdentificacaoErro(str(info_slot))
        except IdentificacaoErro as e:
            print("ABORTADO:", e)
            return 3
        print("puppet:", json.dumps(info_puppet, ensure_ascii=False))
        print("jogador local:", json.dumps({**info_id, **info_slot}, ensure_ascii=False))
        print(f"endpoint jogador={a.jogador} pid={a.pid} bind={a.bind}:{a.port} "
              f"peer={a.peer}:{a.peer_port} sessao={sessao_id} evid={saida}", flush=True)

        # identidade inicial do puppet: o ator NAO pode ser substituído no meio
        visual = pose_casa.PoseCasa(da, a.raiz_exterior) if a.casa else None
        conducao = ConducaoDelta()
        exterior = ControleExterior()
        corrigindo = False
        ultimo_delta_publicado = None
        identidade = {"ptr": int(info_puppet["ptr"], 16), "vtable": VT_PUPPET}
        maquina = MaquinaPuppet(limiar_pausa_s=a.limiar_pausa,
                                suavizar_u_s=a.suavizar_retomada)
        ultimo_real = None
        falhas = {"puppet_invalido": 0}
        seq = 0
        vigia_local, vigia_remota = VigiaFrame(), VigiaFrame()
        t0 = time.time()
        ultimo_log = 0.0
        porta = False
        while time.time() - t0 < a.segundos:
            agora = time.time()
            # --- recepcao com validacao de origem ---
            pacotes_drenados = drenar_datagramas(
                sock, receptor, peer=a.peer, peer_port=a.peer_port,
                metricas=metricas, max_pacotes=a.max_pacotes_ciclo, agora=agora, visual=visual)
            metricas.registrar_drenagem(pacotes_drenados, a.max_pacotes_ciclo)

            # --- estado remoto / decisao ---
            remoto = (receptor.interpolado(a.interpolacao_atraso_ms)
                      if a.interpolacao_atraso_ms else receptor.remoto())
            cena = struct.unpack(">I", da.read_bytes(CENA, 4))[0]
            mapa = da.read_bytes(MAPA, 1)[0]

            # identidade e continuidade do puppet a cada ciclo
            p5 = struct.unpack(">I", da.read_bytes(L.ENDERECO_PUPPET, 4))[0]
            vt = struct.unpack(">I", da.read_bytes(p5, 4))[0] if p5 else 0
            vivo = struct.unpack(">I", da.read_bytes(p5 + L.ATOR_VIVO, 4))[0] if p5 else 0
            raiz = struct.unpack(">I", da.read_bytes(p5 + L.ATOR_RAIZ, 4))[0] if p5 else 0
            estado_ator = struct.unpack(
                ">I", da.read_bytes(L.ATOR_ESTADO_BLOCO + L.SLOT_PUPPET
                                    * L.ATOR_ESTADO_STRIDE + L.ATOR_ESTADO_OFF, 4))[0]
            motivos_identidade = OWN.avaliar_instancia_puppet(
                ator=p5, esperado=identidade["ptr"], vtable=vt, vivo=vivo,
                raiz=raiz, estado_bloco=estado_ator,
                vtable_esperada=identidade["vtable"])
            identidade_ok = not motivos_identidade
            if a.casa:
                identidade_casa_ok = (
                        identidade_ok
                        and raiz == visual.raiz == int(info_puppet["raiz"], 16)
                        and validar_pc00n(da) == (p5, [])
                        and sl.u32(L.POOL) == 0x929E48E0
                        and sl.u32(0x929E48E0) == 0x803500D0
                        and sl.u32(0x929E48E0 + 0x70) == 0x929FC940)
                codigo_casa = avaliar_saida_casa((cena, mapa) == (visual.cena, 33), identidade_casa_ok)
                if codigo_casa == 5:
                    # FALHA de identidade: codigo 5 (terminal-falha no lancador).
                    # NADA e escrito apos a invalidacao aqui; so o finally roda
                    # (com revalidacao de assinatura antes de tocar cada destino).
                    print("Encerrando: identidade fora do estado da casa", flush=True)
                    return 5
                if codigo_casa == 4:
                    # Saida de cena ESPERADA (identidades conferidas):
                    # neutraliza a conducao ANTES do retorno 4.
                    if a.conducao and destinos_de_limpeza(da)["aux"]:
                        conducao.atualizar(da, None)
                    print("Encerrando: mudanca de cena detectada", flush=True)
                    return 4
                if a.ate_porta and perto_da_porta(struct.unpack(
                        ">fff", da.read_bytes(pose_casa.JOGADOR + L.ATOR_POS_AUTH, 12))):
                    porta = True
                    break
            falha = None
            if not identidade_ok:
                falhas["puppet_invalido"] += 1
                falha = ("puppet_substituido" if p5 != identidade["ptr"]
                         else "puppet_invalido")
                da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
                if a.conducao:
                    conducao.atualizar(da, None)

            # contadores e frame em leitura coerente (frame antes/depois)
            def _ler_contadores():
                return (struct.unpack(">I", da.read_bytes(FRAME, 4))[0],
                        struct.unpack(">I", da.read_bytes(
                            L.endereco_contador(L.CONTADOR_HITS), 4))[0],
                        struct.unpack(">I", da.read_bytes(
                            L.endereco_contador(L.CONTADOR_TOTAL), 4))[0])

            (frame_atual, hit_atual, total_atual), meta_ctr = ler_coerente(
                LeitorDME(da), _ler_contadores)

            instante = time.monotonic()
            local_parado = a.casa and vigia_local.parado(frame_atual, instante)
            if a.casa and (local_parado or (remoto and vigia_remota.parado(remoto.frame, instante))):
                remoto = None
            decisao = maquina.atualizar(
                agora=agora, frame=frame_atual, hits=hit_atual, total=total_atual,
                identidade_ok=identidade_ok,
                remoto=tuple(remoto.xyz) if remoto else None,
                real=tuple(ultimo_real) if ultimo_real else None)
            if decisao.transicao:
                print(f"  [{decisao.estado}] {decisao.transicao}", flush=True)

            cena_ok, motivo_cena = decidir_aplicacao(remoto, cena, mapa)
            # nunca reativa a mailbox de uma mensagem antiga apos reconstrucao
            aplicar = decisao.aplicar and cena_ok and identidade_ok
            entrega_motion = None
            if destino_motion is not None:
                entrega_motion = destino_motion.atualizar(remoto, aplicar)
                if destino_motion.encerrado:
                    return 5
            if a.conducao:
                if visual is not None:
                    visual.aplicar(da, remoto if aplicar else None, motion_nativo=entrega_motion is not None)
                corrigindo = bool(a.raiz_exterior is not None and aplicar and exterior.atualizar(
                    struct.unpack(">fff", da.read_bytes(p5 + L.ATOR_POS_AUTH, 12)),
                    remoto.xyz, a.jogador))
                if not corrigindo:
                    if a.raiz_exterior is not None:
                        # Desarmar a posicao absoluta antes de publicar o delta.
                        da.write_bytes(L.MAILBOX2, bytes(4))
                    ultimo_delta_publicado = conducao.atualizar(
                        da, remoto if aplicar else None, casa=(p5, a.jogador) if a.casa else None)
                    aplicar = False
                else:
                    # No exterior o NPC anda sozinho mesmo com o delta de rede.
                    ultimo_delta_publicado = conducao.atualizar(da, None)
            motivo = decisao.motivo
            if decisao.aplicar and not cena_ok:
                motivo = motivo_cena
            if not identidade_ok:
                motivo = falha
            if aplicar:
                alvo = decisao.alvo or remoto.xyz
                if a.raiz_exterior is not None:
                    x, y, z = remoto.xyz
                    alvo = (x + deslocamento_casa(a.jogador), y, z)
                    da.write_bytes(L.MAILBOX2, bytes(4))
                da.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", *alvo))
                da.write_bytes(L.MAILBOX2, struct.pack(">I", 1))
                metricas.registrar_mailbox(remoto.seq)
            else:
                da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))

            # --- leitura local coerente + envio ---
            pacote = None
            origem_ident = None
            origem_cena = None
            frame_local = 0
            motivo_bloqueio = None
            amostra_v3 = None
            if a.motion_v3:
                pacote, amostra_v3, origem_ident, motivo_bloqueio = emitir_v3(
                    da, sl, slot, rastreador, sessao, a.jogador, seq)
                pos = amostra_v3["xyz"] if amostra_v3 else None
                if amostra_v3:
                    frame_local, origem_cena = amostra_v3["frame"], amostra_v3["cena"]
                if motivo_bloqueio:
                    metricas.bloquear_envio(motivo_bloqueio)
            elif a.epoch_v2:
                pos, origem_ident, frame_local, origem_cena, motivo_bloqueio = coletar_origem_v2(
                    da, sl, slot, lambda: sl.u32(FRAME) or 0,
                    lambda: struct.unpack(">I", da.read_bytes(CENA, 4))[0])
                if motivo_bloqueio:
                    metricas.bloquear_envio(motivo_bloqueio)
                else:
                    g = rastreador.observar(
                        cena=origem_cena, ator=origem_ident["ator"], leitura_ok=True,
                        vtable=origem_ident["vtable"], classe=origem_ident["classe"],
                        raiz=origem_ident["raiz"], ids=origem_ident["ids"],
                        flag_260=origem_ident["flag_260"],
                        estado_bloco=origem_ident["estado_bloco"])
                    if not g["valido"]:
                        metricas.bloquear_envio("geracao_invalida")
                    elif not g["confiavel"]:
                        metricas.bloquear_envio("continuidade_presumida")
                    else:
                        mapa_local = da.read_bytes(MAPA, 1)[0]
                        pacote = pc.empacotar_v2(
                            sessao=sessao, jogador=a.jogador, seq=seq,
                            frame=frame_local, cena=origem_cena, mapa=mapa_local,
                            xyz=tuple(pos), geracao_cena=g["geracao_cena"],
                            geracao_ator=g["geracao_ator"])
            else:
                pos, meta_pos = ler_coerente(sl, lambda: _ler_pos(sl, slot))
                pos = [float(v) for v in pos] if pos else None
                frame_local = sl.u32(FRAME) or 0
                if pos and meta_pos["coerente"]:
                    pacote = pc.empacotar(
                        sessao=sessao, jogador=a.jogador, seq=seq, frame=frame_local,
                        cena=cena, mapa=mapa, xyz=(pos[0], pos[1], pos[2]))
                else:
                    metricas.bloquear_envio("leitura_local_incoerente")
            if local_parado:
                pacote = None
                metricas.bloquear_envio("frame_parado")
            if pacote is not None and visual is not None:
                pacote = visual.enviar(da, pacote, v3=a.motion_v3)
            if pacote is not None:
                sock.sendto(pacote, (a.peer, a.peer_port))
                metricas.enviados += 1
                seq = (seq + 1) & 0xFFFFFFFF

            # --- posicao real do puppet + evidencia por amostra ---
            p5 = struct.unpack(">I", da.read_bytes(L.ENDERECO_PUPPET, 4))[0]
            if p5:
                real, meta_real = ler_coerente(
                    LeitorDME(da),
                    lambda: list(struct.unpack(
                        ">fff", da.read_bytes(p5 + L.ATOR_POS_MUNDO, 12))))
                real_84 = [round(v, 2) for v in struct.unpack(
                    ">fff", da.read_bytes(p5 + L.ATOR_POS_AUTH, 12))]
            else:
                real, real_84 = [0.0, 0.0, 0.0], [0.0, 0.0, 0.0]
                meta_real = {"coerente": False}
            desejava = list(remoto.xyz) if remoto else None
            erro = ([round(real[i] - desejava[i], 3) for i in range(3)]
                    if desejava else None)
            evid.write(json.dumps({
                "hora": datetime.now().isoformat(timespec="milliseconds"),
                "pid": a.pid, "jogador_local": a.jogador, "slot": slot,
                "ptr": info_slot["ptr"], "vtable": info_slot["vtable"],
                "seq_remota": remoto.seq if remoto else None,
                "timestamp_remoto": remoto.timestamp_ms if remoto else None,
                "frame_local": frame_local, "frame_remoto": remoto.frame if remoto else None,
                "pos_remota": desejava,
                **({
                    "tempo_casa": round(agora - t0, 4),
                    "pose_ativa": pose_casa.pose._u32(da, pose_casa.pose.MB_ENABLE),
                    "offset_x": deslocamento_casa(a.jogador),
                    "correcao_externa": corrigindo,
                    "exterior_direto": exterior.direto,
                    "yaw_remoto": struct.unpack(">f", visual.extra[:4])[0] if remoto else None,
                    "yaw_real": struct.unpack(">f", da.read_bytes(p5 + 0x14, 4))[0],
                    "pose_crc": zlib.crc32(visual.extra[4:]) if remoto else None,
                    **item_mao.resumo_telemetria(),
                    "ordem_recusada": receptor.rejeitados["ordem"],
                } if visual else {}),
                "copias_pose": pose_casa.pose._u32(da, pose_casa.pose.CONT_COPIA) if visual else None,
                "desejado": desejava,
                "real_04": [round(v, 2) for v in real],
                "real_84": real_84,
                "erro": erro,
                "dist_erro": round(math.sqrt(sum(v * v for v in erro)), 3) if erro else None,
                "pos_local": [round(v, 2) for v in pos] if pos else None,
                "hits": hit_atual,
                "total": total_atual,
                "motivo": motivo,
                "identidade_ok": identidade_ok,
                "puppet": {
                    "ptr": f"0x{p5:08X}", "vtable": f"0x{vt:08X}", "vivo": vivo,
                    "raiz": f"0x{raiz:08X}", "estado": estado_ator,
                    "identidade_esperada": f"0x{identidade['ptr']:08X}",
                },
                "estado_maquina": decisao.estado,
                "transicao": decisao.transicao,
                "contadores_coerentes": meta_ctr["coerente"],
                "salto_remoto": round(decisao.salto, 2) if decisao.salto is not None else None,
                "falha": falha,
                "leitura_local_coerente": (meta_pos["coerente"] if not com_epoch else motivo_bloqueio is None),
                "origem_local": ({"slot": origem_ident.get("slot"),
                                  "ator": origem_ident.get("ator"),
                                  "vtable": origem_ident.get("vtable"),
                                  "classe": origem_ident.get("classe"),
                                  "raiz": origem_ident.get("raiz"),
                                  "ids": origem_ident.get("ids"),
                                  "flag_260": origem_ident.get("flag_260"),
                                  "estado_bloco": origem_ident.get("estado_bloco"),
                                  "cena": origem_cena,
                                  "bloqueio": motivo_bloqueio} if com_epoch else None),
                "motion_local": amostra_v3["motion"] if amostra_v3 else None,
                "motion_mailbox": entrega_motion,
                "leitura_real_coerente": meta_real["coerente"],
                "tempo_desde_ultimo_pacote_s": metricas.tempo_desde_ultimo(agora),
                "conducao_mailbox": ({
                    **ultimo_delta_publicado,
                    "consumidos": struct.unpack(">I", da.read_bytes(AUX_CONSUMIDOS, 4))[0],
                } if a.conducao and ultimo_delta_publicado else None),
            }, ensure_ascii=False) + "\n")
            ultimo_real = real

            agora = time.time()
            if agora - ultimo_log >= 5:
                print(json.dumps({"t": round(agora - t0, 1),
                                  **metricas.resumo(agora), "motivo": motivo},
                                 ensure_ascii=False), flush=True)
                ultimo_log = agora
            time.sleep(1.0 / a.hz)
    finally:
        if destino_motion is not None:
            try:
                destino_motion.desativar()
            except Exception as erro:
                print("LIMITE: limpeza de motion nao confirmada:", erro, flush=True)
        feitos_limpeza = executar_limpeza(da, visual, delta_verificado)
        if visual is not None and not feitos_limpeza["pose"]:
            print("LIMITE: limpeza da pose nao confirmada; "
                  "MB_ENABLE nao limpo apos a saida", flush=True)
        if delta_verificado and not feitos_limpeza["aux"]:
            print("LIMITE: limpeza da conducao nao confirmada; "
                  "validade nao limpa apos a saida", flush=True)
        if not feitos_limpeza["mailbox2"]:
            print("LIMITE: limpeza do dispatcher nao confirmada; "
                  "MAILBOX2 nao limpa apos a saida", flush=True)
        da.un_hook()
        sl.fechar()
        sock.close()
        evid.close()
        if feitos_limpeza["mailbox2"]:
            print("mailbox2 desativada; DME desconectado", flush=True)
        else:
            print("limpeza da mailbox2 NAO confirmada; DME desconectado", flush=True)

    resumo = {"quando": datetime.now().isoformat(timespec="seconds"),
              "jogador": a.jogador, "pid": a.pid, "slot": slot,
              "sessao_id": sessao_id, "saida": str(saida),
              "limpeza": feitos_limpeza, "falhas": falhas,
              "estado_final_maquina": maquina.estado,
              "transicoes_maquina": maquina.transicoes,
              **metricas.resumo(time.time())}
    destino = (saida.parent if a.casa else SAIDA) / f"endpoint_{a.jogador}_{a.pid}_{datetime.now():%Y%m%d_%H%M%S}.json"
    destino.write_text(json.dumps(resumo, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps(resumo, ensure_ascii=False, indent=2))
    print("SALVO:", destino)
    if a.casa and not all(feitos_limpeza.values()):
        return 6
    return 7 if porta else 0


if __name__ == "__main__":
    raise SystemExit(main())
