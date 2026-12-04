// ===== 80213f64 FUN_80213f64 =====

undefined4
FUN_80213f64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 extraout_f1;
  undefined8 uVar16;
  
  param_9[0x28] = param_9[0x28] & 0x7f;
  if (-1 < *(int *)(param_9 + 4)) {
    *(int *)(param_9 + 0x50) = *(int *)(param_9 + 0x50) + *(int *)(param_9 + 0x54);
  }
  *(undefined4 *)(param_9 + 0x54) = 0;
  uVar14 = (uint)DAT_80492824;
  uVar13 = (uint)DAT_80492826;
  *(uint *)(param_9 + 0x4c) = uVar14 * 0x708 + uVar13 + (uint)DAT_80492825 * 0x1e;
  do {
    bVar7 = false;
    piVar10 = *(int **)(param_9 + 0x4dc);
    iVar8 = *(int *)(param_9 + 4) + 1;
    *(int *)(param_9 + 4) = iVar8;
    iVar12 = *piVar10;
    if (iVar8 == iVar12) {
      FUN_80213504((int)param_9,9,1);
      *param_9 = 0;
      return 0;
    }
    if ((piVar10[iVar8 * 5 + 5] == 0xffffffff) ||
       (iVar11 = FUN_8014d8ac(piVar10[iVar8 * 5 + 5]), iVar11 != 0)) {
      if (piVar10[iVar8 * 5 + 4] != 0xffffffff) {
        uVar16 = FUN_8014d9a4(piVar10[iVar8 * 5 + 4]);
        iVar12 = (int)uVar16;
        param_1 = extraout_f1;
        if ((int)((ulonglong)uVar16 >> 0x20) == 0) {
          bVar7 = true;
          *(int *)(param_9 + 0x54) = *(int *)(param_9 + 0x54) + piVar10[iVar8 * 5 + 3];
        }
      }
    }
    else {
      bVar7 = true;
      *(int *)(param_9 + 0x54) = *(int *)(param_9 + 0x54) + piVar10[iVar8 * 5 + 3];
    }
  } while (bVar7);
  if (param_10 == 0) {
    iVar8 = *(int *)(param_9 + 8);
    iVar15 = *(int *)(param_9 + 0x4dc) + *(int *)(param_9 + 4) * 0x14;
    iVar12 = *(int *)(iVar15 + 4);
    iVar11 = *(int *)(param_9 + 0x104 + iVar12 * 4 + 0x290) + *(int *)(iVar15 + 8) * 0x14;
    uVar1 = *(undefined4 *)(iVar11 + 0xc);
    uVar2 = *(undefined4 *)(iVar11 + 8);
    uVar3 = *(undefined4 *)(iVar11 + 4);
    if (iVar8 == iVar12) {
      *(int *)(param_9 + 0x30) = iVar12;
      *(int *)(param_9 + 0x2c) = iVar12;
      *(undefined4 *)(param_9 + 0xc) = *(undefined4 *)(param_9 + 0x18);
      *(undefined4 *)(param_9 + 0x10) = *(undefined4 *)(param_9 + 0x1c);
      *(undefined4 *)(param_9 + 0x14) = *(undefined4 *)(param_9 + 0x20);
      *(undefined4 *)(param_9 + 0x34) = *(undefined4 *)(param_9 + 0x18);
      *(undefined4 *)(param_9 + 0x38) = *(undefined4 *)(param_9 + 0x1c);
      *(undefined4 *)(param_9 + 0x3c) = *(undefined4 *)(param_9 + 0x20);
      *(undefined4 *)(param_9 + 0x40) = uVar3;
      *(undefined4 *)(param_9 + 0x44) = uVar2;
      *(undefined4 *)(param_9 + 0x48) = uVar1;
    }
    else if (iVar8 == -1) {
      *(int *)(param_9 + 8) = iVar12;
      uVar13 = FUN_80215bc4((int)(param_9 + 0x104),iVar12,0xffffffff);
      iVar8 = *(int *)(param_9 + *(int *)(param_9 + 8) * 4 + 0x104) + uVar13 * 0xc;
      uVar4 = *(undefined4 *)(iVar8 + 4);
      *(undefined4 *)(param_9 + 0xc) = uVar4;
      uVar5 = *(undefined4 *)(iVar8 + 8);
      *(undefined4 *)(param_9 + 0x10) = uVar5;
      uVar6 = *(undefined4 *)(iVar8 + 0xc);
      *(undefined4 *)(param_9 + 0x14) = uVar6;
      uVar9 = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(param_9 + 0x30) = uVar9;
      *(undefined4 *)(param_9 + 0x2c) = uVar9;
      *(undefined4 *)(param_9 + 0x34) = uVar4;
      *(undefined4 *)(param_9 + 0x38) = uVar5;
      *(undefined4 *)(param_9 + 0x3c) = uVar6;
      *(undefined4 *)(param_9 + 0x40) = uVar3;
      *(undefined4 *)(param_9 + 0x44) = uVar2;
      *(undefined4 *)(param_9 + 0x48) = uVar1;
    }
    else {
      *(int *)(param_9 + 0x2c) = iVar8;
      *(undefined4 *)(param_9 + 0x30) = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(param_9 + 0x34) = *(undefined4 *)(param_9 + 0x18);
      *(undefined4 *)(param_9 + 0x38) = *(undefined4 *)(param_9 + 0x1c);
      *(undefined4 *)(param_9 + 0x3c) = *(undefined4 *)(param_9 + 0x20);
      *(undefined4 *)(param_9 + 0x40) = uVar3;
      *(undefined4 *)(param_9 + 0x44) = uVar2;
      *(undefined4 *)(param_9 + 0x48) = uVar1;
    }
    *(int *)(param_9 + 0x54) = *(int *)(param_9 + 0x54) + *(int *)(iVar15 + 0xc);
  }
  else {
    param_9[0x28] = param_9[0x28] | 0x80;
    FUN_80214fac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,iVar12
                 ,uVar13,uVar14,param_13,param_14,param_15,param_16);
  }
  return 1;
}
