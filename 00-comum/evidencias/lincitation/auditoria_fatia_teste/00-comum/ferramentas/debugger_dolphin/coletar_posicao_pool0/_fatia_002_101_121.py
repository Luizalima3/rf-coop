    campos = ["n", "timestamp", "frame_retrace", "rotulo", "pool0", "pool0_vtable",
              "pool0_x", "pool0_y", "pool0_z", "candidato"] + [f"float_{off:+#x}" for off in VIZINHOS]
    with open(base.with_suffix(".csv"), "w", newline="", encoding="utf-8") as arquivo:
        escritor = csv.DictWriter(arquivo, fieldnames=campos)
        escritor.writeheader()
        for r in registros:
            linha = {k: r[k] for k in ("n", "timestamp", "frame_retrace", "rotulo", "pool0", "candidato")}
            linha["pool0_vtable"] = r["pool0_vtable"]
            linha["pool0_x"], linha["pool0_y"], linha["pool0_z"] = r["pool0_pos"]
            for off, valor in r["floats"].items():
                linha[f"float_{off}"] = valor
            escritor.writerow(linha)
    print("amostras:", len(registros))
    print("pool0:", registros[0]["pool0"], "candidato:", registros[0]["candidato"])
    print("ultimo frame:", registros[-1]["frame_retrace"])
    print("SALVO:", base.with_suffix(".json"), "e", base.with_suffix(".csv"))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
