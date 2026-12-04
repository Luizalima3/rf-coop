// ===== 802ef4b8 FUN_802ef4b8 =====

void FUN_802ef4b8(byte *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*param_1 < param_2) {
    return;
  }
  if (DAT_80571d68 == '\0') {
    DAT_80548140 = FLOAT_80577510;
    DAT_80548144 = FLOAT_80577510;
    DAT_80548148 = FLOAT_80577514;
    DAT_8054814c = FLOAT_80577510;
    DAT_80548150 = FLOAT_80577510;
    DAT_80548154 = FLOAT_80577514;
    DAT_80548158 = FLOAT_80577514;
    DAT_8054815c = FLOAT_80577514;
    DAT_80571d68 = '\x01';
  }
  fVar8 = DAT_8054815c;
  fVar7 = DAT_80548158;
  fVar6 = DAT_80548154;
  fVar5 = DAT_80548150;
  fVar4 = DAT_8054814c;
  fVar3 = DAT_80548148;
  fVar2 = DAT_80548144;
  fVar1 = DAT_80548140;
  uVar12 = (uint)param_1[1];
  iVar9 = param_2 - uVar12;
  iVar11 = uVar12 << 5;
  if ((int)uVar12 < (int)param_2) {
    do {
      iVar10 = *(int *)(param_1 + 4);
      *(float *)(iVar11 + iVar10) = fVar1;
      *(float *)(iVar10 + iVar11 + 4) = fVar2;
      iVar10 = *(int *)(param_1 + 4);
      *(float *)(iVar10 + iVar11 + 8) = fVar3;
      *(float *)(iVar10 + iVar11 + 0xc) = fVar4;
      iVar10 = *(int *)(param_1 + 4);
      *(float *)(iVar10 + iVar11 + 0x10) = fVar5;
      *(float *)(iVar10 + iVar11 + 0x14) = fVar6;
      iVar10 = *(int *)(param_1 + 4) + iVar11;
      iVar11 = iVar11 + 0x20;
      *(float *)(iVar10 + 0x18) = fVar7;
      *(float *)(iVar10 + 0x1c) = fVar8;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  param_1[1] = (byte)param_2;
  return;
}
