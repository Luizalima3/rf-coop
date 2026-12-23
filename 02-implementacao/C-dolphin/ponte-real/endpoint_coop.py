"""Endpoint UDP do coop: envia o jogador local e aplica o remoto na mailbox2.

Cada endpoint roda um processo, conectado a UMA instância (PID explícito):
  1. identifica o jogador local por correlação (ou aceita --slot validado) e
     valida ponteiro/vtable/posição/cena/mapa;
  2. valida o puppet do slot 5 (vtable, vivo, raiz visual);
  3. lê a posição autoritativa com coerência entre frames e envia pacotes
     `protocolo_coop` a --hz;
  4. recebe datagramas, valida ORIGEM (IP/porta do par), sessão, jogador,
     sequência e atraso, e aplica SOMENTE a mailbox2 do puppet local;
  5. se os pacotes pararem (Receptor.remoto() == None), desativa a mailbox2 -
     nunca continua aplicando posição antiga;
  6. ao encerrar: mailbox2 desativada, SessaoLeitura fechada e DME un_hook.

Métricas separadas: datagramas recebidos, únicos aceitos, sequências
efetivamente aplicadas, ciclos de escrita da mailbox, rejeições por motivo,
tempo desde o último pacote e erro desejado x real do puppet.

Uso (dois terminais; --sessao-id igual nos dois):
    python endpoint_coop.py --pid 28160 --jogador 0 --slot 0 --port 9001 \
        --peer-port 9002 --sessao-id teste1 --segundos 180
    python endpoint_coop.py --pid 15340 --jogador 1 --slot 0 --port 9002 \
        --peer-port 9001 --sessao-id teste1 --segundos 180

Nada é gravado no save; a única escrita no jogo é a mailbox2.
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
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "experimentos"))

import protocolo_coop as pc  # noqa: E402
import puppet_layout as L  # noqa: E402
from camada_leitura import SessaoLeitura  # noqa: E402
from conexao_segura import conectar  # noqa: E402
import ownership_slot5 as OWN  # noqa: E402
from epoch_bridge import Envelope, MarcaEpoch, RastreadorGeracoes  # noqa: E402
from sincronizar_puppet import (  # noqa: E402
    IdentificacaoErro, LeitorDME, identificar_jogador, ler_coerente, validar_slot,
)
from maquina_puppet import MaquinaPuppet  # noqa: E402

CENA = 0x805706E8
MAPA = 0x8049912A
FRAME = 0x80570FF4
SAIDA = RAIZ / "00-comum" / "evidencias" / "ponte"
VT_PUPPET = 0x80363E80


def sessao_de(texto: str) -> bytes:
    return hashlib.sha256(texto.encode()).digest()[:16]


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
                "rejeitados": dict(self.rejeitados),
                "tempo_desde_ultimo_pacote_s": self.tempo_desde_ultimo(agora)}


def drenar_datagramas(sock, receptor: pc.Receptor, *, peer: str, peer_port: int,
                      metricas: Metricas, max_pacotes: int = 64,
                      agora: float | None = None, marca=None) -> int:
    """Drena um lote limitado, aplicando as validacoes de origem e sequencia."""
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
        msg = receptor.aceitar(dados)
        if msg is not None and marca is not None and isinstance(msg, pc.EstadoRemotoV2):
            ok, motivo = marca.aceitar(Envelope(
                msg.sessao, msg.jogador, msg.geracao_cena, msg.geracao_ator,
                msg.seq, msg.timestamp_ms))
            if not ok:
                metricas.rejeitados[motivo] = metricas.rejeitados.get(motivo, 0) + 1
                continue
        if msg is not None:
            metricas.aceitar(msg, time.time() if agora is None else agora)
    for chave, valor in receptor.rejeitados.items():
        metricas.rejeitados[chave] = valor
    return processados


def _ler_pos(s, slot: int):
    ptr = s.u32(L.POOL + slot * 4) or 0
    if not ptr:
        return None
    v = s.floats(ptr + L.ATOR_POS_AUTH, 3)
    return [float(x) for x in v] if v else None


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
    p.add_argument("--interpolacao-atraso-ms", type=int, default=0,
                   help="atraso do buffer temporal XYZ (0 = desligado; teste offline antes de usar)")
    p.add_argument("--epoch-v2", action="store_true",
                   help="experimental: filtra pacotes V2 por geracao de cena/ator "
                        "(V1 nao carrega geracoes e continua sem essa protecao)")
    a = p.parse_args(argv)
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
    marca = MarcaEpoch() if a.epoch_v2 else None
    receptor = pc.Receptor(sessao, a.jogador, max_idade_ms=a.max_idade_ms,
                           modo="v2" if a.epoch_v2 else "v1", epoch=marca)
    rastreador = RastreadorGeracoes() if a.epoch_v2 else None
    metricas = Metricas()
    saida = a.saida or (SAIDA / f"endpoint_{a.jogador}_{a.pid}_{datetime.now():%Y%m%d_%H%M%S}.jsonl")
    saida.parent.mkdir(parents=True, exist_ok=True)
    evid = saida.open("a", encoding="utf-8")
    try:
        ok, info_puppet = validar_puppet(da)
        if not ok:
            print("ABORTADO: puppet invalido:", info_puppet)
            return 2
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
        identidade = {"ptr": int(info_puppet["ptr"], 16), "vtable": VT_PUPPET}
        maquina = MaquinaPuppet(limiar_pausa_s=a.limiar_pausa,
                                suavizar_u_s=a.suavizar_retomada)
        ultimo_real = None
        falhas = {"puppet_invalido": 0}
        seq = 0
        t0 = time.time()
        ultimo_log = 0.0
        while time.time() - t0 < a.segundos:
            agora = time.time()
            # --- recepcao com validacao de origem ---
            pacotes_drenados = drenar_datagramas(
                sock, receptor, peer=a.peer, peer_port=a.peer_port,
                metricas=metricas, max_pacotes=a.max_pacotes_ciclo, agora=agora,
                marca=marca)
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
            falha = None
            if not identidade_ok:
                falhas["puppet_invalido"] += 1
                falha = ("puppet_substituido" if p5 != identidade["ptr"]
                         else "puppet_invalido")
                da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))

            # contadores e frame em leitura coerente (frame antes/depois)
            def _ler_contadores():
                return (struct.unpack(">I", da.read_bytes(FRAME, 4))[0],
                        struct.unpack(">I", da.read_bytes(
                            L.endereco_contador(L.CONTADOR_HITS), 4))[0],
                        struct.unpack(">I", da.read_bytes(
                            L.endereco_contador(L.CONTADOR_TOTAL), 4))[0])

            (frame_atual, hit_atual, total_atual), meta_ctr = ler_coerente(
                LeitorDME(da), _ler_contadores)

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
            motivo = decisao.motivo
            if decisao.aplicar and not cena_ok:
                motivo = motivo_cena
            if not identidade_ok:
                motivo = falha
            if aplicar:
                alvo = decisao.alvo or remoto.xyz
                da.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", *alvo))
                da.write_bytes(L.MAILBOX2, struct.pack(">I", 1))
                metricas.registrar_mailbox(remoto.seq)
            else:
                da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))

            # --- leitura local coerente + envio ---
            pos, meta_pos = ler_coerente(sl, lambda: _ler_pos(sl, slot))
            pos = [float(v) for v in pos] if pos else None
            frame_local = sl.u32(FRAME) or 0
            if pos and meta_pos["coerente"]:
                pacote = None
                if a.epoch_v2:
                    g = rastreador.observar(
                        cena=cena, ator=p5,
                        leitura_ok=bool(meta_ctr["coerente"] and p5
                                        and identidade_ok))
                    if not g["valido"]:
                        # sem identidade confiavel NAO enviar zeros como se fossem
                        metricas.envios_bloqueados += 1
                    else:
                        pacote = pc.empacotar_v2(
                            sessao=sessao, jogador=a.jogador, seq=seq,
                            frame=frame_local, cena=cena, mapa=mapa,
                            xyz=(pos[0], pos[1], pos[2]),
                            geracao_cena=g["geracao_cena"],
                            geracao_ator=g["geracao_ator"])
                else:
                    pacote = pc.empacotar(
                        sessao=sessao, jogador=a.jogador, seq=seq, frame=frame_local,
                        cena=cena, mapa=mapa, xyz=(pos[0], pos[1], pos[2]))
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
                "leitura_local_coerente": meta_pos["coerente"],
                "leitura_real_coerente": meta_real["coerente"],
                "tempo_desde_ultimo_pacote_s": metricas.tempo_desde_ultimo(agora),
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
        da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
        da.un_hook()
        sl.fechar()
        sock.close()
        evid.close()
        print("mailbox2 desativada; DME desconectado", flush=True)

    resumo = {"quando": datetime.now().isoformat(timespec="seconds"),
              "jogador": a.jogador, "pid": a.pid, "slot": slot,
              "sessao_id": sessao_id, "saida": str(saida),
              "falhas": falhas,
              "estado_final_maquina": maquina.estado,
              "transicoes_maquina": maquina.transicoes,
              **metricas.resumo(time.time())}
    destino = SAIDA / f"endpoint_{a.jogador}_{a.pid}_{datetime.now():%Y%m%d_%H%M%S}.json"
    destino.write_text(json.dumps(resumo, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps(resumo, ensure_ascii=False, indent=2))
    print("SALVO:", destino)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
