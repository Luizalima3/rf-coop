"""Captura read-only do controlador de animação de UM SLOT específico do pool.

Substitui `capturar_animacao.py`/`capturar_animacao2.py`, que assumiam `pool[0]`
como jogador (suposição falsa: o slot do jogador muda entre cenas; use
`diagnostico_jogador.py` para identificar por correlação input×movimento).

Captura, por amostra (integridade verificada DENTRO da amostra):
  1. frame counter inicial (0x80570FF4);
  2. ponteiro do slot (pool 0x804863D8 + slot*4);
  3. vtable do objeto;
  4. stick KPAD canal 0 (0x803BF6E8+0x60/0x64) e campos do ator (posição +0x04
     e +0x84, yaw candidato +0x14, estado, controlador de animação ator+0x148);
  5. ponteiro do slot novamente;
  6. vtable novamente;
  7. frame counter final.

A amostra é ÍNTEGRA somente se frame, ponteiro e vtable forem iguais no
início e no fim E todas as leituras obtiverem sucesso. Motivos de invalidação
são registrados separadamente em `motivos`.

HIPÓTESES (não transformar em fato):
  - `+0x14` é CANDIDATO a yaw (ver FUN_8006454C/FUN_80070BE4); não é
    orientação comprovada;
  - `ctrl148` preserva valores BRUTOS; `ctrl148_f` é INTERPRETAÇÃO CANDIDATA
    dos mesmos bytes como float — um campo variável não é automaticamente
    animação;
  - vtable conhecida NÃO é identidade confirmada do jogador: o slot 5 (puppet)
    usa uma classe conhecida e não é o personagem controlado.

Nenhuma escrita na RAM. Acesso ao processo limitado a QUERY_INFORMATION|VM_READ
via `camada_leitura.PROCESS_ACCESS_READ` (sem direitos de escrita de processo).

Uso (movimentação MANUAL na janela do jogo; não há --teclas):
    python capturar_animacao_slot.py --pid <PID> --slot 0 --rotulo parado --segundos 10
    python capturar_animacao_slot.py --pid <PID> --slot 7 --rotulo frente --segundos 12

Saída: 00-comum/evidencias/re_raguna/captura_slot_<slot>_<rotulo>_<pid>_<ts>.json
(+ .sha256 com o hash do JSON e resumo dos campos variáveis no console).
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

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from camada_leitura import (  # noqa: E402
    MEM1_END, MEM1_START, MEM2_END, MEM2_START, POOL, SessaoLeitura,
)

# diretório padrão de saída: 00-comum/evidencias/re_raguna
# (AQUI = 00-comum/ferramentas/debug; parents[1] = 00-comum)
SAIDA_PADRAO = AQUI.parents[1] / "evidencias" / "re_raguna"

FRAME = 0x80570FF4
KPAD0 = 0x803BF6E8
PLAYER_OBJ = 0x80571140
POOL_SLOTS = 33
MAX_HZ = 1000  # 1 ms por amostra; acima disso nao ha informacao nova (frame = 16,7 ms)
VT_CONHECIDAS = (0x803500D0, 0x80363E80)  # classes conhecidas; NÃO provam jogador

# campos do ATOR candidatos a estado/animacao/orientacao
# 0x04 (pos_mundo), 0x14 (yaw candidato) e 0x84 (pos_auth) NAO entram aqui:
# sao lidos como valores tipados e teriam motivo de falha duplicado.
ATOR = [0x08, 0x0C, 0x10, 0x18, 0x1C, 0x20, 0x24, 0x28, 0x2C,
        0x88, 0x8C, 0x90, 0x94, 0x98, 0x9C, 0xA0, 0xA4, 0xA8, 0xAC,
        0x1B8, 0x260, 0x268, 0x290, 0x294, 0x297, 0x299, 0x163C, 0x1640]
# campos do CONTROLADOR DE ANIMACAO (ator+0x148)
CTRL = [0x00, 0x04, 0x08, 0x0C, 0x10, 0x14, 0x18, 0x1C, 0x20, 0x24, 0x28,
        0x40, 0x44, 0x48, 0x4C, 0x50, 0x54, 0x58, 0x5C, 0x60, 0x64, 0x68, 0x6C,
        0x70, 0x7C, 0x80, 0x84, 0x9C, 0xA0, 0xA4, 0xA8]


# ---------------------------------------------------------------------------
# funções puras (testáveis sem Dolphin)
# ---------------------------------------------------------------------------

def montar_nome(slot: int, rotulo: str | None, pid: int, ts: str) -> str:
    """Nome de arquivo como STRING; o chamador combina com Path."""
    base = f"captura_slot{slot}"
    if rotulo:
        base += f"_{rotulo}"
    base += f"_{pid}_{ts}.json"
    return base


def destino_padrao(slot: int, rotulo: str | None, pid: int, ts: str) -> Path:
    """SAIDA_PADRAO / nome — nunca concatenar Path com f-string direto."""
    return SAIDA_PADRAO / montar_nome(slot, rotulo, pid, ts)


def validar_args(pid: int, slot: int, segundos: float, hz: float,
                 saida: str | Path | None) -> list[str]:
    """Devolve a lista de erros (vazia = argumentos válidos).

    Valores não finitos (NaN/±inf) são rejeitados. O teto de hz evita espera
    zero (1/hz) e laço excessivo: 1000 Hz = 1 ms por amostra, abaixo do frame do
    jogo (16,7 ms) - acima disso não há informação nova por amostra.
    """
    erros = []
    if not isinstance(pid, int) or isinstance(pid, bool) or pid <= 0:
        erros.append("pid deve ser um inteiro positivo")
    if not isinstance(slot, int) or isinstance(slot, bool) or not 0 <= slot < POOL_SLOTS:
        erros.append(f"slot deve estar em 0..{POOL_SLOTS - 1}")
    if (not isinstance(segundos, (int, float)) or isinstance(segundos, bool)
            or not math.isfinite(segundos) or segundos <= 0):
        erros.append("segundos deve ser um numero finito e positivo")
    if (not isinstance(hz, (int, float)) or isinstance(hz, bool)
            or not math.isfinite(hz) or hz <= 0 or hz > MAX_HZ):
        erros.append(f"hz deve ser um numero finito em (0, {MAX_HZ}]")
    if saida is not None:
        try:
            caminho = Path(saida)
            pai = caminho if caminho.is_dir() else (caminho.parent if caminho.suffix else caminho)
            if not str(pai).strip() or pai.drive and not pai.exists() and pai == Path(pai.anchor):
                erros.append("caminho de saida invalido")
            else:
                pai.resolve(strict=False)
        except (OSError, ValueError):
            erros.append("caminho de saida invalido")
    return erros


def preparar_destino(saida: Path | None, slot: int, rotulo: str | None,
                     pid: int, ts: str) -> Path:
    """Resolve o caminho final e cria o diretório com mkdir(parents=True).

    Um diretório existente (mesmo com ponto no nome) é tratado como diretório;
    só caminhos inexistentes com sufixo são tratados como arquivo.
    """
    if saida is not None:
        eh_dir = saida.is_dir() or (not saida.exists() and not saida.suffix)
        caminho = (saida / montar_nome(slot, rotulo, pid, ts)) if eh_dir else saida
    else:
        caminho = destino_padrao(slot, rotulo, pid, ts)
    caminho.parent.mkdir(parents=True, exist_ok=True)
    return caminho


def salvar(dados: dict, caminho: Path) -> str:
    """Grava o JSON + .sha256 e devolve o hash."""
    texto = json.dumps(dados, ensure_ascii=False, indent=1)
    caminho.write_text(texto, encoding="utf-8")
    sha = hashlib.sha256(caminho.read_bytes()).hexdigest()
    Path(str(caminho) + ".sha256").write_text(f"{sha}  {caminho.name}\n",
                                              encoding="utf-8")
    return sha


# ---------------------------------------------------------------------------
# captura (somente leitura)
# ---------------------------------------------------------------------------

def _f(s, a):
    v = s.floats(a, 1)
    return round(float(v[0]), 4) if v else None


def _f3(s, a):
    v = s.floats(a, 3)
    return [round(float(x), 3) for x in v] if v else None


def _u(s, a):
    return s.u32(a)


def _u8(s, a):
    b = s.ler(a, 1)
    return b[0] if b else None


def _u16(s, a):
    b = s.ler(a, 2)
    return int.from_bytes(b, "big") if b and len(b) == 2 else None


def _u32t(s, a):
    b = s.ler(a, 4)
    return int.from_bytes(b, "big") if b and len(b) == 4 else None


def _f32(s, a):
    v = _u32t(s, a)
    return round(struct.unpack(">f", struct.pack(">I", v))[0], 4) if v is not None else None


def _bloco(s, a, n):
    b = s.ler(a, n)
    return b if b and len(b) == n else None


REGIAO = (0x280, 0x2A0)  # bloco contiguo preservado
MAX_ENTRADAS_VISUAL = 32
MAX_MATRIZ = 12


def _intervalo_plausivel(base, tamanho: int, minimo: int = 0) -> bool:
    """Todo o intervalo [base, base+tamanho) esta em MEM1 ou MEM2 (sem overflow)."""
    if not isinstance(base, int) or tamanho <= 0 or base % 4:
        return False
    if base + tamanho < base:  # overflow
        return False
    if tamanho < minimo:
        return False
    for inicio, fim_ in ((MEM1_START, MEM1_END), (MEM2_START, MEM2_END)):
        if inicio <= base and base + tamanho <= fim_:
            return True
    return False


def _ler_visual(s, ator: int) -> tuple[dict, list[str]]:
    """Percorre a estrutura visual (ator+0x70) em modo somente leitura.

    Layout (evidencia: populador FUN_80086DE8, decomp_002.c:25357-25372):
    raiz+0x34 = contagem (u32), raiz+0x38 = base (ptr), raiz+0x3C = passo (u32);
    entrada+0x34 = flags (u16), +0x38 = geometria (ptr), +0x3C = entidade (ptr,
    com +0x61 camada de osso u8 e +0x6A proximo indice u16), +0x50 = ponteiro da
    matriz (ptr p/ 12 floats), +0x5C = callback (ptr).
    Cada intervalo e validado por inteiro; a raiz e os ponteiros da primeira
    entrada sao relidos no final (status por entrada).
    """
    falhas: list[str] = []
    dados: dict = {"ator": f"0x{ator:08X}"}
    raiz = _u32t(s, ator + 0x70)
    dados["raiz"] = f"0x{raiz:08X}" if raiz else None
    if not raiz:
        # ator sem raiz visual e um estado valido (inativo), nao falha de leitura
        return {**dados, "entradas": [], "motivo": "sem_raiz"}, []
    if not _intervalo_plausivel(raiz, 0x40):
        return {**dados, "entradas": []}, ["ponteiro_invalido_visual_raiz"]

    contagem = _u32t(s, raiz + 0x34)
    base = _u32t(s, raiz + 0x38)
    passo = _u32t(s, raiz + 0x3C)
    dados.update({"contagem": contagem, "base": f"0x{base:08X}" if base else None,
                  "passo": passo})
    if contagem is None or base is None or passo is None:
        dados["entradas"] = []
        return dados, ["visual_estrutura_ilegivel"]
    if contagem == 0:
        dados["entradas"] = []
        dados["lidas"] = 0
        return dados, []
    if contagem > MAX_ENTRADAS_VISUAL:
        falhas.append(f"visual_truncado_{contagem}_para_{MAX_ENTRADAS_VISUAL}")
    if passo % 4 or not 4 <= passo <= 0x400:
        dados["entradas"] = []
        return dados, falhas + ["visual_passo_invalido"]
    if not _intervalo_plausivel(base, min(contagem, MAX_ENTRADAS_VISUAL) * passo, 0x40):
        dados["entradas"] = []
        return dados, falhas + ["ponteiro_invalido_visual_base"]

    entradas = []
    for i in range(min(contagem, MAX_ENTRADAS_VISUAL)):
        endereco = base + i * passo
        if not _intervalo_plausivel(endereco, 0x60):
            falhas.append(f"visual_entrada_invalida_0x{i:X}")
            continue
        flags = _u16(s, endereco + 0x34)
        geometria = _u32t(s, endereco + 0x38)
        entidade = _u32t(s, endereco + 0x3C)
        matriz_ptr = _u32t(s, endereco + 0x50)
        callback = _u32t(s, endereco + 0x5C)
        item = {
            "i": i, "endereco": f"0x{endereco:08X}",
            "flags": flags, "visivel": (flags is not None and (flags & 0x3010) == 0x3010),
            "geometria": f"0x{geometria:08X}" if geometria else None,
            "entidade": f"0x{entidade:08X}" if entidade else None,
            "matriz": None, "matriz_translacao_hipotese": None,
            "callback": f"0x{callback:08X}" if callback else None,
            "osso_camada": None, "proximo_indice": None,
            "falhas": [], "integra": True,
        }
        if flags is None:
            item["falhas"].append("visual_falha_flags")
        if entidade:
            if _intervalo_plausivel(entidade, 0x70):
                item["osso_camada"] = _u8(s, entidade + 0x61)
                item["proximo_indice"] = _u16(s, entidade + 0x6A)
                if item["osso_camada"] is None:
                    item["falhas"].append("visual_falha_osso_camada")
            else:
                item["falhas"].append("visual_entidade_invalida")
        if matriz_ptr:
            if _intervalo_plausivel(matriz_ptr, MAX_MATRIZ * 4):
                bruto = _bloco(s, matriz_ptr, MAX_MATRIZ * 4)
                if bruto is not None:
                    vals = struct.unpack(f">{MAX_MATRIZ}f", bruto)
                    if all(math.isfinite(v) for v in vals):
                        item["matriz"] = [round(v, 3) for v in vals]
                        # indices 3/7/11 como translacao: HIPOTESE (convencao nao confirmada)
                        item["matriz_translacao_hipotese"] = [round(vals[3], 3),
                                                             round(vals[7], 3),
                                                             round(vals[11], 3)]
                    else:
                        item["falhas"].append("visual_matriz_nao_finita")
                else:
                    item["falhas"].append("visual_falha_matriz")
            else:
                item["falhas"].append("visual_matriz_invalida")
        item["integra"] = not item["falhas"]
        falhas.extend(f"visual_entrada_0x{i:X}_{m}" for m in item["falhas"])
        entradas.append(item)
    dados["entradas"] = entradas
    dados["lidas"] = len(entradas)
    dados["ignoradas"] = max(contagem - MAX_ENTRADAS_VISUAL, 0)
    dados["truncado"] = bool(contagem > MAX_ENTRADAS_VISUAL)

    # revalidacao: raiz e ponteiros da primeira entrada relidos
    dados["revalidado"] = _u32t(s, ator + 0x70) == raiz
    if not dados["revalidado"]:
        falhas.append("visual_raiz_substituida")
    if entradas:
        e0 = entradas[0]
        end = base
        entidade_atual = _u32t(s, end + 0x3C)
        matriz_atual = _u32t(s, end + 0x50)
        estavel = ((entidade_atual == (int(e0["entidade"], 16) if e0["entidade"] else 0))
                   and ((e0["matriz"] is not None) == bool(matriz_atual)))
        e0["revalidado"] = estavel
        if not estavel:
            e0["integra"] = False
            falhas.append("visual_entrada_0x0_substituida")
    return dados, falhas


TIPADOS = ((0x282, 1, "u8"), (0x283, 1, "u8"), (0x284, 1, "u8"), (0x285, 1, "u8"),
           (0x290, 4, "u32"), (0x293, 1, "u8"), (0x294, 4, "u32"),
           (0x297, 1, "u8"), (0x299, 1, "u8"), (0x29C, 1, "u8"))


def _ler_regiao(s, p: int) -> tuple[dict, list[str]]:
    """Bloco bruto +0x280..+0x2A0 e extracoes tipadas individuais.

    Cada campo registra endereco, offset, largura, valor e falha.
    Bytes sao lidos individualmente (lbz) - nunca um word desalinhado.
    """
    inicio, fim = REGIAO
    bruto = _bloco(s, p + inicio, fim - inicio)
    dados = {"regiao_280": {
        "inicio": f"0x{p + inicio:08X}", "tamanho": fim - inicio,
        "hex": bruto.hex() if bruto else None}}
    falhas = [] if bruto else ["falha_leitura_regiao_280"]
    tipados = {}
    for off, largura, tipo in TIPADOS:
        endereco = p + off
        if tipo == "u8":
            valor = _u8(s, endereco)
        elif tipo == "u32":
            valor = _u32t(s, endereco)
        else:
            valor = None
        chave = f"0x{off:03X}"
        tipados[chave] = {"endereco": f"0x{endereco:08X}", "offset": f"0x{off:03X}",
                          "largura": largura, "tipo": tipo, "valor": valor}
        if valor is None:
            tipados[chave]["falha"] = f"falha_leitura_{tipo}_{chave}"
            falhas.append(f"falha_leitura_{tipo}_{chave}")
    dados["tipados"] = tipados
    return dados, falhas


def _ler_campos(s, p: int) -> tuple[dict, list[str]]:
    """Campos dependentes do ponteiro, com falha registrada offset a offset.

    Devolve (dados, falhas). `falhas` usa os motivos
    `falha_leitura_ator_<hex>`, `falha_leitura_ctrl148_<hex>` e
    `falha_leitura_player_obj`.
    """
    a = p + 0x148
    dados: dict = {}
    falhas: list[str] = []
    for nome, offset, valor in (
            ("pos_mundo", 0x04, _f3(s, p + 0x04)),
            ("pos_auth", 0x84, _f3(s, p + 0x84)),
            ("yaw_14", 0x14, _f(s, p + 0x14))):
        dados[nome] = valor
        if valor is None:
            falhas.append(f"falha_leitura_ator_{hex(offset)}")
    ator = {}
    for o in ATOR:
        v = _u(s, p + o)
        ator[hex(o)] = v
        if v is None:
            falhas.append(f"falha_leitura_ator_{hex(o)}")
    dados["ator"] = ator
    ctrl = {}
    for o in CTRL:
        v = _u(s, a + o)
        ctrl[hex(o)] = v
        if v is None:
            falhas.append(f"falha_leitura_ctrl148_{hex(o)}")
    dados["ctrl148"] = ctrl
    dados["player_obj"] = _u(s, PLAYER_OBJ)
    if dados["player_obj"] is None:
        falhas.append("falha_leitura_player_obj")
    return dados, falhas


def amostra(s: SessaoLeitura, slot: int) -> dict:
    """Uma amostra com validação de integridade DENTRO dela.

    Sequência: frame_inicial → ptr → (validação do ponteiro) → vtable → campos
    → ptr2 → vtable2 → frame_fim. Íntegra somente se frame/ptr/vtable iguais nas
    duas leituras, ponteiro plausível e NENHUMA leitura obrigatória falhou.
    Motivos de invalidação em `motivos`.
    """
    d: dict = {"t": round(time.time(), 3)}
    motivos: list[str] = []

    fr1 = _u(s, FRAME)
    d["frame"] = fr1
    if fr1 is None:
        motivos.append("falha_leitura_frame")

    p1 = _u(s, POOL + slot * 4)
    d["ptr"] = f"0x{p1:08X}" if p1 else None
    if p1 is None:
        motivos.append("falha_leitura_ponteiro")
        d["motivos"] = motivos
        d["integra"] = False
        return d
    if p1 == 0:
        motivos.append("slot_sem_ponteiro")
        d["motivos"] = motivos
        d["integra"] = False
        return d
    if not s.ponteiro_plausivel(p1):
        # NAO desreferenciar ponteiro invalido (fora de MEM1/MEM2 ou desalinhado)
        motivos.append("ponteiro_invalido")
        d["motivos"] = motivos
        d["integra"] = False
        return d

    vt1 = _u(s, p1)
    d["vtable"] = f"0x{vt1:08X}" if vt1 else None
    if vt1 is None:
        motivos.append("falha_leitura_vtable")

    k = s.kpad_estado()
    d["stick"] = [round(k["stick_x_0x60"], 3), round(k["stick_y_0x64"], 3)] if k else None
    if k is None:
        motivos.append("falha_leitura_stick")

    campos, falhas_campos = _ler_campos(s, p1)
    d.update(campos)
    motivos.extend(falhas_campos)

    regiao, falhas_regiao = _ler_regiao(s, p1)
    d.update(regiao)
    motivos.extend(falhas_regiao)

    visual, falhas_visual = _ler_visual(s, p1)
    d["visual"] = visual
    d["motivos_visual"] = falhas_visual
    if campos["player_obj"] is not None:
        d["player_obj"] = f"0x{campos['player_obj']:08X}"

    # interpretação CANDIDATA: bytes do controlador lidos como float
    d["ctrl148_f"] = {
        hex(o): round(struct.unpack(">f", struct.pack(">I", v))[0], 4)
        for o, v in ((int(k2, 16), v) for k2, v in d["ctrl148"].items())
        if v is not None and abs(struct.unpack(">f", struct.pack(">I", v))[0]) < 1e6
    }

    # revalidação DENTRO da amostra
    p2 = _u(s, POOL + slot * 4)
    d["ptr_fim"] = f"0x{p2:08X}" if p2 else None
    vt2 = None
    d["vtable_fim"] = None
    if p2 is None:
        motivos.append("falha_leitura_ponteiro_final")
    elif p2 == 0:
        motivos.append("ponteiro_final_nulo")
    elif not s.ponteiro_plausivel(p2):
        motivos.append("ponteiro_final_invalido")
    else:
        if p2 != p1:
            motivos.append("ponteiro_mudou")
        vt2 = _u(s, p2)
        d["vtable_fim"] = f"0x{vt2:08X}" if vt2 else None
        if vt2 is None:
            motivos.append("falha_leitura_vtable_final")
        elif vt2 != vt1:
            motivos.append("vtable_mudou")

    fr2 = _u(s, FRAME)
    d["frame_fim"] = fr2
    if fr2 != fr1:
        motivos.append("frame_mudou")

    # classe conhecida NAO prova que o objeto e o jogador; a identificacao do
    # jogador e feita por diagnostico_jogador.py (correlacao input x movimento)
    d["classe_conhecida"] = vt1 in VT_CONHECIDAS
    d["motivos"] = motivos
    # integridade do ATOR (frame, slot, vtable e leituras obrigatorias)
    d["integra_ator"] = (fr1 is not None and fr1 == fr2
                         and p1 == p2 and vt1 == vt2
                         and not any(m.startswith("falha_leitura") for m in motivos))
    # integridade VISUAL independente: raiz revalidada e todas as entradas legiveis
    entradas = d["visual"].get("entradas", [])
    d["integra_visual"] = (bool(d["visual"].get("raiz"))
                           and bool(d["visual"].get("revalidado", True))
                           and all(e.get("integra") for e in entradas))
    # `integra` mantem o significado historico (ator); falha visual opcional nao
    # invalida o ator, e o visual so entra na analise se integra_visual
    d["integra"] = d["integra_ator"]
    return d


def resumo(amostras: list[dict]) -> dict:
    ok = [a for a in amostras if a.get("integra")]
    avancos = sum(1 for i in range(1, len(amostras))
                  if amostras[i].get("frame") != amostras[i - 1].get("frame"))
    # contagem de motivos de invalidação (separada por tipo)
    motivos = {}
    for a in amostras:
        for m in a.get("motivos", []):
            motivos[m] = motivos.get(m, 0) + 1
    out: dict = {
        "n_amostras": len(amostras), "n_integras": len(ok),
        "avancos_de_frame": avancos,
        "identidade_mudou": len({a.get("ptr") for a in ok}) > 1,
        "vtables_vistas": sorted({a.get("vtable") for a in ok}),
        "motivos_invalidacao": motivos,
        "falhas": len(amostras) - len(ok),
    }
    if not ok:
        return out
    out["stick_max"] = round(max(max(abs(x) for x in (a.get("stick") or (0, 0)))
                                 for a in ok), 3)
    out["pos_variou"] = len({tuple(a["pos_auth"]) for a in ok if a.get("pos_auth")}) > 1
    out["yaw_variou"] = len({a.get("yaw_14") for a in ok}) > 1
    # campos variáveis
    def campos(chave):
        vari = {}
        for campo in ok[0].get(chave, {}):
            vals = {a[chave].get(campo) for a in ok if a.get(chave)}
            if len(vals) > 1:
                fvals = [struct.unpack(">f", struct.pack(">I", v))[0]
                         if v is not None else None for v in vals]
                variaveis = [v for v in fvals if v is not None]
                # INTERPRETAÇÃO CANDIDATA: float = byte pattern grande e
                # plausível como float; NÃO implica que o campo seja animação
                eh_float = any(
                    raw > 0xFFFF and abs(v) < 1e6
                    for raw, v in zip(vals, fvals) if raw is not None and v is not None
                )
                vari[campo] = {
                    "n_valores": len(vals),
                    "raw": sorted(hex(v) for v in vals if v is not None)[:12],
                    "float_raw": sorted(round(v, 4) for v in variaveis
                                        if abs(v) < 1e6)[:12],
                    "float": eh_float,
                }
        return vari
    out["variaveis_ator"] = campos("ator")
    out["variaveis_ctrl148"] = campos("ctrl148")
    out["variaveis_ctrl148_f"] = campos("ctrl148_f")
    return out


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, required=True)
    p.add_argument("--segundos", type=float, default=12)
    p.add_argument("--hz", type=float, default=10)
    p.add_argument("--rotulo", default=None, help="ex.: parado, frente, lateral")
    p.add_argument("--saida", type=Path, default=None,
                   help="arquivo (ou diretório) de saída; padrão em 00-comum/evidencias/re_raguna")
    a = p.parse_args(argv)

    erros = validar_args(a.pid, a.slot, a.segundos, a.hz, a.saida)
    if erros:
        for e in erros:
            print("ERRO:", e)
        return 2

    try:
        s = SessaoLeitura(pid=a.pid)
    except Exception as e:
        print("ERRO ao abrir sessão de leitura:", e)
        return 3

    out = []
    ts = datetime.now().strftime("%Y%m%d_%H%M%S")
    interrompida = None
    t0 = time.time()
    try:
        while time.time() - t0 < a.segundos:
            try:
                out.append(amostra(s, a.slot))
            except Exception as e:  # falha de leitura não encerra a captura
                out.append({"t": round(time.time(), 3), "erro": repr(e),
                            "motivos": ["excecao_amostra"], "integra": False})
                time.sleep(1.0 / a.hz)
                continue
            time.sleep(1.0 / a.hz)
    except KeyboardInterrupt:
        interrompida = "interrompida pelo usuario"
    finally:
        try:
            s.fechar()
        except Exception:
            pass

    dados = {"pid": a.pid, "slot": a.slot, "rotulo": a.rotulo, "quando": ts,
             "hz": a.hz, "segundos": a.segundos,
             "hz_efetivo": round(len(out) / max(time.time() - t0, 1e-9), 2),
             "amostras": out}
    if interrompida:
        dados["observacao"] = interrompida
    dados["resumo"] = resumo(out)
    try:
        caminho = preparar_destino(a.saida, a.slot, a.rotulo, a.pid, ts)
        sha = salvar(dados, caminho)
    except OSError as e:
        print("ERRO ao salvar:", e)
        reserva = Path.cwd() / montar_nome(a.slot, a.rotulo, a.pid, ts)
        reserva.write_text(json.dumps(dados, ensure_ascii=False), encoding="utf-8")
        print("SALVO no diretório corrente (fallback):", reserva)
        return 4
    print(json.dumps(dados["resumo"], ensure_ascii=False, indent=1))
    print("SALVO", caminho)
    print("SHA256", sha)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
