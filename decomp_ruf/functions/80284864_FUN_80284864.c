// ===== 80284864 FUN_80284864 =====

void FUN_80284864(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar3 = 0;
  iVar1 = (&DAT_8050b950)[param_1];
  if (param_3 != 0) {
    if (8 < param_3) {
      uVar4 = param_3 + 0xfff8 & 0xffff;
      uVar10 = uVar4 + 7 >> 3;
      while (uVar4 != 0) {
        iVar9 = (int)(param_4 + (uVar3 & 0xffff)) >> 0x1f;
        pbVar2 = (byte *)(param_2 + (uVar3 & 0xffff));
        iVar6 = param_4 + (uVar3 + 1 & 0xffff);
        iVar7 = iVar1 + ((iVar9 * 8 | (uint)(param_4 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        iVar5 = param_4 + (uVar3 + 2 & 0xffff);
        iVar9 = iVar6 >> 0x1f;
        *pbVar2 = *(char *)(iVar7 + 0x924) + (*pbVar2 ^ *(byte *)(iVar7 + 0x92c));
        iVar7 = param_4 + (uVar3 + 3 & 0xffff);
        iVar8 = iVar1 + ((iVar9 * 8 | (uint)(iVar6 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        iVar9 = iVar5 >> 0x1f;
        iVar6 = iVar7 >> 0x1f;
        pbVar2[1] = *(char *)(iVar8 + 0x924) + (pbVar2[1] ^ *(byte *)(iVar8 + 0x92c));
        iVar9 = iVar1 + ((iVar9 * 8 | (uint)(iVar5 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        iVar5 = param_4 + (uVar3 + 4 & 0xffff);
        pbVar2[2] = *(char *)(iVar9 + 0x924) + (pbVar2[2] ^ *(byte *)(iVar9 + 0x92c));
        iVar8 = iVar1 + ((iVar6 * 8 | (uint)(iVar7 * 0x20000000 + iVar6) >> 0x1d) - iVar6 & 0xff);
        iVar9 = iVar5 >> 0x1f;
        iVar7 = param_4 + (uVar3 + 5 & 0xffff);
        iVar6 = iVar7 >> 0x1f;
        pbVar2[3] = *(char *)(iVar8 + 0x924) + (pbVar2[3] ^ *(byte *)(iVar8 + 0x92c));
        iVar9 = iVar1 + ((iVar9 * 8 | (uint)(iVar5 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        pbVar2[4] = *(char *)(iVar9 + 0x924) + (pbVar2[4] ^ *(byte *)(iVar9 + 0x92c));
        iVar6 = iVar1 + ((iVar6 * 8 | (uint)(iVar7 * 0x20000000 + iVar6) >> 0x1d) - iVar6 & 0xff);
        iVar5 = param_4 + (uVar3 + 6 & 0xffff);
        uVar4 = uVar3 + 7;
        iVar9 = iVar5 >> 0x1f;
        uVar3 = uVar3 + 8;
        iVar7 = param_4 + (uVar4 & 0xffff);
        pbVar2[5] = *(char *)(iVar6 + 0x924) + (pbVar2[5] ^ *(byte *)(iVar6 + 0x92c));
        iVar6 = iVar7 >> 0x1f;
        iVar9 = iVar1 + ((iVar9 * 8 | (uint)(iVar5 * 0x20000000 + iVar9) >> 0x1d) - iVar9 & 0xff);
        pbVar2[6] = *(char *)(iVar9 + 0x924) + (pbVar2[6] ^ *(byte *)(iVar9 + 0x92c));
        iVar9 = iVar1 + ((iVar6 * 8 | (uint)(iVar7 * 0x20000000 + iVar6) >> 0x1d) - iVar6 & 0xff);
        pbVar2[7] = *(char *)(iVar9 + 0x924) + (pbVar2[7] ^ *(byte *)(iVar9 + 0x92c));
        uVar10 = uVar10 - 1;
        uVar4 = uVar10;
      }
    }
    iVar9 = param_3 - (uVar3 & 0xffff);
    if ((uVar3 & 0xffff) < param_3) {
      do {
        uVar10 = uVar3 & 0xffff;
        uVar3 = uVar3 + 1;
        iVar6 = (int)(param_4 + uVar10) >> 0x1f;
        iVar6 = iVar1 + ((iVar6 * 8 | (param_4 + uVar10) * 0x20000000 + iVar6 >> 0x1d) - iVar6 &
                        0xff);
        *(byte *)(param_2 + uVar10) =
             *(char *)(iVar6 + 0x924) + (*(byte *)(param_2 + uVar10) ^ *(byte *)(iVar6 + 0x92c));
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  return;
}
