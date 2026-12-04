// ===== 80054f0c FUN_80054f0c =====

int * FUN_80054f0c(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  FUN_80054688(param_1);
  fVar4 = FLOAT_80572344;
  param_1[0x65] = 8;
  piVar7 = param_1 + 0xf5;
  param_1[0x69] = (int)fVar4;
  piVar6 = param_1 + 0x1b3;
  param_1[0x68] = (int)fVar4;
  param_1[0x67] = (int)fVar4;
  param_1[0x6c] = (int)fVar4;
  param_1[0x6b] = (int)fVar4;
  param_1[0x6a] = (int)fVar4;
  param_1[0x6d] = 0;
  iVar5 = DAT_804890cc;
  param_1[0x6e] = DAT_804890c8;
  param_1[0x6f] = iVar5;
  param_1[0x70] = DAT_804890d0;
  iVar5 = DAT_804890cc;
  param_1[0x71] = DAT_804890c8;
  param_1[0x72] = iVar5;
  param_1[0x73] = DAT_804890d0;
  param_1[0x79] = (int)fVar4;
  param_1[0x78] = (int)fVar4;
  param_1[0x77] = (int)fVar4;
  param_1[0x7c] = (int)fVar4;
  param_1[0x7b] = (int)fVar4;
  param_1[0x7a] = (int)fVar4;
  param_1[0x7f] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = (int)fVar4;
  param_1[0x91] = (int)fVar4;
  param_1[0x92] = (int)fVar4;
  param_1[0x93] = (int)fVar4;
  param_1[0x94] = (int)fVar4;
  param_1[0x95] = (int)fVar4;
  param_1[0x9d] = (int)fVar4;
  param_1[0x9c] = (int)fVar4;
  param_1[0x9b] = (int)fVar4;
  param_1[0xa0] = (int)fVar4;
  param_1[0x9f] = (int)fVar4;
  param_1[0x9e] = (int)fVar4;
  param_1[0xa3] = (int)fVar4;
  param_1[0xa2] = (int)fVar4;
  param_1[0xa1] = (int)fVar4;
  param_1[0xa6] = (int)fVar4;
  param_1[0xa5] = (int)fVar4;
  param_1[0xa4] = (int)fVar4;
  fVar4 = FLOAT_80572344;
  if (piVar7 < piVar6) {
    uVar8 = (int)piVar6 - (int)(param_1 + 0xf5);
    uVar9 = uVar8 + 0x17b;
    iVar5 = (int)uVar9 / 0x17c + ((int)uVar9 >> 0x1f);
    uVar10 = iVar5 - (iVar5 >> 0x1f);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xf5 <= piVar6) {
        bVar1 = true;
        if (((uVar8 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar8 = (uint)((int)param_1 + (0x6cb - (int)piVar7)) / 0xbe0;
        if (piVar7 < param_1 + -0x145) {
          do {
            piVar7[7] = (int)fVar4;
            piVar7[6] = (int)fVar4;
            piVar7[5] = (int)fVar4;
            piVar7[10] = (int)fVar4;
            piVar7[9] = (int)fVar4;
            piVar7[8] = (int)fVar4;
            piVar7[0xd] = (int)fVar4;
            piVar7[0xc] = (int)fVar4;
            piVar7[0xb] = (int)fVar4;
            piVar7[0x10] = (int)fVar4;
            piVar7[0xf] = (int)fVar4;
            piVar7[0xe] = (int)fVar4;
            piVar7[0x66] = (int)fVar4;
            piVar7[0x65] = (int)fVar4;
            piVar7[100] = (int)fVar4;
            piVar7[0x69] = (int)fVar4;
            piVar7[0x68] = (int)fVar4;
            piVar7[0x67] = (int)fVar4;
            piVar7[0x6c] = (int)fVar4;
            piVar7[0x6b] = (int)fVar4;
            piVar7[0x6a] = (int)fVar4;
            piVar7[0x6f] = (int)fVar4;
            piVar7[0x6e] = (int)fVar4;
            piVar7[0x6d] = (int)fVar4;
            piVar7[0xc5] = (int)fVar4;
            piVar7[0xc4] = (int)fVar4;
            piVar7[0xc3] = (int)fVar4;
            piVar7[200] = (int)fVar4;
            piVar7[199] = (int)fVar4;
            piVar7[0xc6] = (int)fVar4;
            piVar7[0xcb] = (int)fVar4;
            piVar7[0xca] = (int)fVar4;
            piVar7[0xc9] = (int)fVar4;
            piVar7[0xce] = (int)fVar4;
            piVar7[0xcd] = (int)fVar4;
            piVar7[0xcc] = (int)fVar4;
            piVar7[0x124] = (int)fVar4;
            piVar7[0x123] = (int)fVar4;
            piVar7[0x122] = (int)fVar4;
            piVar7[0x127] = (int)fVar4;
            piVar7[0x126] = (int)fVar4;
            piVar7[0x125] = (int)fVar4;
            piVar7[0x12a] = (int)fVar4;
            piVar7[0x129] = (int)fVar4;
            piVar7[0x128] = (int)fVar4;
            piVar7[0x12d] = (int)fVar4;
            piVar7[300] = (int)fVar4;
            piVar7[299] = (int)fVar4;
            piVar7[0x183] = (int)fVar4;
            piVar7[0x182] = (int)fVar4;
            piVar7[0x181] = (int)fVar4;
            piVar7[0x186] = (int)fVar4;
            piVar7[0x185] = (int)fVar4;
            piVar7[0x184] = (int)fVar4;
            piVar7[0x189] = (int)fVar4;
            piVar7[0x188] = (int)fVar4;
            piVar7[0x187] = (int)fVar4;
            piVar7[0x18c] = (int)fVar4;
            piVar7[0x18b] = (int)fVar4;
            piVar7[0x18a] = (int)fVar4;
            piVar7[0x1e2] = (int)fVar4;
            piVar7[0x1e1] = (int)fVar4;
            piVar7[0x1e0] = (int)fVar4;
            piVar7[0x1e5] = (int)fVar4;
            piVar7[0x1e4] = (int)fVar4;
            piVar7[0x1e3] = (int)fVar4;
            piVar7[0x1e8] = (int)fVar4;
            piVar7[0x1e7] = (int)fVar4;
            piVar7[0x1e6] = (int)fVar4;
            piVar7[0x1eb] = (int)fVar4;
            piVar7[0x1ea] = (int)fVar4;
            piVar7[0x1e9] = (int)fVar4;
            piVar7[0x241] = (int)fVar4;
            piVar7[0x240] = (int)fVar4;
            piVar7[0x23f] = (int)fVar4;
            piVar7[0x244] = (int)fVar4;
            piVar7[0x243] = (int)fVar4;
            piVar7[0x242] = (int)fVar4;
            piVar7[0x247] = (int)fVar4;
            piVar7[0x246] = (int)fVar4;
            piVar7[0x245] = (int)fVar4;
            piVar7[0x24a] = (int)fVar4;
            piVar7[0x249] = (int)fVar4;
            piVar7[0x248] = (int)fVar4;
            piVar7[0x2a0] = (int)fVar4;
            piVar7[0x29f] = (int)fVar4;
            piVar7[0x29e] = (int)fVar4;
            piVar7[0x2a3] = (int)fVar4;
            piVar7[0x2a2] = (int)fVar4;
            piVar7[0x2a1] = (int)fVar4;
            piVar7[0x2a6] = (int)fVar4;
            piVar7[0x2a5] = (int)fVar4;
            piVar7[0x2a4] = (int)fVar4;
            piVar7[0x2a9] = (int)fVar4;
            piVar7[0x2a8] = (int)fVar4;
            piVar7[0x2a7] = (int)fVar4;
            piVar7 = piVar7 + 0x2f8;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    fVar4 = FLOAT_80572344;
    uVar8 = (uint)((int)param_1 + (0x847 - (int)piVar7)) / 0x17c;
    if (piVar7 < param_1 + 0x1b3) {
      do {
        piVar7[7] = (int)fVar4;
        piVar7[6] = (int)fVar4;
        piVar7[5] = (int)fVar4;
        piVar7[10] = (int)fVar4;
        piVar7[9] = (int)fVar4;
        piVar7[8] = (int)fVar4;
        piVar7[0xd] = (int)fVar4;
        piVar7[0xc] = (int)fVar4;
        piVar7[0xb] = (int)fVar4;
        piVar7[0x10] = (int)fVar4;
        piVar7[0xf] = (int)fVar4;
        piVar7[0xe] = (int)fVar4;
        piVar7 = piVar7 + 0x5f;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  param_1[0x1b3] = 0;
  return param_1;
}
