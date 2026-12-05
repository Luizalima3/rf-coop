# Descobertas Confirmadas — 03/12/2026 (sessão com Dolphin ao vivo)

**Data:** 03/12/2026 · **Jogo:** RFF NTSC-U (RUFEMV), Dolphin 2609-324  
**Conexão:** dolphin-memory-engine 1.3.1 via Python 3.12 (instalado nesta sessão)

---

## 1. Estado do emulador

- O Dolphin estava **pausado** no início da sessão (contador `0x800000F8` congelado em `243000000`).
- Despausado com **F10** via automação de janela (`keybd_event`/AppActivate).
- Após despausar, o espelho `0x807B7FDC` voltou a oscilar (câmera ativa).

---

## 2. Confirmações com o usuário mexendo no controle

### Teste 1 — `teste_movimento_simples.py` (12 s)
- **Analógico X e Y:** amplitude exata **2.000** (min -1.0, max 1.0) → controle sentido pelo jogo.
- **Posição do Raguna em `0x804B9F14` (ator+0x174):**
  - X: 962.396 → -497.199 (variação 2055.837)
  - Y: 98.402 → 99.531 (variação 54.622)
  - Z: -2093.600 → -1904.070 (variação 301.503)
- ✅ **CONFIRMADO:** `0x804B9F14` é a posição autoritativa do Raguna. Para quando o personagem para.

### Teste 2 — `monitor_entidades_movimento.py` (12 s)
- **Entidade 0** (`0x929E48E0`, vtable `0x803500D0`) foi a única que mudou:
  - +0x004 (X): -492.93 → 768.08
  - +0x00C (Z): 1016.35 → 2539.23
  - +0x040/+0x048/+0x060/+0x068: amplitude 2.0 (= analógico do controle)
- ❌ **REFUTADO:** a entidade 0 **não é o Raguna**.

### Teste 3 — `correlacionar_ator_entidade.py` (10 s) — prova decisiva
- De **6.8s em diante o Raguna parou** (X=-916.45, Z=-1795.75 constantes).
- **A entidade 0 continuou oscilando** (X de -158 a -436, Z de 1431 a 2215).
- Y do ator ~100 (constante), Y da entidade ~-50 → **diferença exata 150.000, amplitude 0**.
- ✅ **CONFIRMADO:** a entidade 0 é a **câmera** que segue o Raguna com atraso (easing).
- ❌ **REFUTADO:** nenhuma das 33 entidades é o corpo do Raguna.

### Teste 4 — `listar_entidades_posicao.py`
- Entidade 0 = câmera (dados válidos, dist 3221 do Raguna).
- **Entidades 1 a 32: todas zeradas** (posição 0,0,0) → slots vazios no mapa atual.
- ✅ **CONFIRMADO:** a tabela de 33 ponteiros não contém objetos visíveis úteis.

---

## 3. Tentativa de marcador (FALHOU — registrado para honestidade)

- Criei `marcador_segue_raguna.py` escrevendo X/Y/Z em `0x804A8940` (objeto de item/espada).
- Na RAM o valor mudou corretamente (X=-908.45 = Raguna + 8).
- ❌ **FALHOU VISUALMENTE:** o usuário confirmou que **nada aparece na tela**.
- Causa: `0x804A8940` é uma struct de **dados de item** (strings "Two-handed Sword", "Spear", etc.), não um objeto desenhado.
- Marcador restaurado ao original `(-90, 45, 150)` e verificado estável por 3 s.
- Script corrigido: removido `atexit` duplo, restauracao única via `finally` com drenagem de 0.2s.

---

## 4. Configuração de controle descoberta

`C:\Users\JAN\AppData\Roaming\Dolphin Emulator\Config\WiimoteNew.ini`:
- `Wiimote1`, `Source = 1` (emulado), `Device = SDL/0/Xbox 360 Wireless Controller`
- `Extension = Classic`
- D-Pad mapeado: Up=N, Down=S, Left=W, Right=E
- Classic Left Stick mapeado para `Left X/Y`
- ✅ Existe **um controle** (canal 0). Canais 1-3 vazios (`wpad_err=-1`).
- Tentativa de gerar input via `keybd_event` (N/S/W/E) **não moveu o ator** — o jogo lê o eixo do gamepad, não as teclas do D-Pad no estado atual.

---

## 5. Ferramentas criadas nesta sessão

### Leitura (somente leitura)
- `02-implementacao/C-dolphin/testes/teste_movimento_simples.py` + `02-implementacao/C-dolphin/automacao/teste_movimento.bat`
- `00-comum/ferramentas/monitor_entidades_movimento.py` + `02-implementacao/C-dolphin/automacao/monitor_entidades.bat`
- `00-comum/ferramentas/correlacionar_ator_entidade.py` + `02-implementacao/C-dolphin/automacao/correlacionar.bat`
- `02-implementacao/C-dolphin/testes/verificar_marcador.py`
- `00-comum/ferramentas/listar_entidades_posicao.py`
- `00-comum/ferramentas/drf_diag_ator.py`, `01-engenharia-reversa/sondas/drf_estado_cena.py`, `01-engenharia-reversa/sondas/drf_localizar_ator.py`
- `00-comum/ferramentas/achar_posicao_mem2.py`, `procurar_posicao_nas_entidades.py`
- `00-comum/ferramentas/investigar_wpad.py`, `dump_wpad_canal0.py`
- `02-implementacao/C-dolphin/testes/verificar_jogo_vivo.py`

### Escrita (reversível — todas restauradas)
- `00-comum/ferramentas/marcador_segue_raguna.py` + `02-implementacao/C-dolphin/automacao/MOD_COOP_MARCADOR.bat` (falhou visualmente)
- `00-comum/ferramentas/restaurar_marcador.py`
- `00-comum/ferramentas/mover_e_comparar.py`, `monitor_input_e_ator.py`, `falsificar_kpad.py`
- `00-comum/ferramentas/testar_direcao_global.py`, `testar_posicao_ator.py`

---

## 6. Estado final do jogo

- Nenhum processo escrevendo na RAM (único python ativo = bridge do Ghidra).
- Marcador em `(-90, 45, 150)` (valor original), estável.
- Nenhuma ROM/save modificada. Nenhum hook injetado.
- Jogo rodando (despausado via F10).

---

## 7. Próximo passo autorizado

O usuário autorizou: **"registre e siga tentando criar um segundo ator alterando o jogo"**.

Alvo: criar um segundo Raguna visível. Caminho documentado no AGENTS.md como bloqueado:
- `FUN_8007C164` (callback de desenho) recebe a entidade `0x92A05990` (o Raguna).
- `FUN_800317E0` (despachante) percorre array de entidades e chama callback em `+0x5C`.
- Tentativa anterior de chamar o callback com clone travou o jogo (frame corrompida) e, quando estabilizada, deixou o Raguna parcialmente invisível (recursos GX compartilhados).
- Toolchain C (C0mposer) funciona; code cave `0x80408000`; hook em `0x8003CE20`.

**Atenção:** não reiniciar Dolphin, não carregar savestates, não modificar ISO. Toda escrita deve ser avisada e reversível.
