"""Compara patamares por cena. Nunca autoriza reaproveitar o ator."""
from itertools import groupby
from pathlib import Path
import json


def verificar(registros):
    def unico(tipo):
        registro, = [x for x in registros if x["tipo"] == tipo]
        return registro
    boot, fim = unico("boot"), unico("fim")
    if not (boot.get("retorno") and fim["pid"] == boot["pid"] and fim["intacto"]
            and unico("rollback")["regioes"] == 3):
        raise ValueError("sessão ou reversão incompleta")
    trechos = []
    for local, grupo in groupby((x for x in registros if x["tipo"] == "recursos"),
                                 key=lambda x: (x["cena"], x["mapa"])):
        leituras = list(grupo)
        if len(leituras) < 5 or any(a["frame"] >= b["frame"] for a,b in zip(leituras[-5:], leituras[-4:])):
            raise ValueError("amostras insuficientes")
        ultimas = leituras[-5:]
        chaves = ("estado5", "puppet", "player", "contadores", "handles", "ids_def")
        if any(x[k] != ultimas[-1][k] for x in ultimas for k in chaves):
            raise ValueError("identidade ou recursos instáveis")
        final = ultimas[-1]
        if not final["player"]["valida"] or not final["player"]["raiz"]:
            raise ValueError("jogador ausente")
        trechos.append(dict(local=local, amostras=len(leituras),
                            **{k: final[k] for k in chaves}))
    if [x["local"] for x in trechos] != [(12, 33), (2, 33), (12, 33)]:
        raise ValueError("ida e volta não comprovadas")
    recuperar = boot.get("recuperar", False)
    eventos = [(x["tipo"], x["cena"]) for x in registros
               if x["tipo"] in ("livre", "chamada_restaurada", "reconstruido")]
    esperado = [(tipo, cena) for cena in (2, 12)
                for tipo in ["livre", "chamada_restaurada"] + ["reconstruido"]*5]
    if eventos != (esperado if recuperar else []):
        raise ValueError("sequencia de recuperacao incompleta")
    for i, trecho in enumerate(trechos):
        vivo = i == 0 or recuperar
        ator = trecho["puppet"]
        if (trecho["handles"] != dict(L1=2442270368, L2=1103)
                or trecho["ids_def"] != [0, 0, 2]
                or trecho["contadores"] != (dict(L1=2,L2=2,L3=1) if vivo else dict(L1=1,L2=1,L3=0))
                or trecho["estado5"] != (2 if vivo else 0)
                or ator["ator"] != 0x929E8CE0 or ator["flag_260"] != int(vivo)
                or bool(ator["raiz"]) != vivo
                or (vivo and (not ator["valida"] or ator["classe"] != 27 or ator["ids"] != [0,0,2]))):
            raise ValueError("slot ou recursos divergentes")
        if recuperar and i:
            cena = trecho["local"][0]
            livre, = [x for x in registros if x["tipo"] == "livre" and x["cena"] == cena]
            base = livre["base"]
            if (base["contadores"] != dict(L1=1,L2=1,L3=0)
                    or base["handles"] != trecho["handles"]
                    or base["puppet"]["raiz"] or base["puppet"]["flag_260"]
                    or livre["backup"]["0x8035011c"] != "80064b54"
                    or len(bytes.fromhex(livre["backup"]["0x8040a060"])) != 16):
                raise ValueError("liberacao ou backup incompleto")
            frame = base["frame"]
            for x in registros:
                if x["tipo"] == "reconstruido" and x["cena"] == cena:
                    estado = x["estado"]
                    if (int(x["raiz"],16) != ator["raiz"] or estado["frame"] <= frame
                            or estado["contadores"] != trecho["contadores"]
                            or estado["handles"] != trecho["handles"]):
                        raise ValueError("ativacao instavel")
                    frame = estado["frame"]
    return trechos


def verificar_sonda(lados):
    for lado, registros in enumerate(lados):
        for etapa, cena in enumerate((2, 12), 1):
            tx = {x["seq"]: x for x in lados[1-lado]
                  if x["tipo"] == "sonda_tx" and x["etapa"] == etapa}
            rx = [x for x in registros if x["tipo"] == "sonda_rx" and x["etapa"] == etapa]
            if len({x["frame"] for x in rx}) < 10:
                raise ValueError("comunicacao insuficiente")
            anterior = -1
            for x in rx:
                y = tx.get(x["seq"])
                if (not y or x["seq"] <= anterior or x["cena"] != cena
                        or not 0 <= x["motion"] < x["limite"]
                        or any(x[k] != y[k] for k in ("cena","frame","xyz","motion","yaw"))):
                    raise ValueError("pacote ou recurso divergente")
                anterior = x["seq"]


def verificar_dupla(lados):
    if len(lados) != 2:
        raise ValueError("faltou um lado")
    pids = set()
    resultado = []
    for lado, registros in enumerate(lados):
        boot = registros[0]
        if not (boot.get("dupla") and boot.get("recuperar") and boot["lado"] == lado
                and boot["pid"] not in pids):
            raise ValueError("identidade da dupla")
        pids.add(boot["pid"])
        resultado.append(verificar(registros))
        eventos = [(x["tipo"], x["cena"]) for x in registros
                   if x["tipo"] in ("encontro", "livre", "par_ativo")]
        if eventos != [(tipo, cena) for cena in (2,12)
                       for tipo in ("encontro", "livre", "par_ativo")]:
            raise ValueError("etapas incompletas")
    for etapa, cena in enumerate((2,12), 1):
        def tempos(tipo):
            return [x["t"] for registros in lados for x in registros
                    if x["tipo"] == tipo and x["cena"] == cena]
        if (max(tempos("encontro")) - min(tempos("encontro")) > .5
                or min(tempos("par_ativo")) < max(tempos("reconstruido"))
                or any(x["etapa"] != etapa for registros in lados for x in registros
                       if x["tipo"] == "encontro" and x["cena"] == cena)):
            raise ValueError("encontro divergente")
    if any(r[0].get("sonda") or any(x["tipo"] == "areas" for x in r) for r in lados):
        verificar_sonda(lados)
    return resultado


if __name__ == "__main__":
    import sys
    for arquivo in sys.argv[1:]:
        if Path(arquivo).is_dir():
            print(verificar_dupla([list(map(json.loads, (Path(arquivo)/f"mundo{i}.jsonl")
                                            .read_text().splitlines())) for i in range(2)]))
            continue
        for trecho in verificar(list(map(json.loads, Path(arquivo).read_text().splitlines()))):
            print(trecho)
