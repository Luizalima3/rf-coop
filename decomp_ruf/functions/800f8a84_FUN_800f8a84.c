// ===== 800f8a84 FUN_800f8a84 =====

void FUN_800f8a84(int param_1,short *param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  iVar5 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar1 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar11 = param_3 - 1U >> 3;
        iVar3 = param_3 + -1;
        if (0 < param_3 + -8) {
          do {
            iVar9 = param_1 / 10 + (param_1 >> 0x1f);
            iVar4 = iVar9 - (iVar9 >> 0x1f);
            param_2[iVar3 - iVar5] =
                 (short)param_1 + ((short)iVar9 - (short)(iVar9 >> 0x1f)) * -10 + -0xf0;
            iVar10 = iVar4 / 10 + (iVar4 >> 0x1f);
            iVar9 = iVar10 - (iVar10 >> 0x1f);
            param_2[(-2 - iVar5) + param_3] =
                 (short)iVar4 + ((short)iVar10 - (short)(iVar10 >> 0x1f)) * -10 + -0xf0;
            iVar10 = iVar9 / 10 + (iVar9 >> 0x1f);
            iVar4 = iVar10 - (iVar10 >> 0x1f);
            param_2[iVar3 - (iVar5 + 2)] =
                 (short)iVar9 + ((short)iVar10 - (short)(iVar10 >> 0x1f)) * -10 + -0xf0;
            iVar10 = iVar4 / 10 + (iVar4 >> 0x1f);
            iVar9 = iVar10 - (iVar10 >> 0x1f);
            param_2[iVar3 - (iVar5 + 3)] =
                 (short)iVar4 + ((short)iVar10 - (short)(iVar10 >> 0x1f)) * -10 + -0xf0;
            iVar4 = iVar9 / 10 + (iVar9 >> 0x1f);
            param_2[iVar3 - (iVar5 + 4)] =
                 (short)iVar9 + ((short)iVar4 - (short)(iVar4 >> 0x1f)) * -10 + -0xf0;
            iVar6 = iVar5 + 6;
            iVar8 = iVar5 + 5;
            iVar4 = iVar4 - (iVar4 >> 0x1f);
            iVar10 = iVar5 + 7;
            iVar7 = iVar4 / 10 + (iVar4 >> 0x1f);
            iVar5 = iVar5 + 8;
            iVar9 = iVar7 - (iVar7 >> 0x1f);
            param_2[iVar3 - iVar8] =
                 (short)iVar4 + ((short)iVar7 - (short)(iVar7 >> 0x1f)) * -10 + -0xf0;
            iVar7 = iVar9 / 10 + (iVar9 >> 0x1f);
            iVar4 = iVar7 - (iVar7 >> 0x1f);
            param_2[iVar3 - iVar6] =
                 (short)iVar9 + ((short)iVar7 - (short)(iVar7 >> 0x1f)) * -10 + -0xf0;
            iVar9 = iVar4 / 10 + (iVar4 >> 0x1f);
            param_1 = iVar9 - (iVar9 >> 0x1f);
            param_2[iVar3 - iVar10] =
                 (short)iVar4 + ((short)iVar9 - (short)(iVar9 >> 0x1f)) * -10 + -0xf0;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
    }
    iVar3 = param_3 - iVar5;
    if (iVar5 < param_3) {
      do {
        iVar4 = (param_3 + -1) - iVar5;
        iVar5 = iVar5 + 1;
        iVar9 = param_1 / 10 + (param_1 >> 0x1f);
        sVar2 = (short)param_1;
        param_1 = iVar9 - (iVar9 >> 0x1f);
        param_2[iVar4] = sVar2 + ((short)iVar9 - (short)(iVar9 >> 0x1f)) * -10 + -0xf0;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  iVar5 = param_3 + -1;
  if (0 < iVar5) {
    do {
      if (*param_2 != -0xf0) {
        return;
      }
      *param_2 = 0x3000;
      param_2 = param_2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}
