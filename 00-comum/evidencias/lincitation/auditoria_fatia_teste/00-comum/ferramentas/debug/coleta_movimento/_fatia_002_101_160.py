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
        w.writeheader()
        for r in registros:
            xyz = r.get("candidato_xyz") or [None] * 3
            pg = r.get("pos_global_0x804B9F14") or [None] * 3
            kp = r.get("kpad") or {}
            w.writerow({**{k: r.get(k) for k in campos[:10]},
                        "cand_x": xyz[0], "cand_y": xyz[1], "cand_z": xyz[2],
                        "candidato_valido": r.get("candidato_valido"),
                        "pos_global_x": pg[0], "pos_global_y": pg[1], "pos_global_z": pg[2],
                        "player_obj_ptr": r.get("player_obj_ptr"),
                        "player_obj_vtable": r.get("player_obj_vtable"),
                        "kpad_btn": kp.get("btn_0x843"),
                        "kpad_stick_x": kp.get("stick_x_0x60"),
                        "kpad_stick_y": kp.get("stick_y_0x64")})
    return base


def main():
    cond = sys.argv[1] if len(sys.argv) > 1 else "manual"
    try:
        n = int(sys.argv[2]) if len(sys.argv) > 2 else 12
        intervalo = float(sys.argv[3]) if len(sys.argv) > 3 else 0.5
    except ValueError as exc:
        raise SystemExit(f"argumentos invalidos: {exc}") from exc
    if n < 0 or intervalo < 0:
        raise SystemExit("n_amostras e intervalo devem ser >= 0")
    try:
        sess = SessaoLeitura()
    except Exception as exc:
        raise SystemExit(f"FALHA DE CONEXÃO: {exc}")
    try:
        ok, motivo = sess.pronto_para_coleta()
        if not ok:
            raise SystemExit(f"JOGO NÃO ESTÁ JOGÁVEL ({motivo}) — rode carga_final2.py primeiro")
        print(f"PID={sess.pid} MEM1={hex(sess.mem1)} — coletando {n} amostras de '{cond}'",
              flush=True)
        registros = [coletar_amostra(sess, cond, i) for i in range(n)]
        for r in registros:
            print(f"[{r['n']:2d}] frame={hex(r['frame_counter'] or 0)} "
                  f"pool0={r['pool0']} cand={r['candidato']} "
                  f"xyz={[round(v, 3) if v is not None else None for v in (r.get('candidato_xyz') or [])]} "
                  f"valido={r.get('candidato_valido')} kpad={r.get('kpad')}", flush=True)
            if r["n"] + 1 < n:
                import time
                time.sleep(intervalo)
        base = exportar(registros, cond, datetime.now().strftime("%Y%m%d_%H%M%S"))
        print("SALVO:", base.with_suffix(".json"), "e", base.with_suffix(".csv"))
        return 0
    finally:
        sess.fechar()
