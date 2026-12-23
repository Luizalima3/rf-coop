"""diag_etapa1_slot5.py — ETAPA 1: diagnostico SOMENTE LEITURA.
Valida: jogo rodando, Raguna, pool[5], bloco slot 5, classe, contadores L1/L2/L3,
lista/limite, e INTEGRIDADE DO OBJETO HISTORICO 0x929E8CE0 (campos criticos +
vizinhanca de heap). Nenhuma escrita. Saida: JSON + SHA-256.
"""
import hashlib
import json
import os
import struct
import sys
import time

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                "..", "dme_shim"))
import dolphin_memory_engine as dme  # noqa: E402

POOL5_PTR = 0x804863EC
BLOCO5 = 0x804866E4 + 5 * 0x34
FRAMECNT = 0x80570FF4
VT = 0x80363E80
OBJ_HIST = 0x929E8CE0
POOL7 = 0x804863D8 + 7 * 4
LIMITE = 0x8046B7EC
LISTA = 0x8046B7E4
TAB_L1 = 0x80469958
REG_L2 = 0x80469958   # base da tabela L2 (0x80846958 era typo)
REG_L3 = 0x8046A200   # base da tabela L3 (0x8084A200 era typo)

EV = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                   "..", "..", "evidencias", "spawn_pc07_controlado"))

def u32(a): return struct.unpack(">I", dme.read_bytes(a, 4))[0]
def f32(a): return struct.unpack(">f", dme.read_bytes(a, 4))[0]

def main():
    out = os.environ.get("DIAG_OUT") or os.path.join(EV, f"diag_etapa1_{time.strftime('%Y%m%d_%H%M%S')}.json")
    # destino fixo do resumo (o wrapper le este arquivo)
    os.environ.setdefault("DIAG_RESUMO", os.path.join(EV, "diag_etapa1_resumo.txt"))
    d = {}
    dme.hook()
    d["hooked"] = dme.is_hooked()
    if not d["hooked"]:
        print(json.dumps({"BLOCKED": "DME", "status": dme.get_status()}))
        return 2

    # frames: 3 leituras espalhadas para distinguir pausa de sorte
    f1, f2, f3 = u32(FRAMECNT), None, None
    time.sleep(0.3); f2 = u32(FRAMECNT)
    time.sleep(0.3); f3 = u32(FRAMECNT)
    d["frames"] = [f1, f2, f3]
    d["jogo_rodando"] = len({f1, f2, f3}) > 1

    # Raguna
    p7 = u32(POOL7)
    d["raguna"] = {"ptr": p7, "vtable": u32(p7) if p7 else 0,
                   "vtable_ok": u32(p7) == VT if p7 else False,
                   "+0x260": u32(p7 + 0x260) if p7 else 0,
                   "+0x268": u32(p7 + 0x268) if p7 else 0,
                   "estado": u32(0x804866E4 + 7 * 0x34 + 0x18),
                   "pos": [round(f32(p7 + 0x84), 2), round(f32(p7 + 0x88), 2), round(f32(p7 + 0x8C), 2)] if p7 else []}
    d["raguna_integro"] = (d["raguna"]["vtable_ok"] and d["raguna"]["+0x260"] == 1
                           and d["raguna"]["estado"] == 2 and d["raguna"]["+0x268"] != 0)

    # slot 5
    d["pool5_ptr"] = u32(POOL5_PTR)
    d["bloco5"] = struct.unpack(">13I", dme.read_bytes(BLOCO5, 0x34))
    d["bloco5_hex"] = dme.read_bytes(BLOCO5, 0x34).hex()
    d["classe_a"] = dme.read_bytes(0x8049B035 + 5 * 0x38, 1)[0]
    d["classe_b"] = dme.read_bytes(0x8049B036 + 5 * 0x38, 1)[0]
    d["classe"] = (d["classe_b"] + 0x1B) if d["classe_a"] == 0 else None
    d["limite"] = u32(LIMITE)
    d["lista_count"] = u32(LISTA + 8)
    nos = []
    no = u32(LISTA)
    for _ in range(16):
        if not no:
            break
        nos.append({"no": no, "ator": u32(no + 8), "vtable_ator": u32(u32(no + 8)) if u32(no + 8) else 0})
        no = u32(no)
    d["lista_nos"] = nos
    d["lista_count_real"] = len(nos)
    d["lista_consistente"] = d["lista_count"] == len(nos)

    # lista profunda: percorre nos + free-list (header+0xC) + blocos alocados
    d["lista_profunda"] = lis = []
    vistos = set()
    for cabeca_idx, nome in ((0, "ativa"), (0xC // 4, "livre")):
        no = u32(LISTA + cabeca_idx * 4)
        for _ in range(24):
            if not no or no in vistos:
                break
            vistos.add(no)
            ent = {"lista": nome, "no": no, "next": u32(no), "prev": u32(no + 4),
                   "ator": u32(no + 8)}
            a = ent["ator"]
            if a and 0x90000000 <= a < 0x94000000:
                ent["vtable_ator"] = u32(a)
                ent["classe_ator_AC"] = dme.read_bytes(a + 0xAC, 1)[0]
            lis.append(ent)
            no = u32(no)
    # blocos de nos alocados: header+0x10 = chain de blocos; no = [next,prev,ator] stride 0xC
    d["free_head"] = u32(LISTA + 0xC)

    # contadores caminho B
    no = u32(TAB_L1)
    d["rec_L1_id0"] = None
    for _ in range(64):
        if not no:
            break
        reg = u32(no + 8)
        if reg and u32(reg + 0x10) == 0:
            d["rec_L1_id0"] = {"registro": reg, "refcount": u32(reg + 0x18)}
            break
        no = u32(no)
    d["rec_L2_id0"] = {"handle": u32(REG_L2 + 0x1C), "refcount": u32(REG_L2 + 0x20),
                       "flag24": u32(REG_L2 + 0x24)}
    r3 = REG_L3 + 16 * 0x14
    d["rec_L3_id16"] = {"handle": u32(r3), "refcount": u32(r3 + 0x0C)}
    r12 = REG_L3 + 12 * 0x14
    d["rec_L3_id12"] = {"handle": u32(r12), "refcount": u32(r12 + 0x0C)}

    # ============ INTEGRIDADE DO OBJETO HISTORICO ============
    o = {}
    o["addr"] = OBJ_HIST
    o["vtable"] = u32(OBJ_HIST)
    o["vtable_ok"] = o["vtable"] == VT
    # todos os campos conhecidos
    for off in (0x70, 0x9C, 0x254, 0x258, 0x25C, 0x260, 0x264, 0x268,
                0x0AC, 0x148, 0x1F4, 0x208, 0x20C,
                0xB20, 0xB24, 0xB28, 0xB2C, 0xB30):
        o[f"+0x{off:X}"] = u32(OBJ_HIST + off)
    o["pos"] = [round(f32(OBJ_HIST + 0x84), 2), round(f32(OBJ_HIST + 0x88), 2), round(f32(OBJ_HIST + 0x8C), 2)]
    # coerencias da auditoria
    o["nao_vivo_260_zero"] = o["+0x260"] == 0
    o["raiz_coerente"] = (o["+0x268"] == 0)  # se nao vivo, raiz deve ser 0
    o["b20_zero"] = o["+0xB20"] == 0
    o["b24_menos1_ou_setado"] = o["+0xB24"] in (0xFFFFFFFF, 0)
    # subobjetos +0x26C (12, stride 0xAC): vtable de cada um nao-nula
    subs_ok = 0
    subs = []
    for i in range(12):
        p = u32(OBJ_HIST + 0x26C + i * 0xAC)
        v = u32(p) if p else 0
        subs.append({"ptr": p, "vtable": v, "ok": p != 0 and 0x80000000 <= v < 0x805C0000})
        subs_ok += subs[-1]["ok"]
    o["subobjetos"] = subs
    o["subobjetos_ok"] = subs_ok
    # vizinhanca do heap (prova de que a regiao segue valida): 8 words antes/depois
    o["heap_antes"] = [u32(OBJ_HIST - 32 + i * 4) for i in range(8)]
    o["heap_depois"] = [u32(OBJ_HIST + 0xB34 + i * 4) for i in range(8)]
    d["obj_historico"] = o

    # veredicto do objeto
    o["veredicto_integridade"] = (
        "VALIDO" if (o["vtable_ok"] and o["nao_vivo_260_zero"] and o["raiz_coerente"]
                      and o["subobjetos_ok"] == 12) else
        "VALIDO_COM_RESSALVAS" if o["vtable_ok"] else "INVALIDO")

    # subobjetos do RAGUNA vivo para comparacao (+0x26C stride 0xAC)
    # DEVE ser lido ANTES da gravacao do JSON para entrar no SHA-256
    p7v = u32(POOL7)
    subs7 = []
    for i in range(12):
        p = u32(p7v + 0x26C + i * 0xAC) if p7v else 0
        v = u32(p) if p else 0
        subs7.append({"ptr": p, "vtable": v, "ok": p != 0 and 0x80000000 <= v < 0x805C0000})
    d["raguna_subobjetos"] = subs7

    dme.un_hook()
    os.makedirs(EV, exist_ok=True)
    with open(out, "w", encoding="utf-8") as fh:
        json.dump(d, fh, indent=2, default=str)
    with open(out, "rb") as fh:
        h = hashlib.sha256(fh.read()).hexdigest()
    with open(out.replace(".json", ".sha256"), "w") as fh:
        fh.write(h)

    resumo = {k: d[k] for k in ("frames", "jogo_rodando", "raguna_integro", "pool5_ptr",
                                 "bloco5", "classe", "limite", "lista_count",
                                 "lista_count_real", "lista_consistente",
                                 "rec_L1_id0", "rec_L2_id0", "rec_L3_id16", "rec_L3_id12")}
    resumo["obj_historico_resumo"] = {k: o[k] for k in ("addr", "vtable", "vtable_ok",
                                                         "+0x260", "+0x268", "+0x254",
                                                         "nao_vivo_260_zero", "raiz_coerente",
                                                         "subobjetos_ok", "veredicto_integridade")}
    txt = json.dumps(resumo, indent=2, default=str) + f"\njson: {out}\nsha256: {h}\n"
    print(txt)
    with open(out.replace(".json", "_resumo.txt"), "w", encoding="utf-8") as fh:
        fh.write(txt)
    return 0

if __name__ == "__main__":
    sys.exit(main())
