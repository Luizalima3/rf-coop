// ===== 8015e468 FUN_8015e468 =====

void FUN_8015e468(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  undefined8 extraout_f1;
  undefined8 uVar18;
  
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
  FUN_8000443c((int)param_9,0,0x610);
  FUN_8000443c((int)(param_9 + 0x184),0,0xb2c);
  FUN_8000443c((int)(param_9 + 0x44f),0,0x168);
  FUN_8000443c((int)(param_9 + 0x4a9),0,0x11e0);
  FUN_8000443c((int)(param_9 + 0x921),0,0xf0);
  FUN_8000443c((int)(param_9 + 0x95d),0,0x194);
  FUN_8000443c((int)(param_9 + 0x9c2),0,0x150);
  piVar2 = (int *)FUN_800545e4();
  uVar3 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20a,
                       1,0,0xffffffff);
  uVar18 = extraout_f1;
  FUN_800510bc(uVar3,(undefined4 *)0x0);
  piVar2 = (int *)FUN_800545e4();
  uVar4 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x210,1
                       ,0,0xffffffff);
  FUN_800510bc(uVar4,(undefined4 *)0x0);
  piVar15 = param_9 + 0xa18;
  piVar13 = param_9 + 0xa1a;
  uVar12 = 0;
  piVar2 = param_9;
  uVar14 = uVar3;
  uVar16 = uVar4;
  do {
    pwVar5 = FUN_801412f8(1,uVar12,(int *)0x0);
    piVar2[0xa16] = (int)pwVar5;
    pwVar5 = FUN_801412f8(0,uVar12,(int *)0x0);
    piVar2[0xa17] = (int)pwVar5;
    FUN_80004338((uint)piVar15,uVar14,8);
    uVar18 = FUN_80004338((uint)piVar13,uVar16,0x24);
    uVar12 = uVar12 + 1;
    uVar14 = uVar14 + 8;
    piVar15 = piVar15 + 0xd;
    uVar16 = uVar16 + 0x24;
    piVar13 = piVar13 + 0xd;
    piVar2 = piVar2 + 0xd;
  } while (uVar12 < 0x2e8);
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x209,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  uVar12 = 0;
  piVar13 = param_9 + 0x2af1;
  piVar2 = param_9;
  uVar14 = uVar16;
  do {
    *piVar2 = (int)piVar13;
    FUN_80004338((uint)(piVar2 + 1),uVar14,0xc);
    uVar12 = uVar12 + 1;
    uVar14 = uVar14 + 0xc;
    piVar13 = piVar13 + 0xd;
    piVar2 = piVar2 + 4;
  } while (uVar12 < 0x61);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20b,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar15 = param_9 + 0x185;
  uVar12 = 0;
  piVar13 = param_9 + 0x23ae;
  piVar2 = param_9;
  uVar14 = uVar16;
  do {
    piVar2[0x184] = (int)piVar13;
    FUN_80004338((uint)piVar15,uVar14,0x10);
    uVar12 = uVar12 + 1;
    piVar15 = piVar15 + 5;
    uVar14 = uVar14 + 0x10;
    piVar13 = piVar13 + 0xd;
    piVar2 = piVar2 + 5;
  } while (uVar12 < 0x8f);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20c,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar2 = param_9 + 0x450;
  uVar12 = 0;
  uVar14 = uVar16;
  do {
    FUN_80004338((uint)piVar2,uVar14,4);
    uVar12 = uVar12 + 1;
    uVar14 = uVar14 + 4;
    piVar2 = piVar2 + 2;
  } while (uVar12 < 0x2d);
  iVar8 = 0;
  iVar6 = 0;
  iVar17 = 5;
  piVar2 = param_9;
  iVar7 = 0;
  do {
    iVar1 = iVar7;
    piVar2[0x44f] = (int)param_9 + iVar8 + 0x2858;
    piVar2[0x451] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x453] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    iVar8 = iVar8 + 0x16c;
    piVar2[0x455] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    iVar6 = iVar6 + 7;
    piVar2[0x457] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x459] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x45b] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2 = piVar2 + 0xe;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 7;
  } while (iVar17 != 0);
  param_9[iVar6 * 2 + 0x44f] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
  param_9[iVar6 * 2 + 0x451] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[0x499] = (int)(param_9 + 0x1c03);
  param_9[0x49b] = (int)(param_9 + 0x1c10);
  param_9[0x49d] = (int)(param_9 + 0x1c1d);
  param_9[0x49f] = (int)(param_9 + 0x1c2a);
  param_9[0x4a1] = (int)(param_9 + 0x1c37);
  param_9[0x4a3] = (int)(param_9 + 0x1c44);
  param_9[0x4a5] = (int)(param_9 + 0x1c51);
  param_9[0x4a7] = (int)(param_9 + 0x1c5e);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20d,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar2 = param_9 + 0x4aa;
  uVar12 = 0;
  uVar14 = uVar16;
  do {
    FUN_80004338((uint)piVar2,uVar14,0xc);
    uVar12 = uVar12 + 1;
    uVar14 = uVar14 + 0xc;
    piVar2 = piVar2 + 4;
  } while (uVar12 < 0x11e);
  iVar8 = 0;
  iVar17 = 0x19;
  piVar2 = param_9;
  iVar7 = 0x25;
  iVar6 = 0x784;
  do {
    iVar1 = iVar7;
    piVar2[0x4a9] = (int)param_9 + iVar6 + 0x2858;
    piVar2[0x4ad] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x4b1] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    piVar2[0x4b5] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    iVar8 = iVar8 + 8;
    piVar2[0x4b9] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x4bd] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x4c1] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2[0x4c5] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
    piVar2 = piVar2 + 0x20;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 8;
    iVar6 = iVar6 + 0x1a0;
  } while (iVar17 != 0);
  param_9[iVar8 * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[iVar8 * 4 + 0x4ad] = (int)(param_9 + (iVar1 + 9) * 0xd + 0xa16);
  param_9[iVar8 * 4 + 0x4b1] = (int)(param_9 + (iVar1 + 10) * 0xd + 0xa16);
  iVar17 = 0x19;
  piVar2 = param_9;
  iVar7 = 0x73;
  iVar6 = 0;
  iVar8 = 0x175c;
  do {
    iVar9 = iVar6;
    iVar1 = iVar7;
    piVar2[0x569] = (int)param_9 + iVar8 + 0x2858;
    piVar2[0x56d] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x571] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    piVar2[0x575] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    piVar2[0x579] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x57d] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x581] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2[0x585] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
    piVar2 = piVar2 + 0x20;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 8;
    iVar6 = iVar9 + 8;
    iVar8 = iVar8 + 0x1a0;
  } while (iVar17 != 0);
  param_9[(iVar9 + 0x38) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[(iVar9 + 0x39) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 9) * 0xd + 0xa16);
  param_9[(iVar9 + 0x3a) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 10) * 0xd + 0xa16);
  iVar17 = 0x19;
  piVar2 = param_9;
  iVar7 = 0x86;
  iVar6 = 0;
  iVar8 = 0x1b38;
  do {
    iVar9 = iVar6;
    iVar1 = iVar7;
    piVar2[0x5b5] = (int)param_9 + iVar8 + 0x2858;
    piVar2[0x5b9] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x5bd] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    piVar2[0x5c1] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    piVar2[0x5c5] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x5c9] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x5cd] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2[0x5d1] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
    piVar2 = piVar2 + 0x20;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 8;
    iVar6 = iVar9 + 8;
    iVar8 = iVar8 + 0x1a0;
  } while (iVar17 != 0);
  param_9[(iVar9 + 0x4b) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[(iVar9 + 0x4c) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 9) * 0xd + 0xa16);
  param_9[(iVar9 + 0x4d) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 10) * 0xd + 0xa16);
  iVar6 = 0;
  iVar8 = 2;
  piVar2 = param_9;
  iVar7 = 0x4474;
  do {
    piVar2[0x8e1] = (int)param_9 + iVar7 + 0x2858;
    iVar9 = iVar6 + 0x154;
    iVar17 = iVar6 + 0x155;
    iVar11 = iVar6 + 0x156;
    piVar2[0x8e5] = (int)(param_9 + (iVar6 + 0x152) * 0xd + 0xa16);
    iVar10 = iVar6 + 0x157;
    iVar1 = iVar6 + 0x158;
    piVar2[0x8e9] = (int)(param_9 + (iVar6 + 0x153) * 0xd + 0xa16);
    iVar6 = iVar6 + 8;
    piVar2[0x8ed] = (int)(param_9 + iVar9 * 0xd + 0xa16);
    piVar2[0x8f1] = (int)(param_9 + iVar17 * 0xd + 0xa16);
    piVar2[0x8f5] = (int)(param_9 + iVar11 * 0xd + 0xa16);
    piVar2[0x8f9] = (int)(param_9 + iVar10 * 0xd + 0xa16);
    piVar2[0x8fd] = (int)(param_9 + iVar1 * 0xd + 0xa16);
    piVar2 = piVar2 + 0x20;
    iVar8 = iVar8 + -1;
    iVar7 = iVar7 + 0x1a0;
  } while (iVar8 != 0);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20e,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar13 = param_9 + 0xe67;
  piVar15 = param_9 + 0x922;
  uVar12 = 0;
  uVar14 = uVar16;
  piVar2 = param_9;
  do {
    piVar2[0x921] = (int)piVar13;
    FUN_80004338((uint)piVar15,uVar14,4);
    uVar12 = uVar12 + 1;
    piVar15 = piVar15 + 2;
    uVar14 = uVar14 + 4;
    piVar13 = piVar13 + 0xd;
    piVar2 = piVar2 + 2;
  } while (uVar12 < 0x1e);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  iVar17 = 0xc;
  piVar2 = param_9;
  iVar7 = 0x169;
  iVar6 = 0;
  iVar8 = 0x4954;
  do {
    iVar9 = iVar6;
    iVar1 = iVar7;
    piVar2[0x95d] = (int)param_9 + iVar8 + 0x2858;
    piVar2[0x95e] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x95f] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    piVar2[0x960] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    piVar2[0x961] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x962] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x963] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2[0x964] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
    piVar2 = piVar2 + 8;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 8;
    iVar6 = iVar9 + 8;
    iVar8 = iVar8 + 0x1a0;
  } while (iVar17 != 0);
  param_9[iVar9 + 0x965] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[iVar9 + 0x966] = (int)(param_9 + (iVar1 + 9) * 0xd + 0xa16);
  param_9[iVar9 + 0x967] = (int)(param_9 + (iVar1 + 10) * 0xd + 0xa16);
  param_9[iVar9 + 0x968] = (int)(param_9 + (iVar1 + 0xb) * 0xd + 0xa16);
  param_9[iVar9 + 0x969] = (int)(param_9 + (iVar1 + 0xc) * 0xd + 0xa16);
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20f,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar2 = param_9 + 0x9c3;
  uVar12 = 0;
  piVar13 = param_9 + 0x218c;
  uVar14 = uVar16;
  do {
    param_9[0x9c2] = (int)piVar13;
    FUN_80004338((uint)piVar2,uVar14,4);
    uVar12 = uVar12 + 1;
    piVar2 = piVar2 + 2;
    uVar14 = uVar14 + 4;
    piVar13 = piVar13 + 0xd;
    param_9 = param_9 + 2;
  } while (uVar12 < 0x2a);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,uVar16);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,uVar3);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),uVar3);
    }
  }
  else {
    FUN_80040e98(*piVar2,uVar3);
  }
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,uVar4);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),uVar4);
    }
  }
  else {
    FUN_80040e98(*piVar2,uVar4);
  }
  return;
}
