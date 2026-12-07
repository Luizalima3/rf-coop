"""Spawn PC07 com a cave spawn_v9 (ABI confirmada) — após limpar slot 5.
Inclui o rastreamento completo do bloco de estado do slot 5 (7 passos do
usuário): localização, endereço antes da chamada, campo +0xAC, class_id,
retorno e efeitos da chamada.

Uso: Dolphin recém-bootado com o savestate s05, core PAUSADO (sem gdb_resume).
"""
import struct
import time
import socket
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

CAVE_H = 0x80408000
HOOK = 0x800F35E8
CAVE_S = 0x80409000
TRAMP = 0x80408058
T = 0x804863D8
MB = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
RAGUNA_VTABLE = 0x80363E80
BLOCO5 = 0x804866E4 + 5 * 0x34   # bloco de estado do slot 5 (52 bytes)
W5 = 0x804866FC + 5 * 0x34       # word de estado (= BLOCO5+0x18)
R31 = 5                          # slot


def cs(dd): return sum(dd.encode()) & 0xFF


def gdb_enviar(sock, cmd, timeout=3.0):
    sock.settimeout(timeout)
    sock.sendall(("$" + cmd + "#" + format(cs(cmd), "02x")).encode())
    try:
        sock.recv(1)
    except Exception:
        pass
    dd = b""
    while True:
        try:
            c = sock.recv(1)
        except Exception:
            break
        if not c:
            break
        if c == 0x24:
            dd = b""
        elif c == 0x23:
            sock.recv(2)
            sock.sendall(b"+")
            break
        else:
            dd += c
    return dd.decode("ascii", "replace")


def dump_bloco(tag):
    print("[%s] === BLOCO DE ESTADO SLOT 5 (0x%08X, 52 bytes) ===" % (tag, BLOCO5))
    print("[%s] word estado (+0x18) = 0x%08X" % (tag, u(BLOCO5 + 0x18)))
    print("[%s] +0x1C/+0x20/+0x24 (pos):" % tag,
          hex(u(BLOCO5 + 0x1C)), hex(u(BLOCO5 + 0x20)), hex(u(BLOCO5 + 0x24)))
    print("[%s] +0x28/+0x2C/+0x30 (cópia 0x804890C8):" % tag,
          hex(u(BLOCO5 + 0x28)), hex(u(BLOCO5 + 0x2C)), hex(u(BLOCO5 + 0x30)))
    print("[%s] +0xAC (campo class_id?):" % tag, hex(u(BLOCO5 + 0xAC)))
    print("[%s] pool[5] = 0x%08X, vtable = 0x%08X" % (
        tag, u(T + 5 * 4), u(u(T + 5 * 4)) if u(T + 5 * 4) else 0))
    print("[%s] classificação tabela (0x8049B035+5*0x38):" % tag,
          d.read_bytes(CLS5, 2).hex())


def dump_pool5(tag):
    p5 = u(T + 5 * 4)
    if not p5:
        print("[%s] pool[5] = 0 (não alocado)" % tag)
        return None
    print("[%s] === POOL5 (0x%08X) ===" % (tag, p5))
    print("[%s] vtable (+0x00): 0x%08X (%s)" % (tag, u(p5),
          "Raguna" if u(p5) == RAGUNA_VTABLE else "??"))
    print("[%s] +0x70 (raiz visual): 0x%08X" % (tag, u(p5 + 0x70)))
    print("[%s] +0x74 (id modelo): 0x%08X" % (tag, u(p5 + 0x74)))
    print("[%s] +0xA4/+0xA8/+0xAC (classe): 0x%02X/0x%02X/0x%02X" % (
        tag, d.read_bytes(p5 + 0xA4, 1)[0], d.read_bytes(p5 + 0xA8, 1)[0],
        d.read_bytes(p5 + 0xAC, 1)[0]))
    print("[%s] +0x254 (estado): 0x%08X" % (tag, u(p5 + 0x254)))
    print("[%s] +0x260 (init): 0x%08X" % (tag, u(p5 + 0x260)))
    print("[%s] +0x3314 (índice ctrl): 0x%08X" % (tag, u(p5 + 0x3314)))
    return p5


def main():
    # ===== passo 1: identificar o bloco de estado =====
    print("=== PASSO 1 — BLOCO DE ESTADO DO SLOT 5 ===")
    print("FUN_80072D2C usa: r31 = *(bloco+0x18)*? → r31 = slot herdado")
    print("bloco = 0x804866E4 + slot*0x34 = 0x%08X" % BLOCO5)
    print("word estado = 0x%08X (0x804866FC + 5*0x34)" % W5)
    dump_bloco("INICIAL")
    p5 = dump_pool5("INICIAL")

    # ===== passo 2: endereço do bloco ANTES da chamada =====
    print("\n=== PASSO 2 — ENDEREÇO ANTES DA CHAMADA ===")
    print("cave spawn_v9 configura: r30 = 0x%08X (bloco), r31 = %d (slot)" % (BLOCO5, R31))
    print("classes no subsistema1 (0x80469958) — quem já está registrado:")
    head = u(0x80469958); no = head; i = 0
    classes_ativas = []
    while no and i < 10:
        a = u(no + 8)
        cid = u(a + 0x10) if a else 0
        classes_ativas.append(cid)
        print("  no[%d] %08x → %08x (class_id = 0x%02X)" % (i, no, a, cid))
        no = u(no); i += 1
    print("classes ativas:", ["0x%02X" % c for c in classes_ativas])

    # ===== passo 3-4: campo +0xAC e class_id =====
    print("\n=== PASSO 3-4 — CAMPO +0xAC DO BLOCO E CLASS_ID ESPERADO ===")
    print("bloco+0xAC = 0x%08X (o decomp de FUN_80072D2C NÃO lê este campo;" % u(BLOCO5 + 0xAC))
    print("  o class_id vem de FUN_8007DAE8(slot) → jump table → r29)")
    print("class_id esperado (b=0x08): 0x%02X" % (0x1B + 0x08))
    print("class_id PC05 (b=0x00): 0x%02X" % 0x1B)

    # ===== passo 5: FUN_80072D2C lê ou espera outro estado? =====
    print("\n=== PASSO 5 — ESTADO ESPERADO POR FUN_80072D2C ===")
    print("FUN_80072D2C lê: word estado (+0x18) = 0 → continua criação")
    print("                word estado == 2 → chama FUN_800A4490 (destrói)")
    print("                word estado == 1 → retorna 1 (aborta)")
    print("estado atual = 0x%08X" % u(BLOCO5 + 0x18))

    # ===== executar =====
    print("\n=== EXECUÇÃO ===")
    # reescrever caves (o savestate zera)
    d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
    d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
    d.write_bytes(CAVE_S, open(r"00-comum\evidencias\controller_v2\spawn_v9.bin", "rb").read())
    delta = (CAVE_S - (TRAMP + 4)) & 0x03FFFFFC
    d.write_bytes(TRAMP, struct.pack(">I", 0x48000001 | delta))
    print("caves instaladas; hook:", hex(u(HOOK)),
          "trampolim:", hex(u(TRAMP)),
          "→ alvo:", hex(0x8040805C + ((u(TRAMP) & 0x03FFFFFC) | 0x02000000
                                        if (u(TRAMP) & 0x03FFFFFC) & 0x02000000
                                        else (u(TRAMP) & 0x03FFFFFC))))

    # retomar
    s = socket.create_connection(("localhost", 9090), timeout=10)
    print("gdb status:", gdb_enviar(s, "?", 5)[:40])
    gdb_enviar(s, "c", 2)
    s.close()
    time.sleep(4)
    f0 = u(0x80570FF4); time.sleep(2); f1 = u(0x80570FF4)
    print("frame:", hex(f0), "->", hex(f1), "RODANDO" if f1 != f0 else "CONGELADO")

    # limpar slot 5 e disparar
    d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
    d.write_bytes(BLOCO5, b"\x00" * 0x34)
    d.write_bytes(LIMITE, struct.pack(">I", 2))
    d.write_bytes(CLS5, b"\x00\x08")
    p7 = u(T + 7 * 4)
    x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
    d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
    print("mailbox enviada (slot 5, b=0x08, limite 2)")
    p5 = r5 = 0
    for i in range(20):
        time.sleep(1)
        flag = u(MB)
        p5 = u(T + 5 * 4)
        r5 = u(p5 + 0x70) if p5 else 0
        est = u(0x804866FC + 5 * 0x34)
        print("t=%d flag=%x pool5=%s raiz=%s estados=%x classe=%02x" % (
            i, flag, hex(p5), hex(r5), est,
            d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
        if flag == 0 and r5:
            break

    # ===== passo 6: retorno e efeitos =====
    print("\n=== PASSO 6 — RETORNO E EFEITOS DA CHAMADA ===")
    dump_bloco("APÓS")
    p5f = dump_pool5("APÓS")
    print("mailbox flag:", hex(u(MB)))
    print("limite:", u(LIMITE), "classificação:", d.read_bytes(CLS5, 2).hex())

    # ===== passo 7: pool alocado? =====
    print("\n=== PASSO 7 — POOL ALOCADO OU ABORTADO? ===")
    if p5f:
        print("POOL ALOCADO: 0x%08X" % p5f)
        print("vtable:", hex(u(p5f)), "classe:", hex(d.read_bytes(p5f + 0xAC, 1)[0]))
        print("raiz:", hex(u(p5f + 0x70)), "estado:", hex(u(p5f + 0x254)))
        if r5:
            arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
            ents = [u(arr + k * 4) for k in range(min(n, 10))]
            print("camada 0 (%d):" % n, [hex(e) for e in ents])
            for e in ents:
                if e and u(e + 0x5C) == 0x8007C164:
                    print("ent desenho: %08x mesh=%s esq=%08x" % (
                        e, d.read_bytes(u(e + 0x38) + 4, 6), u(e + 0x3C)))
        sucesso = (u(p5f) == RAGUNA_VTABLE and
                   d.read_bytes(p5f + 0xAC, 1)[0] == 0x23 and r5 != 0)
        if sucesso:
            d.write_bytes(LIMITE, struct.pack(">I", 9))
            print("\n=== SUCESSO — PC07 criado; limite = 9 ===")
        else:
            print("\n=== POOL ALOCADO mas classe/raiz incompletos ===")
    else:
        print("FUN_80072D2C ABORTOU ANTES DA ALOCAÇÃO (pool[5] = 0)")
        print("possíveis causas: estado != 0 no bloco, ou lista de atores")


if __name__ == "__main__":
    main()
