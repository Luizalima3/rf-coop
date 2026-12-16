    reg = {
        "n": n, "cond": cond,
        "timestamp": datetime.now().isoformat(timespec="milliseconds"),
        "frame_counter": sess.u32(FRAMECNT),
        "pid": sess.pid,
        "mem1_base": hex(sess.mem1) if sess.mem1 else None,
        "pool0": hx(p0),
        "pool0_vtable": hx(sess.u32(p0)) if p0 else None,
        "candidato": hx(cand),
        "pos_global_0x804B9F14": sess.floats(POS_GLOBAL),
        "player_obj_ptr": hx(sess.u32(PLAYER_OBJ)),
    }
    pobj = reg["player_obj_ptr"]
    reg["player_obj_ptr_int"] = int(pobj, 16) if pobj else None
    reg["player_obj_vtable"] = hx(sess.u32(reg["player_obj_ptr_int"])) if pobj else None

    if cand:
        # leitura centrada: base = candidato - 0x10; o float do candidato fica no índice 16
        base_leitura = cand - 0x10
        dados = sess.ler(base_leitura, 4 * len(VIZINHOS))
        if dados:
            reg["candidato_vizinhos_bytes"] = sess.ler(base_leitura, 16)
            reg["candidato_vizinhos_bytes"] = (
                reg["candidato_vizinhos_bytes"].hex()
                if reg["candidato_vizinhos_bytes"] else None)
            trinca = list(struct.unpack(">3f", dados[16:28]))
            xyz, val = [], []
            for v in trinca:
                r, ok = rotulo_float(v)
                xyz.append(r)
                val.append(ok)
            reg["candidato_xyz"] = xyz
            reg["candidato_valido"] = all(val)
            reg["vizinhos_floats"] = {
                f"{off:+#x}": v for off, v in zip(VIZINHOS,
                                                  struct.unpack(">%df" % len(VIZINHOS), dados))}
    else:
        reg["candidato_xyz"] = None
        reg["candidato_valido"] = False
        reg["candidato_vizinhos_bytes"] = None
        reg["vizinhos_floats"] = None
    reg.setdefault("candidato_xyz", None)
    reg.setdefault("candidato_valido", False)
    reg.setdefault("candidato_vizinhos_bytes", None)
    reg.setdefault("vizinhos_floats", None)
    reg["kpad"] = sess.kpad_estado()
    return reg


def exportar(registros, cond, stamp):
    EV.mkdir(parents=True, exist_ok=True)
    base = EV / f"mov_{cond}_{stamp}"
    (base.with_suffix(".json")).write_text(
        json.dumps(registros, indent=2, default=str), encoding="utf-8")
    campos = ["n", "cond", "timestamp", "frame_counter", "pid", "mem1_base",
              "pool0", "pool0_vtable", "candidato", "cand_x", "cand_y", "cand_z",
              "candidato_valido", "pos_global_x", "pos_global_y", "pos_global_z",
              "player_obj_ptr", "player_obj_vtable", "kpad_btn", "kpad_stick_x", "kpad_stick_y"]
    with open(base.with_suffix(".csv"), "w", newline="", encoding="utf-8") as fh:
        w = csv.DictWriter(fh, fieldnames=campos)
