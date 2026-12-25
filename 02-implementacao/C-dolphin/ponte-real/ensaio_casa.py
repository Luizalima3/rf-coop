"""Ensaio local da casa. O relay só recebe e envia nas portas dos dois filhos."""
import hashlib
import json
import math
import select
import socket
import statistics
import threading
import time

HOST = "127.0.0.1"
DURACAO = 32
INICIO_CORTE = 13
FIM_CORTE = 15


def hashes(perfis):
    arquivos = {}
    for nome in ("dolphin2", "dolphin3"):
        p = perfis / nome
        for pasta in (p / "StateSaves", p / "Wii/title/00010000/52554645/data"):
            for f in pasta.rglob("*"):
                if f.is_file() and (pasta.name == "data" or f.name.startswith("RUFEMV.")):
                    with f.open("rb") as src:
                        arquivos[str(f.relative_to(perfis))] = hashlib.file_digest(src, "sha256").hexdigest()
    return arquivos


class Relay:
    def __init__(self, portas):
        self.destinos = [(HOST, p) for p in portas]
        self.sockets = []
        self.fim = threading.Event()
        self.dados = [dict(perdidos=0, invertidos=0, corte=0) for _ in portas]
        self.erro = None
        self.thread = threading.Thread(target=self.rodar, daemon=True)

    def iniciar(self):
        for _ in self.destinos:
            s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
            self.sockets.append(s)
            s.bind((HOST, 0))
        self.thread.start()
        return [s.getsockname()[1] for s in self.sockets]

    def fechar(self):
        self.fim.set()
        if self.thread.is_alive():
            self.thread.join()
        for s in self.sockets:
            s.close()

    def rodar(self):
        inicio = None
        ordem = [0, 0]
        pendente = [None, None]
        try:
            while not self.fim.is_set():
                for s in select.select(self.sockets, [], [], .05)[0]:
                    j = self.sockets.index(s)
                    try:
                        msg, origem = s.recvfrom(4096)
                    except ConnectionResetError:
                        continue
                    if origem != self.destinos[j]:
                        continue
                    inicio = inicio or time.monotonic()
                    t = time.monotonic() - inicio
                    if INICIO_CORTE <= t < FIM_CORTE:
                        self.dados[j]["corte"] += 1
                        pendente[j] = None
                        continue
                    ordem[j] += 1
                    if 9 <= t < 23:
                        if ordem[j] % 7 == 0:
                            self.dados[j]["perdidos"] += 1
                            continue
                        if ordem[j] % 11 == 0:
                            pendente[j] = msg
                            continue
                    outro = self.sockets[1-j]
                    outro.sendto(msg, self.destinos[1-j])
                    if pendente[j] is not None:
                        outro.sendto(pendente[j], self.destinos[1-j])
                        pendente[j] = None
                        self.dados[j]["invertidos"] += 1
        except Exception as exc:
            self.erro = str(exc)


def analisar(linhas, jogador):
    """Janelas de tempo fixas. Nunca procura uma subsequência que passe."""
    falhas = []
    def exigir(condicao, nome):
        if not condicao:
            falhas.append(nome)

    def janela(a, b):
        return [r for r in linhas if a <= r["tempo_casa"] < b]

    exigir(linhas and all(r["identidade_ok"] and r["jogador_local"] == jogador
                          for r in linhas), "identidade")
    pausa = janela(13.9, 14.7)
    exigir(len(pausa) >= 5 and all(r["seq_remota"] is None and not r["pose_ativa"]
            and r["conducao_mailbox"] and not r["conducao_mailbox"]["validade"]
            for r in pausa), "timeout")
    exigir(bool(pausa) and len({r["copias_pose"] for r in pausa}) == 1 and
           len({(r["conducao_mailbox"] or {}).get("consumidos") for r in pausa}) == 1,
           "parada")
    exigir(any(r["ordem_recusada"] > 0 for r in linhas), "reordenacao")
    resultados = {}
    for nome, a, b in [("inicial", 9, 12.5), ("retomada", 17, 22), ("estavel", 24, 31)]:
        janela_t = janela(a, b)
        ok = [r for r in janela_t if r["motivo"] == "ok" and r["pose_ativa"]
              and r["pos_remota"] and r["leitura_real_coerente"]]
        if len(ok) < 30 or ok[-1]["tempo_casa"] - ok[0]["tempo_casa"] < b-a-.5:
            falhas.append(nome + "/amostras")
            continue
        exigir(len(ok) >= .85*len(janela_t), nome + "/continuidade")
        exigir(len(set(r["frame_remoto"] for r in ok)) > 20 and
                len(set(r["frame_local"] for r in ok)) > 20, nome + "/frames")
        exigir(ok[-1]["copias_pose"] - ok[0]["copias_pose"] > 20, nome + "/pose")
        exigir(len({r["pose_crc"] for r in ok}) >= 5, nome + "/postura")
        exigir(len({round(r["yaw_remoto"], 1) for r in ok}) >= 2 and
                sum(math.cos(r["yaw_remoto"] - r["yaw_real"]) > .99 for r in ok)
                >= .9*len(ok), nome + "/direcao")
        exigir(all(r["conducao_mailbox"] and max(map(abs, r["conducao_mailbox"]["xyz"])) <= 5
                   for r in ok), nome + "/passo")
        xs = [r["pos_remota"][0] for r in ok]
        ys = [r["real_84"][0] for r in ok]
        exigir(max(xs)-min(xs) > 5 and max(ys)-min(ys) > 5, nome + "/movimento")
        try:
            corr = statistics.correlation(xs[:-2], ys[2:])
        except statistics.StatisticsError:
            corr = 0
        exigir(corr > .85, nome + "/correlacao")
        erros = sorted(math.hypot(r["real_84"][0]-r["pos_remota"][0]-r["offset_x"],
                                  r["real_84"][2]-r["pos_remota"][2]) for r in ok)
        p95 = erros[int(.95*len(erros))]
        exigir(p95 <= 12, nome + "/posicao")
        resultados[nome] = dict(amostras=len(ok), correlacao=round(corr, 4), erro_p95=round(p95, 2))
    return dict(falhas=falhas, janelas=resultados)


def avaliar(pasta, relay, antes, depois):
    falhas = []
    rel = {"rede": relay.dados, "perfis_antes": antes, "perfis_depois": depois, "lados": []}
    if not antes or antes != depois:
        falhas.append("saves")
    if relay.erro or not all(all(v > 0 for v in lado.values()) for lado in relay.dados):
        falhas.append("relay")
    for j in (0, 1):
        with (pasta / f"movimento_{j}.jsonl").open(encoding="utf8") as f:
            lado = analisar([json.loads(l) for l in f], j)
        rel["lados"].append(lado)
        falhas.extend(f"P{j+1}/{x}" for x in lado["falhas"])
    rel["falhas"] = falhas
    rel["resultado"] = "FAIL" if falhas else "PASS"
    (pasta / "resultado.json").write_text(json.dumps(rel, indent=2), encoding="utf8")
    print("Teste da casa:", pasta, "falhas:", falhas)
    return not falhas
