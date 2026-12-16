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


if __name__ == "__main__":
    raise SystemExit(main())
