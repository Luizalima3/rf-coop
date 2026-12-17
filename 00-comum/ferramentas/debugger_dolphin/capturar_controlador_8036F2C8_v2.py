"""Captura v2 do controlador de cena 0x8036F2C8 (somente leitura).

Diferenças em relação à v1:
- compara +0xBC com TODOS os 33 slots do pool (o comando 0x11E escolhe o alvo
  por ID via FUN_800A4500, não necessariamente pool[7]);
- valida a instância por vtable 0x8036F2C8, ID 0x1F41, tipo 1 e flag do descritor;
- registra DAT_805706E8 (cena), DAT_8057118C (gate de script), DAT_805706E0 e
  DAT_805711EC;
- amostragem temporal de +0xAC (modo montaria) e +0xBC (alvo anexado);
- trata campos acessados como int* multiplicando o índice por 4.

Não escreve na RAM. Uso:
    python capturar_controlador_8036F2C8_v2.py --duracao 45 --intervalo 0.05 --fase cena7_montaria
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI.parent / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

RAIZ = Path(__file__).resolve().parents[3]
FRAME = 0x80570FF4
POOL = 0x804863D8
SLOTS_POOL = 33
VT_CONTROLADOR = 0x8036F2C8
DAT_CENA = 0x805706E8
DAT_GATE_SCRIPT = 0x8057118C
DAT_MODO = 0x805706E0
DAT_ESTADO = 0x805711EC
ID_ESPERADO = 0x1F41
TIPO_ESPERADO = 1
REGIOES = {"MEM1": (0x80000000, 0x1800000), "MEM2": (0x90000000, 0x4000000)}


def u32(sessao, endereco):
    dados = sessao.ler(endereco, 4)
    return None if dados is None else struct.unpack(">I", dados)[0]


def f32(sessao, endereco):
    dados = sessao.ler(endereco, 4)
    return None if dados is None else struct.unpack(">f", dados)[0]


def descrever_alvo(sessao, bc, pool):
    """Descreve o objeto em +0xBC e em que slots do pool ele aparece."""
    if not bc:
        return {"nulo": True, "slots_pool_correspondentes": []}
    vtable = u32(sessao, bc)
    detalhe = {
        "endereco": f"0x{bc:08X}",
        "vtable": f"0x{vtable:08X}" if vtable is not None else None,
        "posicao_mais_04_08_0C": [f32(sessao, bc + off) for off in (0x04, 0x08, 0x0C)],
        "estado_0x260": u32(sessao, bc + 0x260),
        "definicao": None,  # offset de "definicao" nao comprovado
        "slots_pool_correspondentes": [],
    }
    for slot, ponteiro in enumerate(pool):
        if ponteiro is not None and ponteiro == bc:
            detalhe["slots_pool_correspondentes"].append(slot)
    return detalhe


def _caminhar_lista(sessao):
    """Cena atual e TODOS os objetos da lista. Levanta ValueError se o índice falhar."""
    cena = u32(sessao, DAT_CENA)
    if cena != 7:
        return cena, []
    indice = u32(sessao, 0x80471A18)
    if indice is None:
        raise ValueError("leitura de DAT_80471A18 falhou")
    objetos = []
    no = u32(sessao, 0x8046D8D0 + indice * 0x4150)
    visitados = 0
    while no and visitados < 512:
        objeto = u32(sessao, no + 0x08)
        if objeto:
            objetos.append(objeto)
        no = u32(sessao, no)
        visitados += 1
    return cena, objetos


def pertence_a_lista(sessao, objeto):
    """True/False; None quando não foi possível ler a lista."""
    try:
        cena, objetos = _caminhar_lista(sessao)
    except ValueError:
        return None
    return cena == 7 and objeto in objetos


def localizar_controladores(sessao):
    """Espelha FUN_801B0C80, percorrendo a lista INTEIRA (detecta duplicatas)."""
    base = {"cena_0x805706E8": None, "instancias_validadas": [], "detalhes": []}
    try:
        cena, objetos = _caminhar_lista(sessao)
    except ValueError as erro:
        base["erro"] = str(erro)
        return base
    base["cena_0x805706E8"] = cena
    if cena != 7:
        base["motivo"] = "DAT_805706E8 != 7 (controlador pertence a cena 7)"
        return base
    for objeto in objetos:
        identificacao = u32(sessao, objeto + 0x84)
        tipo = u32(sessao, objeto + 0x88)
        base["detalhes"].append({
            "objeto": f"0x{objeto:08X}",
            "id_0x84": identificacao, "tipo_0x88": tipo,
        })
        if identificacao == ID_ESPERADO and tipo == TIPO_ESPERADO:
            base["instancias_validadas"].append({
                "endereco": objeto,
                "id_0x84": identificacao,
                "tipo_0x88": tipo,
                "flags_descritor_0x90": f"0x{(u32(sessao, objeto + 0x90) or 0):08X}",
            })
    if not base["instancias_validadas"]:
        base["motivo"] = "objeto 0x1F41/tipo 1 nao encontrado na lista da cena"
    return base


def capturar_amostra(sessao, obj, fase):
    # 1. frame inicial
    frame_ini = u32(sessao, FRAME)
    # 2. coleta de todos os campos
    cena = u32(sessao, DAT_CENA)
    gate_script = u32(sessao, DAT_GATE_SCRIPT)
    modo = u32(sessao, DAT_MODO)
    estado = u32(sessao, DAT_ESTADO)
    vtable = u32(sessao, obj)
    identificacao = u32(sessao, obj + 0x84)
    tipo = u32(sessao, obj + 0x88)
    flags = u32(sessao, obj + 0x90)
    ac = u32(sessao, obj + 0xAC)
    bc = u32(sessao, obj + 0xBC)
    posicao = [f32(sessao, obj + off) for off in (0x04, 0x08, 0x0C)]
    yaw = f32(sessao, obj + 0x14)
    # param_1[0x30]/[0x31] e [0x57..0x59] são índices de u32*, logo offset = índice*4
    campo_30 = u32(sessao, obj + 0x30 * 4)
    campo_31 = u32(sessao, obj + 0x31 * 4)
    camera = [f32(sessao, obj + i * 4) for i in (0x57, 0x58, 0x59)]
    pool = [u32(sessao, POOL + s * 4) for s in range(SLOTS_POOL)]
    alvo_detalhe = descrever_alvo(sessao, bc, pool)

    # 3. revalida a associação com a cena (presença na lista)
    registrado = pertence_a_lista(sessao, obj)
    # 4. relê os campos voláteis e a cena
    bc_releitura = u32(sessao, obj + 0xBC)
    ac_releitura = u32(sessao, obj + 0xAC)
    cena_releitura = u32(sessao, DAT_CENA)
    # 5. frame final por ÚLTIMO
    frame_fim = u32(sessao, FRAME)

    amostra = {
        "timestamp": datetime.now().isoformat(timespec="milliseconds"),
        "fase": fase,
        "frame_ini": frame_ini,
        "frame_fim": frame_fim,
        "gate_script_bit_3_ativo": bool((gate_script or 0) & 0x8),
        "gate_script_scene_7": cena_releitura == 7,
        "cena_0x805706E8": cena_releitura,
        "cena_ini": cena,
        "gate_script_0x8057118C": f"0x{(gate_script or 0):08X}",
        "modo_0x805706E0": modo,
        "estado_0x805711EC": estado,
        "controlador": {
            "endereco": f"0x{obj:08X}",
            "vtable": f"0x{vtable:08X}" if vtable is not None else None,
            "id_0x84": identificacao,
            "tipo_0x88": tipo,
            "flags_descritor_0x90": f"0x{(flags or 0):08X}",
            "modo_montaria_0xAC": ac,
            "alvo_0xBC": None if bc is None else f"0x{bc:08X}",
            "posicao_mais_04_08_0C": posicao,
            "yaw_mais_14": yaw,
            "campo_indice_0x30": campo_30,
            "campo_indice_0x31": campo_31,
            "camera_57_59": camera,
        },
        "alvo_0xBC_detalhe": alvo_detalhe,
        "registrado_na_lista": registrado,
        "alvo_0xBC_releitura": None if bc_releitura is None else f"0x{bc_releitura:08X}",
        "modo_0xAC_releitura": ac_releitura,
    }
    amostra["identidade_ainda_valida"] = (
        vtable == VT_CONTROLADOR
        and identificacao == ID_ESPERADO
        and tipo == TIPO_ESPERADO
        and registrado is True
        and cena_releitura == 7
    )
    amostra["amostra_coerente"] = (
        frame_ini is not None and frame_ini == frame_fim
        and bc is not None and bc == bc_releitura
        and ac == ac_releitura
    )
    return amostra

def resumo_amostras(amostras: list[dict]) -> dict:
    total = len(amostras)
    # So considera amostras coerentes (frame estavel) e com identidade revalidada.
    amostras = [
        a for a in amostras
        if a.get("amostra_coerente") and a.get("identidade_ainda_valida")
    ]
    ac_ativo = [a for a in amostras if a["controlador"].get("modo_montaria_0xAC") == 1]
    bc_ativo = [a for a in amostras if a["controlador"].get("alvo_0xBC") not in (None, "0x00000000")]
    destinos = sorted({a["controlador"]["alvo_0xBC"] for a in bc_ativo})
    slots = sorted({
        s for a in bc_ativo
        for s in a["alvo_0xBC_detalhe"].get("slots_pool_correspondentes", [])
    })
    return {
        "quantidade_amostras": len(amostras),
        "amostras_descartadas": total - len(amostras),
        "amostras_coerentes": sum(bool(a.get("amostra_coerente")) for a in amostras),
        "amostras_com_gate_script_aberto": sum(
            bool(a.get("gate_script_bit_3_ativo") and a.get("gate_script_scene_7")) for a in amostras
        ),
        "amostras_com_0xAC_igual_1": len(ac_ativo),
        "amostras_com_0xBC_nao_nulo": len(bc_ativo),
        "destinos_0xBC_distintos": destinos,
        "slots_pool_alvo_0xBC": slots,
        "primeira_amostra_0xAC_igual_1": ac_ativo[0]["timestamp"] if ac_ativo else None,
        "primeira_amostra_0xBC_nao_nulo": bc_ativo[0]["timestamp"] if bc_ativo else None,
    }


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--duracao", type=float, default=20.0,
                        help="segundos de coleta (padrão: 20)")
    parser.add_argument("--intervalo", type=float, default=0.10,
                        help="intervalo entre amostras em segundos (padrão: 0.10)")
    parser.add_argument("--fase", default="nao_informada",
                        help="rótulo: antes_11D, depois_11D, depois_11E, antes_11F etc.")
    parser.add_argument("--saida", type=Path, default=None,
                        help="JSON de saída (padrão: controlador_8036F2C8_v2_TIMESTAMP.json)")
    parser.add_argument("--pid", type=int, default=None, help="PID Dolphin opcional")
    args = parser.parse_args()
    if args.duracao <= 0 or args.intervalo <= 0:
        parser.error("--duracao e --intervalo precisam ser positivos")

    sessao = SessaoLeitura(pid=args.pid)
    try:
        busca = localizar_controladores(sessao)
        if len(busca["instancias_validadas"]) != 1:
            resultado = {
                "quando": datetime.now().isoformat(timespec="seconds"),
                "pid": sessao.pid,
                "mem1_base": f"0x{sessao.mem1:X}" if sessao.mem1 else None,
                "mem2_base": f"0x{sessao.mem2:X}" if sessao.mem2 else None,
                "busca_controlador": busca,
                "erro": ("Nenhuma instância validada" if not busca["instancias_validadas"]
                         else "Mais de uma instância validada; coleta cancelada para evitar ambiguidade"),
                "observacao": "Verifique DAT_805706E8==7 e a execução do mapa que contém o descritor 0x1F41.",
            }
        else:
            obj = busca["instancias_validadas"][0]["endereco"]
            amostras: list[dict] = []
            inicio = time.monotonic()
            proxima = inicio
            while time.monotonic() - inicio < args.duracao:
                amostra = capturar_amostra(sessao, obj, args.fase)
                amostras.append(amostra)
                if not amostra.get("identidade_ainda_valida"):
                    resultado_parada = "identidade invalidada (transicao/destruicao)"
                    break
                proxima += args.intervalo
                espera = proxima - time.monotonic()
                if espera > 0:
                    time.sleep(espera)
            resultado = {
                "quando": datetime.now().isoformat(timespec="seconds"),
                "pid": sessao.pid,
                "mem1_base": f"0x{sessao.mem1:X}" if sessao.mem1 else None,
                "mem2_base": f"0x{sessao.mem2:X}" if sessao.mem2 else None,
                "busca_controlador": busca,
                "motivo_parada": locals().get("resultado_parada", "duracao concluida"),
                "resumo": resumo_amostras(amostras),
                "amostras": amostras,
            }
    finally:
        sessao.fechar()

    saida = args.saida or (Path.cwd() / f"controlador_8036F2C8_v2_{datetime.now():%Y%m%d_%H%M%S}.json")
    saida.parent.mkdir(parents=True, exist_ok=True)
    saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
    print("PID:", resultado.get("pid"))
    print("instancias validadas:", len(resultado["busca_controlador"]["instancias_validadas"]))
    if "resumo" in resultado:
        print(json.dumps(resultado["resumo"], ensure_ascii=False, indent=2))
    else:
        print("ERRO:", resultado.get("erro"))
    print("JSON:", saida)
    return 0 if "erro" not in resultado else 2


if __name__ == "__main__":
    raise SystemExit(main())
