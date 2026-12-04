// ===== 8027569c FUN_8027569c =====

void FUN_8027569c(undefined4 param_1,undefined4 param_2,short *param_3,int param_4,int param_5)

{
  bool bVar1;
  short sVar2;
  double dVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  
  uVar18 = FUN_802559e8();
  piVar4 = (int *)(uVar18 >> 0x20);
  local_88 = DAT_8033de30;
  local_84 = DAT_8033de34;
  local_80 = DAT_8033de38;
  local_7c = DAT_8033de3c;
  local_78 = DAT_8033de40;
  local_74 = DAT_8033de44;
  local_70 = DAT_8033de48;
  local_6c = DAT_8033de4c;
  local_68 = DAT_8033de50;
  local_64 = DAT_8033de54;
  local_60 = DAT_8033de58;
  local_5c = DAT_8033de5c;
  local_58 = DAT_8033de60;
  local_54 = DAT_8033de64;
  local_50 = DAT_8033de68;
  local_4c = DAT_8033de6c;
  FUN_8000443c(param_5,0,(param_4 + 1) / 2);
  dVar3 = DOUBLE_805772c0;
  if ((uVar18 & 1) == 0) {
    iVar11 = 0;
    uVar12 = 0x7f;
    iVar5 = 0;
    iVar17 = 0;
    iVar16 = 0;
    iVar15 = 0;
  }
  else {
    iVar11 = *piVar4;
    uVar12 = piVar4[1];
    iVar5 = piVar4[2];
    iVar17 = piVar4[3];
    iVar16 = piVar4[4];
    iVar15 = piVar4[5];
  }
  uVar7 = 0;
  if (0 < param_4) {
    do {
      sVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar8 = (uint)(sVar2 < iVar11);
      uVar14 = sVar2 - iVar11;
      uVar6 = (int)uVar14 >> 0x1f;
      iVar17 = (uVar6 ^ uVar14) - uVar6;
      bVar1 = (int)uVar12 <= iVar17;
      if (bVar1) {
        iVar17 = iVar17 - uVar12;
      }
      uVar6 = (uint)bVar1;
      iVar16 = (int)uVar12 / 2;
      bVar1 = iVar16 <= iVar17;
      if (bVar1) {
        iVar17 = iVar17 - iVar16;
      }
      uVar14 = (uint)bVar1;
      iVar15 = iVar16 / 2;
      bVar1 = iVar15 <= iVar17;
      if (bVar1) {
        iVar17 = iVar17 - iVar15;
      }
      uVar10 = (uint)bVar1;
      iVar5 = (uVar8 * -2 + 1) * (iVar15 * uVar10 + uVar12 * uVar6 + iVar15 / 2 + iVar16 * uVar14);
      if (0xffff < iVar5) {
        iVar5 = 0xffff;
      }
      if (iVar5 < -0x10000) {
        iVar5 = -0x10000;
      }
      iVar11 = iVar11 + iVar5;
      if (0x7fff < iVar11) {
        iVar11 = 0x7fff;
      }
      if (iVar11 < -0x8000) {
        iVar11 = -0x8000;
      }
      iVar13 = uVar6 * 4;
      uStack_44 = uVar12 ^ 0x80000000;
      iVar9 = uVar14 * 2;
      local_48 = 0x43300000;
      uVar12 = (uint)(((double)CONCAT44(0x43300000,uVar12 ^ 0x80000000) - dVar3) *
                     *(double *)(&local_88 + (iVar9 + uVar10 + iVar13) * 2));
      *(byte *)(param_5 + (int)uVar7 / 2) =
           *(byte *)(param_5 + (int)uVar7 / 2) |
           (byte)(uVar8 * 8 + uVar10 + iVar9 + iVar13 << ((uVar7 & 1) - 1 & 4));
      local_40 = (longlong)(int)uVar12;
      if ((int)uVar12 < 0x80) {
        uVar12 = 0x7f;
      }
      if (0x5fff < (int)uVar12) {
        uVar12 = 0x6000;
      }
      uVar7 = uVar7 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  *piVar4 = iVar11;
  piVar4[1] = uVar12;
  piVar4[2] = iVar5;
  piVar4[3] = iVar17;
  piVar4[4] = iVar16;
  piVar4[5] = iVar15;
  FUN_80255a34();
  return;
}
