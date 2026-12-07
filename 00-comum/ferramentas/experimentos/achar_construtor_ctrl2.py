"""Acha quem referencia o construtor do controlador: procura a constante
0x8009A8D0 no data1.bin e converte para endereço de memória; depois procura
no text1.bin instruções lis/addis que montem esse endereço."""
import struct
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
from pathlib import Path

D = Path(r'01-engenharia-reversa\executavel\main_dol_extraido')
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

# seções DATA (do mapa)
SECOES = [(0x800064E0, 0x3075C0, 84864, 'data0.bin'),
          (0x8001B060, 0x31C140, 88128, 'data1.bin'),
          (0x80335880, 0x331980, 320, 'data2.bin'),
          (0x803359C0, 0x331AC0, 32, 'data3.bin'),
          (0x803359E0, 0x331AE0, 92704, 'data4.bin'),
          (0x8034C400, 0x348500, 334464, 'data5.bin')]

CONST = 0x8009A8D0
const_pack = struct.pack('>I', CONST)

for maddr, foff, size, fname in SECOES:
    fp = D / fname
    if not fp.exists():
        continue
    blob = fp.read_bytes()
    idx = 0
    while True:
        idx = blob.find(const_pack, idx)
        if idx < 0:
            break
        m = maddr + idx
        print('0x8009A8D0 constante em %s @ memória 0x%08X' % (fname, m))
        idx += 4

# agora: procurar no text1.bin 'lwz rX, off(rY)' que acesse essa memória
# e também funções que fazem 'bl' para o construtor.
# O construtor do objeto controlador é uma FUNÇÃO cuja vtable é 0x8009A8D0 —
# mas em C++ a vtable fica EM uma região de dados, e o objeto guarda o PONTEIRO
# da vtable. Quem CRIA o objeto: procura instrução que escreva a constante
# (lis 0x8009 + addis...):
text = (D / 'text1.bin').read_bytes()
BASE_T = 0x800308A0
padrao_lis = 0x8009A8D0 >> 16  # 0x8009

# procurar pares lis/addis + ori/addi com 0xA8D0 (montagem do ponteiro):
candidatos = []
for i in range(0, len(text) - 4, 4):
    w = struct.unpack('>I', text[i:i+4])[0]
    if (w & 0xFC1FFFFF) == 0x3C000000 and ((w >> 16) & 0xFFFF) == padrao_lis:
        rd = (w >> 21) & 0x1F
        for k in range(1, 9):
            j = i + 4 * k
            if j + 4 > len(text):
                break
            w2 = struct.unpack('>I', text[j:j+4])[0]
            # ori rD2, rD, 0xA8D0 → opcode 0x60, rs=w2>>21, ra=(w2>>16)&1F
            if (w2 & 0xFC000000) == 0x60000000 and (w2 & 0xFFFF) == (CONST & 0xFFFF) and ((w2 >> 16) & 0x1F) == rd:
                candidatos.append(BASE_T + i)
                break
print('instruções lis+ori montando 0x8009A8D0 no text1.bin:',
      [hex(c) for c in candidatos[:10]], 'total:', len(candidatos))
