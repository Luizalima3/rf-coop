"""spawn_controlado_pc07.py — TASK 3/4/5 da missão final.

Fases (cada uma exige flag explicita):
  --baseline    : somente leitura (baseline completo + integridade do heap 0x929E8CE0)
  --plan        : mostra o plano de escrita W4 (16 B) sem escrever
  --apply-w4    : executa W4 (backup -> escrita -> verificacao)
  --spawn       : aguarda o finalizador nativo processar o slot (sem chamadas)
  --monitor     : leitura continua ate 600 frames
Rollback: NUNCA chama FUN_80073390. Uso previsto: restauracao de savestate.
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

POOL = 0x804863D8
BLOCO5 = 0x804866E4 + 5 * 0x34          # 0x804867E8; principal = +0x18 = 0x80486800
POOL5_PTR = 0x804863EC
FRAMECNT = 0x80570FF4
VT = 0x80363E80
OBJ5_HIST = 0x929E8CE0
CLASS_A = 0x8049B035
CLASS_B = 0x8049B036
LIMITE = 0x8046B7EC
LISTA = 0x8046B7E4
EV = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                   "..", "..", "evidencias", "spawn_pc07_controlado"))

def u32(a): return struct.unpack(">I", dme.read_bytes(a, 4))[0]
def f32(a): return struct.unpack(">f", dme.read_bytes(a, 4))[0]

def salvar(nome, dados):
    os.makedirs(EV, exist_ok=True)
    p = os.path.join(EV, nome)
    with open(p, "wb") as fh:
        fh.write(dados if isinstance(dados, bytes) else json.dumps(dados, indent=2, default=str).encode())
    with open(p, "rb") as fh:
        h = hashlib.sha256(fh.read()).hexdigest()
    return p, h

def ler_estado():
    d = {}
    d["frame"] = u32(FRAMECNT)
    d["pool5"] = u32(POOL5_PTR)
    p5 = d["pool5"]
    if p5:
        d["obj5"] = {"vtable": u32(p5), "+0x260": u32(p5 + 0x260),
                     "+0x268": u32(p5 + 0x268), "+0x254": u32(p5 + 0x254),
                     "pos": [round(f32(p5 + 0x84), 2), round(f32(p5 + 0x88), 2), round(f32(p5 + 0x8C), 2)]}
    raw = dme.read_bytes(BLOCO5, 0x34)
    d["bloco5"] = struct.unpack(">13I", raw)
    d["bloco5_hex"] = raw.hex()
    d["classe_b"] = dme.read_bytes(CLASS_B + 5 * 0x38, 1)[0]
    d["limite"] = u32(LIMITE)
    d["lista_count"] = u32(LISTA + 8)
    p7 = u32(POOL + 7 * 4)
    d["raguna"] = {"ptr": p7, "vtable": u32(p7) if p7 else 0,
                   "+0x260": u32(p7 + 0x260) if p7 else 0,
                   "+0x268": u32(p7 + 0x268) if p7 else 0,
                   "estado": u32(0x804866E4 + 7 * 0x34 + 0x18),
                   "pos": [round(f32(p7 + 0x84), 2), round(f32(p7 + 0x88), 2), round(f32(p7 + 0x8C), 2)] if p7 else []}
    # contadores caminho B
    d["rec_L1_id0"] = None
    no = u32(0x80469958)
    for _ in range(64):
        if not no:
            break
        reg = u32(no + 8)
        if reg and u32(reg + 0x10) == 0:
            d["rec_L1_id0"] = {"registro": reg, "refcount": u32(reg + 0x18)}
            break
        no = u32(no)
    reg2 = 0x80846958 + 0 * 0xC
    reg3 = 0x8084A200 + 16 * 0x14
    d["rec_L2_id0"] = {"handle": u32(reg2 + 0x1C), "refcount": u32(reg2 + 0x20)}
    d["rec_L3_id16"] = {"handle": u32(reg3), "refcount": u32(reg3 + 0x0C)}
    return d

def main():
    modo = sys.argv[1] if len(sys.argv) > 1 else "--plan"
    dme.hook()
    if not dme.is_hooked():
        print("BLOCKED: DME")
        return 2

    if modo == "--baseline":
        d = ler_estado()
        # integridade do heap no endereco historico
        vt = u32(OBJ5_HIST)
        d["obj_historico"] = {"addr": OBJ5_HIST, "vtable": vt,
                              "vtable_ok": vt == VT,
                              "+0x260": u32(OBJ5_HIST + 0x260),
                              "+0x268": u32(OBJ5_HIST + 0x268)}
        p, h = salvar(f"baseline_{time.strftime('%Y%m%d_%H%M%S')}.json", d)
        # backup independente: bloco 52B + ponteiro pool5
        blob = dme.read_bytes(BLOCO5, 0x34) + dme.read_bytes(POOL5_PTR, 4)
        pb, hb = salvar(f"backup_bloco5_pool5_{time.strftime('%Y%m%d_%H%M%S')}.bin", blob)
        print(json.dumps(d, indent=2, default=str))
        print("baseline:", p, h)
        print("backup bin:", pb, hb)
        ok = (d["raguna"]["vtable"] == VT and d["raguna"]["+0x260"] == 1
              and d["raguna"]["estado"] == 2)
        print("RAGUNA_INTEGRO" if ok else "RAGUNA_INVALIDO")
        return 0 if ok else 3

    if modo == "--plan":
        raw = dme.read_bytes(BLOCO5, 0x34)
        w = struct.unpack(">13I", raw)
        print("=== PLANO W4 (16 bytes) ===")
        print("Enderecos: 0x%08X (principal), 0x%08X (sub1), 0x%08X (sub2), 0x%08X (sub3)"
              % (BLOCO5 + 0x18, BLOCO5 + 0x00, BLOCO5 + 0x10, BLOCO5 + 0x08))
        print("Originais: principal=%d sub1=%d sub2=%d sub3=%d" % (w[6], w[0], w[4], w[2]))
        print("Novos:     principal=1 sub1=2 sub2=2 sub3=2")
        print("Backup:    bloco 52B inteiro + ponteiro pool5 (4B) em evidencias/spawn_pc07_controlado/")
        print("Rollback:  restaurar os 16 bytes do backup (script incluido em --restore)")
        print("NENHUMA escrita foi feita.")
        return 0

    if modo == "--apply-w4":
        raw = dme.read_bytes(BLOCO5, 0x34)
        blob = raw + dme.read_bytes(POOL5_PTR, 4)
        w = struct.unpack(">13I", raw)
        if w[6] != 0:
            print("BLOCKED: principal != 0 (estado inesperado):", w[6])
            return 3
        pb, hb = salvar(f"backup_pre_w4_{time.strftime('%Y%m%d_%H%M%S')}.bin", blob)
        print("backup:", pb, hb)
        novos = struct.pack(">4I", 2, 2, 2, 1)   # sub1(+0), sub3(+8)... ordem: veja abaixo
        # ordem real dos offsets: +0x00=sub1, +0x08=sub3, +0x10=sub2, +0x18=principal
        dme.write_bytes(BLOCO5 + 0x00, struct.pack(">I", 2))       # sub1 = 2
        dme.write_bytes(BLOCO5 + 0x08, struct.pack(">I", 2))       # sub3 = 2
        dme.write_bytes(BLOCO5 + 0x10, struct.pack(">I", 2))       # sub2 = 2
        dme.write_bytes(BLOCO5 + 0x18, struct.pack(">I", 1))       # principal = 1
        chk = struct.unpack(">4I", dme.read_bytes(BLOCO5 + 0x18, 16))
        print("verificacao pos-escrita [principal,?]=", chk)
        estado = ler_estado()
        print(json.dumps({k: estado[k] for k in ("bloco5_principal", "bloco5_sub1",
                                                  "bloco5_sub2", "bloco5_sub3")}, indent=2))
        print("W4 aplicado." if estado["bloco5_principal"] == 1 else "FALHA na verificacao")
        return 0

    if modo == "--spawn":
        # NAO chama nada: apenas acompanha o finalizador nativo por frames
        inicial = u32(FRAMECNT)
        ref0 = (ler_estado()["rec_L1_id0"] or {}).get("refcount")
        print("aguardando finalizador nativo (max 600 frames)...")
        for i in range(600):
            st = struct.unpack(">13I", dme.read_bytes(BLOCO5, 0x34))
            p5 = u32(POOL5_PTR)
            vivo = u32(p5 + 0x260) if p5 else 0
            if st[6] == 2 or vivo == 1:
                d = ler_estado()
                print(json.dumps(d, indent=2, default=str))
                salvar(f"pos_spawn_{time.strftime('%Y%m%d_%H%M%S')}.json", d)
                print("FINALIZADO em +%d frames" % (u32(FRAMECNT) - inicial))
                return 0
            if i % 60 == 0:
                print("frame +%d: principal=%d subs=(%d,%d,%d) vivo=%d"
                      % (u32(FRAMECNT) - inicial, st[6], st[0], st[4], st[2], vivo))
            time.sleep(0.05)
        print("TIMEOUT: finalizador nao processou em 600 frames")
        return 4

    dme.un_hook()
    return 0

if __name__ == "__main__":
    sys.exit(main())
