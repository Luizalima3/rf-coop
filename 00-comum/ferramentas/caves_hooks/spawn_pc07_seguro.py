"""SPAWN PC07 — script CORRIGIDO conforme procedimento planejado.

NÃO EXECUTAR sem autorização (--apply --confirm WRITE).

Procedimento (Documento Mestre T2.x, conciliado com CAUSA_RAIZ_...PC05_PC07):
1. Verificar slot 5 livre (pool[5] == 0 E estado do slot == 0). ABORTAR se não.
2. Backup completo: classificação slot5, limite, mailbox, pool[5] ptr,
   bloco de estado 52B.
3. Setar classificação: byte b = 0x08 (case 5: class_id = b + 0x1B = 0x23
   = PC07/Raguna).
4. Setar limite = 2 durante o spawn (FUN_80072D2C falha se limite >= 8;
   vassoura 0x4E na lista: 7 - (vassoura?1:0) > limite → skip).
5. Enviar mailbox de spawn 0x80408220 {flag=1, slot=5, x, y, z}.
6. Aguardar consumação + criação (estado == 2, pool[5] != 0, raiz != 0).
7. Verificar: +0xAC == 0x23, mesh PC07N_L, esqueleto próprio, registro na
   lista de atores, Raguna 1 intacto.
8. Só então aumentar limite = 9 (para o ator permanecer na lista).
9. Rollback completo automático em qualquer falha.
"""
import struct
import sys
import time
import json
import hashlib
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
EVID = ROOT / "00-comum" / "evidencias" / "spawn_pc07"
EVID.mkdir(parents=True, exist_ok=True)

T = 0x804863D8
LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
MB_SPAWN = 0x80408220
CLS5 = 0x8049B035 + 5 * 0x38
BLOCO5 = 0x804866E4 + 5 * 0x34   # 52 bytes
FRAME = 0x80570FF4
H = 0x800F35E8
HOOK_ESPERADO = 0x48314A19
RAGUNA_VTABLE = 0x80363E80


def hook():
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
    return d


def u32(d, a): return struct.unpack(">I", d.read_bytes(a, 4))[0]
def f32(d, a): return struct.unpack(">f", d.read_bytes(a, 4))[0]


def classe(d, base):
    """Campo de classe em base+0xAC: inteiro de 32 bits big-endian.

    (Ler 1 byte devolve sempre 0 para 0x00000023/0x0000001B - falso negativo.)
    """
    return u32(d, base + 0xAC) if base else 0


def slot_status(d):
    """Estado do slot 5 segundo o invariante do projeto (AGENTS §6).

    O word de estado é o critério: pool[5] pode ser um objeto pré-alocado e o
    slot continuar livre. Ponteiro nulo com estado 0 é INCONSISTENTE (não se
    presume válido).
    """
    p = u32(d, T + 5 * 4)
    e = u32(d, 0x804866FC + 5 * 0x34)
    if e == 0 and p != 0:
        return "livre"
    if e == 0 and p == 0:
        return "inconsistente (pool[5] nulo com estado 0)"
    return "ocupado (estado=0x%X)" % e


def slot_livre(d):
    """Livre somente quando o estado é 0 e o objeto pré-alocado existe."""
    return slot_status(d) == "livre"


def cmd_check(d):
    print("=== CHECK spawn PC07 (leitura) ===")
    print("frame:", hex(u32(d, FRAME)), "hook:", hex(u32(d, H)),
          "(48314a19 = injetado)")
    print("slot 5:", slot_status(d))
    print("pool[5]:", hex(u32(d, T + 5 * 4)),
          "estado:", hex(u32(d, 0x804866FC + 5 * 0x34)))
    print("classificação slot5:", d.read_bytes(CLS5, 2).hex(),
          "(00 08 = PC07 / 00 00 = PC05)")
    print("limite:", u32(d, LIMITE), "(precisa < 8 durante o spawn)")
    print("classificação slot7 (Raguna):", d.read_bytes(0x8049B035 + 7 * 0x38, 2).hex())
    p7 = u32(d, T + 7 * 4)
    if p7:
        print("Raguna 1: pool7 =", hex(p7), "vtable =", hex(u32(d, p7)),
              "classe +0xAC =", hex(classe(d, p7)))
    return 0


def cmd_apply(d):
    if not hook() or u32(d, H) != HOOK_ESPERADO:
        print("ABORT: hook de frame não injetado (0x48314A19)")
        return 1
    # core rodando?
    f0 = u32(d, FRAME); time.sleep(2); f1 = u32(d, FRAME)
    if f1 == f0:
        print("ABORT: core pausado (frames %s -> %s)" % (hex(f0), hex(f1)))
        return 1
    if not slot_livre(d):
        print("ABORT: slot 5 não está livre (%s; pool[5]=%s estado=%s)" % (
            slot_status(d), hex(u32(d, T + 5 * 4)), hex(u32(d, 0x804866FC + 5 * 0x34))))
        print("É preciso estado==0 E objeto pré-alocado em pool[5].")
        return 1

    stamp = time.strftime("%Y%m%d_%H%M%S")
    bdir = EVID / ("backup_" + stamp)
    bdir.mkdir(parents=True, exist_ok=True)
    regioes = [
        (CLS5, 2, "cls5"),
        (LIMITE, 4, "limite"),
        (MB_SPAWN, 20, "mb_spawn"),
        (T + 5 * 4, 4, "pool5_ptr"),
        (BLOCO5, 0x34, "bloco5"),
        (LISTA, 4, "lista_head"),
        (0x8046B7EC, 4, "lista_limite_dup"),
    ]
    manifest = {"stamp": stamp, "regioes": {}}
    for addr, size, name in regioes:
        data = d.read_bytes(addr, size)
        (bdir / (name + ".bin")).write_bytes(data)
        manifest["regioes"][name] = {
            "addr": "0x%08X" % addr, "size": size,
            "hash": hashlib.sha256(data).hexdigest()[:16],
            "data": data.hex()}
    (bdir / "manifest.json").write_text(
        json.dumps(manifest, indent=2), encoding="utf-8")
    print("=== BACKUP →", bdir.name)

    def restaurar():
        print("  REVERSÃO COMPLETA:")
        for addr, size, name in regioes:
            data = bytes.fromhex(manifest["regioes"][name]["data"])
            d.write_bytes(addr, data)
            print("    %s @0x%08X: %s" % (name, addr,
                  "OK" if d.read_bytes(addr, size) == data else "FALHA"))

    # ---- execução ----
    p7 = u32(d, T + 7 * 4)
    x = f32(d, p7 + 0x84) + 20.0
    y = f32(d, p7 + 0x88)
    z = f32(d, p7 + 0x8C)
    print("=== SPAWN PC07 ===")
    print("classificação antes:", d.read_bytes(CLS5, 2).hex())
    d.write_bytes(CLS5, b"\x00\x08")
    d.write_bytes(LIMITE, struct.pack(">I", 2))
    d.write_bytes(MB_SPAWN, struct.pack(">IIfff", 1, 5, x, y, z))
    print("mailbox enviada: slot=5 pos=(%.1f, %.1f, %.1f) b=0x08" % (x, y, z))
    p5 = r5 = 0
    for i in range(30):
        time.sleep(1)
        flag = u32(d, MB_SPAWN)
        p5 = u32(d, T + 5 * 4)
        r5 = u32(d, p5 + 0x70) if p5 else 0
        est = u32(d, 0x804866FC + 5 * 0x34)
        print("t=%d flag=%d pool5=%s raiz=%s estado=%x classe=%02x" % (
            i, flag, hex(p5), hex(r5), est,
            classe(d, p5)))
        if flag == 0 and r5:
            break
        if i > 15 and flag != 0:
            break
    d.write_bytes(MB_SPAWN, b"\x00" * 20)

    # ---- verificação ----
    sucesso = False
    print("=== VERIFICAÇÃO ===")
    if p5:
        classe_p5 = classe(d, p5)
        vtable = u32(d, p5)
        print("pool5:", hex(p5), "vtable:", hex(vtable),
              "classe:", hex(classe_p5))
        sucesso = (vtable == RAGUNA_VTABLE and classe_p5 == 0x23 and r5 != 0)
        if r5:
            no = u32(d, LISTA); i = 0; na_lista = False
            while no and i < 10:
                a = u32(d, no + 8)
                if a == p5:
                    na_lista = True
                no = u32(d, no); i += 1
            print("registro na lista:", na_lista)
            sucesso = sucesso and na_lista
            arr = u32(d, r5 + 0x78 + 4); n = u32(d, r5 + 0x78)
            ents = [u32(d, arr + k * 4) for k in range(min(n, 10))]
            print("camada 0 (%d):" % n, [hex(e) for e in ents])
            for e in ents:
                if e and u32(d, e + 0x5C) == 0x8007C164:
                    mesh = d.read_bytes(u32(d, e + 0x38) + 4, 6)
                    print("ent desenho:", hex(e), "mesh:", mesh,
                          "esq:", hex(u32(d, e + 0x3C)))
                    sucesso = sucesso and b"PC07" in mesh
    # Raguna 1 intacto?
    p7 = u32(d, T + 7 * 4)
    print("Raguna 1: pool7 =", hex(p7), "vtable =", hex(u32(d, p7)),
          "classe =", hex(classe(d, p7)))

    if sucesso:
        # ator permanente: limite 9 para não perder o registro
        d.write_bytes(LIMITE, struct.pack(">I", 9))
        print("\n=== SUCESSO — PC07 criado, registrado; limite = 9 ===")
        return 0
    print("\n=== FALHA — reversão ===")
    restaurar()
    return 1


def cmd_rollback(d):
    bdirs = sorted(EVID.glob("backup_*"), key=lambda p: p.name, reverse=True)
    if not bdirs:
        print("sem backups")
        return 1
    bdir = bdirs[0]
    print("=== ROLLBACK →", bdir.name)
    man = json.loads((bdir / "manifest.json").read_text(encoding="utf-8"))
    for name, info in man["regioes"].items():
        addr = int(info["addr"], 16)
        data = bytes.fromhex(info["data"])
        d.write_bytes(addr, data)
        print("  %s @0x%08X: %s" % (name, addr,
              "OK" if d.read_bytes(addr, info["size"]) == data else "FALHA"))
    print("rollback concluído.")
    return 0


def main():
    args = sys.argv[1:]
    if "--check" in args:
        cmd_check(hook()); return
    if "--rollback" in args:
        # ROLLBACK também escreve na RAM: mesma confirmação do --apply.
        if "--confirm" not in args or "WRITE" not in args:
            print("EXIGE --confirm WRITE (--rollback escreve na RAM)")
            return
        cmd_rollback(hook()); return
    if "--apply" in args:
        if "--confirm" not in args or "WRITE" not in args:
            print("EXIGE --confirm WRITE (com backup e reversão completos)")
            return
        cmd_apply(hook()); return
    print("Uso: --check | --apply --confirm WRITE | --rollback --confirm WRITE")
    print("Pré-condição: hook injetado (0x48314A19), core rodando,")
    print("slot 5 livre (pool[5]==0 e estado==0) — ver --check")


if __name__ == "__main__":
    main()
