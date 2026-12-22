# Rastreamento da construção do slot 5 (DAP) — evidências

Preparado na Tarefa 54. Este diretório recebe apenas:

- relatórios Markdown/JSON de capturas;
- capturas de registradores, call stack e desmontagens;
- metadados (timestamp, DOL hash, PID, versão do Dolphin, cena, mapa, frame).

Nunca armazene aqui:

- conteúdo integral de arquivos proprietários do jogo (DOL, DAT, scripts
  extraídos, ROM, ISO, saves, savestates);
- credenciais, caminhos pessoais absolutos ou dados do usuário.

## Convenção de nomes

```text
captura_<AAAAMMDD_HHMMSS>_<slot>.json
captura_<AAAAMMDD_HHMMSS>_<slot>.md
```

## Estrutura de uma captura

```json
{
  "timestamp": "...",
  "dol_hash": "6257218c...",
  "pid": 0,
  "dolphin_version": "...",
  "cena": 0,
  "mapa": 0,
  "frame": 0,
  "paradas": [
    {
      "pc": "0x800A4340",
      "lr": "0x...",
      "registradores": {"r1": "0x...", "r2": "0x...", "r3": 5, "r4": "0x...",
                         "r5": "0x...", "r6": "0x...", "r7": "0x...",
                         "r8": "0x...", "r9": "0x...", "r10": "0x...",
                         "cr": "0x...", "ctr": "0x..."},
      "call_stack": ["0x..."],
      "instrucoes_anteriores": [],
      "instrucoes_posteriores": []
    }
  ],
  "classificacao": {
    "chamada_com_slot5": null,
    "origem_da_chamada": null,
    "entrada_no_construtor": null,
    "retorno_do_construtor": null,
    "ator_construido": null,
    "recursos_adquiridos": null,
    "ator_visualmente_confirmado": null
  }
}
```

Cada campo de classificação é independente: `null` = não observado;
`true`/`false` apenas com evidência registrada.

Nenhuma captura real existe ainda. A primeira captura é a próxima tarefa
técnica (ver `METODOLOGIA_RASTREAMENTO_VM.md`).
