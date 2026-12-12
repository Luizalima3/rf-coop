# Relatório da auditoria de assembly das ações

- text1 SHA-256: `fb1f489c95e6a03db0eab0aee1e64a0aa86e67202e8fc2fbf7ee4a929bbd2b0d`
- data5 SHA-256: `425b4bcc93a4322ff9e3f19258a5b724225cc5e178b4774cfd6bab6e51baccdd`
- ações: 36 · métodos únicos: 76

## 0x800B3E60
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x800B3E64
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x80150140
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x80150144
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x80169DD0
- instruções: 62 · limite: confirmado_por_simbolo · fim: 0x80169EC8
- escritas no objeto de ação: 0
- escritas no Player: 5
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 8 · bctrl: 2
- destinos bctrl: ['vtable PLAYER +0x19C', 'vtable ACTION +0x30']
- classificação: **PENDENTE (global indireto via bl)**

## 0x8016A1F4
- instruções: 38 · limite: confirmado_por_simbolo · fim: 0x8016A28C
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 3 · bctrl: 1
- destinos bctrl: ['vtable ACTION +0x38']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016A28C
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016A290
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016A290
- instruções: 14 · limite: confirmado_por_simbolo · fim: 0x8016A2C8
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 2 · bctrl: 0
- destinos bctrl: -
- classificação: **PENDENTE (possivel escrita no objeto de acao via bl)**

## 0x8016A2C8
- instruções: 27 · limite: confirmado_por_simbolo · fim: 0x8016A334
- escritas no objeto de ação: 0
- escritas no Player: 3
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (sem efeitos diretos; profundidade >1 P)**

## 0x8016A380
- instruções: 19 · limite: confirmado_por_simbolo · fim: 0x8016A3CC
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (sem efeitos diretos; profundidade >1 P)**

## 0x8016A3CC
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016A3E0
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016A3E4
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016A3F8
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016A3F8
- instruções: 46 · limite: confirmado_por_simbolo · fim: 0x8016A4B0
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 3
- destinos bctrl: ['vtable PLAYER +0x1B8', 'vtable PLAYER +0x1BC', 'vtable PLAYER +0x1B8']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016A4B4
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016A4B8
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016A4B8
- instruções: 36 · limite: confirmado_por_simbolo · fim: 0x8016A548
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 3 · bctrl: 2
- destinos bctrl: ['vtable PLAYER +0x1A4', 'vtable PLAYER +0x140']
- classificação: **FORTE EVIDENCIA (callbacks no Player; profundidade P)**

## 0x8016A7B8
- instruções: 4 · limite: confirmado_por_simbolo · fim: 0x8016A7C8
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016A7C8
- instruções: 18 · limite: confirmado_por_simbolo · fim: 0x8016A810
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 0
- destinos bctrl: -
- classificação: **PENDENTE (possivel escrita no objeto de acao via bl)**

## 0x8016A824
- instruções: 6 · limite: confirmado_por_simbolo · fim: 0x8016A83C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016A834
- instruções: 2 · limite: confirmado_por_simbolo · fim: 0x8016A83C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016A888
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016A88C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016A88C
- instruções: 138 · limite: confirmado_por_simbolo · fim: 0x8016AAC4
- escritas no objeto de ação: 0
- escritas no Player: 10
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 7 · bctrl: 3
- destinos bctrl: ['vtable PLAYER +0x19C', 'vtable PLAYER +0x138', 'vtable PLAYER +0x1C8']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016AAC4
- instruções: 26 · limite: confirmado_por_simbolo · fim: 0x8016AB2C
- escritas no objeto de ação: 0
- escritas no Player: 5
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016AB2C
- instruções: 140 · limite: confirmado_por_simbolo · fim: 0x8016AD6C
- escritas no objeto de ação: 0
- escritas no Player: 10
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 8 · bctrl: 3
- destinos bctrl: ['vtable PLAYER +0x19C', 'vtable PLAYER +0x1C4', 'vtable PLAYER +0x138']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016AD6C
- instruções: 26 · limite: confirmado_por_simbolo · fim: 0x8016ADD4
- escritas no objeto de ação: 0
- escritas no Player: 5
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016ADD4
- instruções: 35 · limite: confirmado_por_simbolo · fim: 0x8016AE60
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 3
- destinos bctrl: ['vtable PLAYER +0x1BC', 'vtable PLAYER +0x54', 'vtable PLAYER +0x50']
- classificação: **FORTE EVIDENCIA (callbacks no Player; profundidade P)**

## 0x8016AE88
- instruções: 18 · limite: confirmado_por_simbolo · fim: 0x8016AED0
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 0
- destinos bctrl: -
- classificação: **PENDENTE (possivel escrita no objeto de acao via bl)**

## 0x8016AED0
- instruções: 23 · limite: confirmado_por_simbolo · fim: 0x8016AF2C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 1
- destinos bctrl: ['vtable PLAYER +0x1BC']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016AF78
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016AF7C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016AF7C
- instruções: 23 · limite: confirmado_por_simbolo · fim: 0x8016AFD8
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 1
- destinos bctrl: ['vtable PLAYER +0x1BC']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016B038
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016B03C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016B03C
- instruções: 77 · limite: confirmado_por_simbolo · fim: 0x8016B170
- escritas no objeto de ação: 0
- escritas no Player: 5
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 2 · bctrl: 5
- destinos bctrl: ['vtable PLAYER +0x1D0', 'vtable PLAYER +0x1D4', 'vtable PLAYER +0x1B8', 'vtable PLAYER +0x1BC', 'vtable PLAYER +0x1D0']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016B39C
- instruções: 21 · limite: confirmado_por_simbolo · fim: 0x8016B3F0
- escritas no objeto de ação: 0
- escritas no Player: 3
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 2 · bctrl: 0
- destinos bctrl: -
- classificação: **PENDENTE (possivel escrita no objeto de acao via bl)**

## 0x8016B3F0
- instruções: 83 · limite: confirmado_por_simbolo · fim: 0x8016B53C
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 4 · bctrl: 6
- destinos bctrl: ['vtable PLAYER +0x1D0', 'vtable PLAYER +0x1D4', 'vtable PLAYER +0x1B8', 'vtable PLAYER +0x1BC', 'vtable PLAYER +0x1D0', 'vtable PLAYER +0x19C']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016B910
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016B924
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016B924
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016B928
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016B990
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016B994
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016B994
- instruções: 50 · limite: confirmado_por_simbolo · fim: 0x8016BA5C
- escritas no objeto de ação: 0
- escritas no Player: 3
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 3 · bctrl: 3
- destinos bctrl: ['vtable PLAYER +0x1D0', 'vtable PLAYER +0x19C', 'NAO RESOLVIDO']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016BA9C
- instruções: 7 · limite: confirmado_por_simbolo · fim: 0x8016BAB8
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016BAB8
- instruções: 39 · limite: confirmado_por_simbolo · fim: 0x8016BB54
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 2 · bctrl: 1
- destinos bctrl: ['vtable PLAYER +0x1BC']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016BBC8
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016BBDC
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016BBDC
- instruções: 83 · limite: confirmado_por_simbolo · fim: 0x8016BD28
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 3 · bctrl: 6
- destinos bctrl: ['vtable PLAYER +0x19C', 'vtable PLAYER +0x1D0', 'vtable PLAYER +0x1D4', 'vtable PLAYER +0x1B8', 'vtable PLAYER +0x1BC', 'vtable PLAYER +0x1D0']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016BDB4
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016BDC8
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016BDC8
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016BDCC
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016BDD0
- instruções: 79 · limite: confirmado_por_simbolo · fim: 0x8016BF0C
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 2 · bctrl: 6
- destinos bctrl: ['vtable PLAYER +0x1D0', 'vtable PLAYER +0x1D4', 'vtable PLAYER +0x1B8', 'vtable PLAYER +0x1BC', 'vtable PLAYER +0x1D0', 'vtable PLAYER +0x19C']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016BFB8
- instruções: 16 · limite: confirmado_por_simbolo · fim: 0x8016BFF8
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016BFF8
- instruções: 66 · limite: confirmado_por_simbolo · fim: 0x8016C108
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 6 · bctrl: 1
- destinos bctrl: ['vtable PLAYER +0x2C']
- classificação: **FORTE EVIDENCIA (callbacks no Player; profundidade P)**

## 0x8016C190
- instruções: 16 · limite: confirmado_por_simbolo · fim: 0x8016C1D0
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016C1D0
- instruções: 23 · limite: confirmado_por_simbolo · fim: 0x8016C22C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 1
- destinos bctrl: ['vtable PLAYER +0x1B8']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016C230
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016C234
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016C234
- instruções: 36 · limite: confirmado_por_simbolo · fim: 0x8016C2C4
- escritas no objeto de ação: 0
- escritas no Player: 3
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 2 · bctrl: 1
- destinos bctrl: ['vtable PLAYER +0x1B8']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016C400
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016C404
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016C404
- instruções: 27 · limite: confirmado_por_simbolo · fim: 0x8016C470
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 1
- destinos bctrl: ['vtable PLAYER +0x1B8']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016C474
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016C478
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016C478
- instruções: 65 · limite: confirmado_por_simbolo · fim: 0x8016C57C
- escritas no objeto de ação: 0
- escritas no Player: 9
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 4 · bctrl: 3
- destinos bctrl: ['vtable PLAYER +0x1C0', 'vtable PLAYER +0x58', 'vtable PLAYER +0x1E4']
- classificação: **FORTE EVIDENCIA (callbacks no Player; profundidade P)**

## 0x8016C708
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016C70C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016C70C
- instruções: 90 · limite: confirmado_por_simbolo · fim: 0x8016C878
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 7 · bctrl: 2
- destinos bctrl: ['vtable PLAYER +0x1D4', 'vtable PLAYER +0x19C']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016C8EC
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016C900
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016C904
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016C908
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016C914
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016C918
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016C918
- instruções: 23 · limite: confirmado_por_simbolo · fim: 0x8016C974
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 1 · bctrl: 1
- destinos bctrl: ['vtable PLAYER +0x1B8']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016C978
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016C97C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016C97C
- instruções: 88 · limite: confirmado_por_simbolo · fim: 0x8016CAE4
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 7 · bctrl: 3
- destinos bctrl: ['vtable PLAYER +0x1D0', 'vtable PLAYER +0x19C', 'vtable PLAYER +0x2C']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016CC9C
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016CCB0
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016CCB0
- instruções: 88 · limite: confirmado_por_simbolo · fim: 0x8016CE18
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 7 · bctrl: 3
- destinos bctrl: ['vtable PLAYER +0x1D4', 'vtable PLAYER +0x19C', 'vtable PLAYER +0x2C']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016CFD0
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016CFE4
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016D7B8
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016D7BC
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016D7C0
- instruções: 4 · limite: confirmado_por_simbolo · fim: 0x8016D7D0
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016D878
- instruções: 4 · limite: confirmado_por_simbolo · fim: 0x8016D888
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016D888
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016D89C
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016D90C
- instruções: 36 · limite: confirmado_por_simbolo · fim: 0x8016D99C
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 2 · bctrl: 2
- destinos bctrl: ['vtable PLAYER +0x1D4', 'vtable PLAYER +0x19C']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016D99C
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016D9B0
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016D9F4
- instruções: 36 · limite: confirmado_por_simbolo · fim: 0x8016DA84
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 2 · bctrl: 2
- destinos bctrl: ['vtable PLAYER +0x1D0', 'vtable PLAYER +0x19C']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016DA88
- instruções: 5 · limite: confirmado_por_simbolo · fim: 0x8016DA9C
- escritas no objeto de ação: 0
- escritas no Player: 1
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016DAF0
- instruções: 36 · limite: confirmado_por_simbolo · fim: 0x8016DB80
- escritas no objeto de ação: 0
- escritas no Player: 2
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 2 · bctrl: 2
- destinos bctrl: ['vtable PLAYER +0x1D0', 'vtable PLAYER +0x19C']
- classificação: **PENDENTE (acesso nao resolvido via bl)**

## 0x8016DB80
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016DB84
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016DB88
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016DB8C
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016DB8C
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016DB90
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

## 0x8016DB94
- instruções: 1 · limite: confirmado_por_simbolo · fim: 0x8016DB98
- escritas no objeto de ação: 0
- escritas no Player: 0
- globais diretos: 0 · indiretos: 0 · não resolvidos: 0
- chamadas bl: 0 · bctrl: 0
- destinos bctrl: -
- classificação: **FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos)**

Callbacks: vtable Player=65 · vtable ACTION=2 · outro/nao resolvido=1
Resumo: FORTE EVIDENCIA (callbacks no Player; profundidade P) = 4; FORTE EVIDENCIA (efeitos diretos e bl de 1 nivel sem efeitos) = 43; FORTE EVIDENCIA (sem efeitos diretos; profundidade >1 P) = 2; PENDENTE (acesso nao resolvido via bl) = 22; PENDENTE (global indireto via bl) = 1; PENDENTE (possivel escrita no objeto de acao via bl) = 4