# FERRAMENTAS POWERPC / DEVKITPRO — RF-Coop

## 09/12/2026 · auditoria de ambiente (Windows 10 x64) — nada instalado

## Tabela de ferramentas

| Ferramenta | Função | Etapa | Obrigatória? | Windows 10 | RF-Coop | Dependências |
| --- | --- | --- | --- | --- | --- | --- |
| **devkitPro (installer)** | meta-pacote + pacotes via pacman | build C | SIM (base) | ✅ oficial | instalar futuramente | 7-Zip, ~2 GB |
| **devkitPPC** | `powerpc-eabi-gcc/binutils` (Broadway = PPC750) | compilar módulo C | **SIM** | ✅ incluído no devkitPro | instalar | devkitPro |
| libogc/gamecube-dev | headers SDK-like (opcional p/ nós — usamos só endereços crus) | build | NÃO | ✅ | dispensável agora | devkitPPC |
| Make / GCC host | build scripts | build | SIM (make já vem no devkitPro msys2) | ✅ | instalar com devkitPro | — |
| Python 3.11.9 | scripts DME, patches, dumps | diagnóstico/build | SIM | ✅ **instalado** | pronto | pip pkgs |
| dolphin_memory_engine 1.3.1 | leitura/escrita RAM Dolphin | diagnóstico | SIM (leitura) | ✅ **instalado** | pronto | Dolphin |
| **Go** | cliente externo (estilo ww-online) | opcional | NÃO | ✅ **instalado** (`C:\Program Files\Go`) | opcional | — |
| Dolphin 2609b | emulador + DEBUG (maps, JIT) | execução | SIM | ✅ **instalado** | pronto | — |
| Ghidra | RE estática | análise | SIM | ✅ **instalado** (dump `decomp_ruf/` completo) | pronto | JDK |
| Freighter | automatizar patch DOL + caves | build | NÃO (nosso `inject_hook.py` cobre) | ✅ (Go/Rust tool) | opcional | — |
| dol-tool / dolcon | manipular DOL headers | patch estático | NÃO agora | ✅ via pip | opcional | python |
| Dolphin Slippi/GekkoBowl tools | códigos Gecko | referência | NÃO | — | dispensável | — |
| 7-Zip | devkitPro installer | instalação | SIM na instalação | comum | verificar | — |

## Estado verificado agora (comandos e resultado)

```powershell
where.exe powerpc-eabi-gcc        # → não encontrado
Test-Path C:\devkitPro\devkitPPC  # → False
Get-Command go                    # → C:\Program Files\Go\bin\go.exe ✅
python --version                  # → 3.11.9 ✅
# dolphin_memory_engine, Ghidra dump, Dolphin: ✅ (sessões anteriores)
```

**Conclusão:** o único bloqueio real de toolchain é **devkitPPC**. Tudo o mais (Python, Go, Dolphin, Ghidra+dumper) está pronto.

## Plano de instalação futura (quando autorizado)

1. Baixar devkitPro installer (devkitpro.org/wiki/Getting_Started) → selecionar apenas `devkitPPC` + `msys2-make`.
2. Adicionar `C:\devkitPro\devkitPPC\bin` ao PATH.
3. Validar: `powerpc-eabi-gcc --version` e compilar hello-world posicionável.
4. (Opcional) `pip install dol-tool` para inspeção de DOL.
