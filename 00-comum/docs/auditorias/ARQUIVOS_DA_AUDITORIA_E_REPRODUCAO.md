# Arquivos da auditoria e reprodução

> **Data:** 12/12/2026 · Binários proprietários **não** são versionados no Git.
> Os caminhos abaixo são do ambiente local do projeto.

## 1. Binários utilizados (verificados)

| Arquivo | Caminho local | Tamanho | SHA-256 | Base virtual |
|---|---|---|---|---|
| `text1.bin` | `01-engenharia-reversa/executavel/main_dol_extraido/text1.bin` | 3.166.176 B | `fb1f489c95e6a03db0eab0aee1e64a0aa86e67202e8fc2fbf7ee4a929bbd2b0d` | `0x800308A0` |
| `data5.bin` | `01-engenharia-reversa/executavel/main_dol_extraido/data5.bin` | 334.464 B | `425b4bcc93a4322ff9e3f19258a5b724225cc5e178b4774cfd6bab6e51baccdd` | `0x8034C400` |
| `main.dol` | `01-engenharia-reversa/executavel/sys/main.dol` | 3.803.104 B | `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` | estrutura DOL |

Os três hashes conferem com os registrados. A identificação é feita pelo mapa
de seções (`mapa_secoes.csv`); não há hash de referência externo no repositório.

## 2. Pacote local para download

Foi gerado um pacote ZIP **não versionado** com os três binários e um manifesto:

- Diretório: `01-engenharia-reversa/executavel/pacote_auditoria/`
- ZIP: `rfcoop_binarios_auditoria.zip` (3.003.322 B)
- Manifesto: `MANIFESTO.txt` (hashes, tamanhos, bases)
- Gerador: `gerar_pacote.py`

O diretório está fora do Git por se tratar de material proprietário.
Para regenerar:

```bash
python 01-engenharia-reversa/executavel/pacote_auditoria/gerar_pacote.py
```

> **Estado no GitHub (12/12/2026):** o pacote **não está disponível no
> repositório**. Ele chegou a existir na branch `auditoria/acoes-p2` no commit
> `e4d0c46b`, mas foi removido pelo commit `d9d0bce2` (atual `main`). Para outra
> IA reproduzir a auditoria, os binários precisam ser transferidos fora do Git
> (mesma máquina/pasta, unidade de rede ou armazenamento externo) ou o usuário
> precisa autorizar explicitamente a publicação do material proprietário.
> Sem os binários, o script ainda pode ser revisado, mas não gera os artefatos.

## 3. Como reproduzir a auditoria

Dependência: Python 3 com `capstone` (já presente no ambiente do projeto).

```bash
python 01-engenharia-reversa/acoes/auditoria_assembly/scripts/auditar_acoes.py \
  --text1  01-engenharia-reversa/executavel/main_dol_extraido/text1.bin \
  --data5  01-engenharia-reversa/executavel/main_dol_extraido/data5.bin \
  --decomp 01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump \
  --out    01-engenharia-reversa/acoes/auditoria_assembly
```

Saídas: manifesto (CSV/JSON), resultados por método (JSON), assembly individual,
relatório e log. O script recalcula os SHA-256 das entradas e os grava no
manifesto.

### Convenções

- `offset = endereço_virtual − base_da_seção` (nunca se presume offset = VA).
- `r3` = objeto de ação; `r4` = Player na entrada dos métodos (convenção
  verificada nos seletores `FUN_8016D4D0/D614`).
- Limites de função confirmados pelo símbolo seguinte do decomp.
- Acessos não resolvidos são registrados como limitação, nunca como ausência.

## 4. Resultado reproduzido

- 36 ações (ids `0x00–0x23`), **76 métodos únicos**.
- 0 escritas diretas no objeto de ação.
- 0 escritas diretas em `DAT_80571140`, `DAT_805711D4` ou no bitmap `0x8049287E`.
- 49 métodos sem chamada indireta; 26 com `bctrl` na vtable do Player;
  1 com `bctrl` não resolvido em subobjeto do Player (`0x8016B994`).
- Profundidade dos callbacks: PENDENTE.
