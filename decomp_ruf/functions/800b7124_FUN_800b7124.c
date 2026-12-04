// ===== 800b7124 FUN_800b7124 =====

/* WARNING: Removing unreachable block (ram,0x800b82a0) */
/* WARNING: Removing unreachable block (ram,0x800b8298) */
/* WARNING: Removing unreachable block (ram,0x800b8290) */
/* WARNING: Removing unreachable block (ram,0x800b7144) */
/* WARNING: Removing unreachable block (ram,0x800b713c) */
/* WARNING: Removing unreachable block (ram,0x800b7134) */

void FUN_800b7124(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  iVar3 = FUN_802559fc();
  if (DAT_80571100 == 1) {
    *(float *)(iVar3 + 8) = FLOAT_80572c9c;
  }
  else {
    *(float *)(iVar3 + 8) = FLOAT_80572ca0;
  }
  uVar11 = extraout_f1;
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,0x553,1
                       ,0,0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x8c) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x18) + 0xc))(iVar3 + 0x18);
  *(undefined4 *)(iVar3 + 0x74) = 1;
  dVar12 = (double)FLOAT_80572ca8;
  dVar14 = (double)FLOAT_80572cac;
  dVar16 = (double)FLOAT_80572cb0;
  (**(code **)(*(int *)(iVar3 + 0x18) + 0x1c))((double)FLOAT_80572ca4,iVar3 + 0x18);
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar3 + 0x8c);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x555,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x11c) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0xa8) + 0xc))(iVar3 + 0xa8);
  *(undefined4 *)(iVar3 + 0x104) = 1;
  dVar12 = (double)FLOAT_80572cb8;
  dVar14 = (double)FLOAT_80572cbc;
  dVar16 = (double)FLOAT_80572cc0;
  (**(code **)(*(int *)(iVar3 + 0xa8) + 0x1c))((double)FLOAT_80572cb4,iVar3 + 0xa8);
  *(undefined4 *)(iVar3 + 0xd0) = 0;
  *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(iVar3 + 0x11c);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x556,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x1ac) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x138) + 0xc))(iVar3 + 0x138);
  *(undefined4 *)(iVar3 + 0x194) = 1;
  dVar12 = (double)FLOAT_80572cc4;
  dVar14 = (double)FLOAT_80572cbc;
  dVar16 = (double)FLOAT_80572cc0;
  (**(code **)(*(int *)(iVar3 + 0x138) + 0x1c))((double)FLOAT_80572cb4,iVar3 + 0x138);
  *(undefined4 *)(iVar3 + 0x160) = 0;
  *(undefined4 *)(iVar3 + 0x150) = *(undefined4 *)(iVar3 + 0x1ac);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x558,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x23c) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x1c8) + 0xc))(iVar3 + 0x1c8);
  dVar16 = (double)FLOAT_80572cd0;
  *(undefined4 *)(iVar3 + 0x224) = 1;
  dVar14 = (double)FLOAT_80572ccc;
  dVar12 = dVar16;
  (**(code **)(*(int *)(iVar3 + 0x1c8) + 0x1c))((double)FLOAT_80572cc8,iVar3 + 0x1c8);
  *(undefined4 *)(iVar3 + 0x1f0) = 0;
  *(undefined4 *)(iVar3 + 0x1e0) = *(undefined4 *)(iVar3 + 0x23c);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x554,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x2cc) = iVar6;
  (**(code **)(*(int *)(iVar3 + 600) + 0xc))(iVar3 + 600);
  dVar12 = (double)FLOAT_80572ca8;
  dVar14 = (double)FLOAT_80572cac;
  dVar16 = (double)FLOAT_80572cb0;
  (**(code **)(*(int *)(iVar3 + 600) + 0x1c))((double)FLOAT_80572cd4,iVar3 + 600);
  *(undefined4 *)(iVar3 + 0x280) = 0;
  *(undefined4 *)(iVar3 + 0x270) = *(undefined4 *)(iVar3 + 0x2cc);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x555,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x35c) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x2e8) + 0xc))(iVar3 + 0x2e8);
  dVar12 = (double)FLOAT_80572cb8;
  dVar14 = (double)FLOAT_80572cbc;
  dVar16 = (double)FLOAT_80572cc0;
  (**(code **)(*(int *)(iVar3 + 0x2e8) + 0x1c))((double)FLOAT_80572cd8,iVar3 + 0x2e8);
  *(undefined4 *)(iVar3 + 0x310) = 0;
  *(undefined4 *)(iVar3 + 0x300) = *(undefined4 *)(iVar3 + 0x35c);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar12,dVar14,dVar16,param_5,param_6,param_7,param_8,piVar4,0x556,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x3ec) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x378) + 0xc))(iVar3 + 0x378);
  (**(code **)(*(int *)(iVar3 + 0x378) + 0x1c))
            ((double)FLOAT_80572cd8,(double)FLOAT_80572cc4,(double)FLOAT_80572cbc,
             (double)FLOAT_80572cc0,iVar3 + 0x378);
  *(undefined4 *)(iVar3 + 0x3a0) = 0;
  *(undefined4 *)(iVar3 + 0x390) = *(undefined4 *)(iVar3 + 0x3ec);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      FUN_80040e98(*piVar4,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar4,iVar5);
  }
  *(undefined4 *)(iVar3 + 0x47c) = 0xffffffff;
  (**(code **)(*(int *)(iVar3 + 0x408) + 0xc))(iVar3 + 0x408);
  dVar16 = (double)FLOAT_80572cd0;
  dVar14 = (double)FLOAT_80572ccc;
  dVar12 = dVar16;
  (**(code **)(*(int *)(iVar3 + 0x408) + 0x1c))((double)FLOAT_80572cdc,iVar3 + 0x408);
  *(undefined4 *)(iVar3 + 0x430) = 0;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar6 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x5ca,1,0,
                       0xffffffff);
  iVar5 = FUN_80045be0(iVar6);
  iVar5 = FUN_8004bf2c(iVar5,0);
  *(int *)(iVar3 + 0xc94) = iVar5;
  piVar10 = (int *)(iVar3 + 0xc20);
  dVar14 = (double)FLOAT_80572cbc;
  piVar4 = (int *)(iVar3 + 0xf80);
  dVar16 = (double)FLOAT_80572ce8;
  iVar8 = 0;
  uVar9 = 0;
  iVar5 = iVar3;
  dVar12 = DOUBLE_80572d08;
  do {
    (**(code **)(*piVar10 + 0xc))(piVar10);
    (**(code **)(*piVar10 + 0x1c))
              ((double)(float)(dVar14 + (double)(float)((double)CONCAT44(0x43300000,
                                                                         uVar9 ^ 0x80000000) -
                                                       dVar12)),(double)FLOAT_80572ce0,
               (double)FLOAT_80572ce4,(double)FLOAT_80572ce4,piVar10);
    iVar7 = *(int *)(iVar3 + 0xc94);
    *(int *)(iVar5 + 0xc38) = iVar7;
    if ((iVar7 != 0) && (iVar7 = FUN_8004c630(iVar7), iVar8 < iVar7)) {
      *(int *)(iVar5 + 0xc3c) = iVar8;
    }
    *(undefined4 *)(iVar5 + 0xc48) = 0;
    (**(code **)(*piVar4 + 0xc))(piVar4);
    dVar15 = (double)FLOAT_80572ce4;
    dVar13 = (double)FLOAT_80572cc4;
    dVar17 = dVar15;
    (**(code **)(*piVar4 + 0x1c))
              ((double)(float)(dVar16 + (double)(float)((double)CONCAT44(0x43300000,
                                                                         uVar9 ^ 0x80000000) -
                                                       dVar12)),piVar4);
    iVar7 = *(int *)(iVar3 + 0xc94);
    *(int *)(iVar5 + 0xf98) = iVar7;
    if ((iVar7 != 0) && (iVar7 = FUN_8004c630(iVar7), iVar8 < iVar7)) {
      *(int *)(iVar5 + 0xf9c) = iVar8;
    }
    iVar8 = iVar8 + 1;
    *(undefined4 *)(iVar5 + 0xfa8) = 0;
    piVar10 = piVar10 + 0x24;
    uVar9 = uVar9 + 0x10;
    iVar5 = iVar5 + 0x90;
    piVar4 = piVar4 + 0x24;
  } while (iVar8 < 6);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar6);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar6);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar6);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar13,dVar15,dVar17,param_5,param_6,param_7,param_8,piVar4,0x55a,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x514) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x4a0) + 0xc))(iVar3 + 0x4a0);
  dVar14 = (double)FLOAT_80572cf0;
  dVar16 = (double)FLOAT_80572cf4;
  dVar12 = dVar14;
  (**(code **)(*(int *)(iVar3 + 0x4a0) + 0x1c))((double)FLOAT_80572cec,iVar3 + 0x4a0);
  *(undefined4 *)(iVar3 + 0x4c8) = 0;
  *(undefined4 *)(iVar3 + 0x4b8) = *(undefined4 *)(iVar3 + 0x514);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x55b,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x5a4) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x530) + 0xc))(iVar3 + 0x530);
  dVar14 = (double)FLOAT_80572cf0;
  dVar16 = (double)FLOAT_80572cf4;
  dVar12 = dVar14;
  (**(code **)(*(int *)(iVar3 + 0x530) + 0x1c))((double)FLOAT_80572cec,iVar3 + 0x530);
  *(undefined4 *)(iVar3 + 0x558) = 0;
  *(undefined4 *)(iVar3 + 0x548) = *(undefined4 *)(iVar3 + 0x5a4);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x55c,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x634) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x5c0) + 0xc))(iVar3 + 0x5c0);
  dVar14 = (double)FLOAT_80572cf0;
  dVar16 = (double)FLOAT_80572cf4;
  dVar12 = dVar14;
  (**(code **)(*(int *)(iVar3 + 0x5c0) + 0x1c))((double)FLOAT_80572cec,iVar3 + 0x5c0);
  *(undefined4 *)(iVar3 + 0x5e8) = 0;
  *(undefined4 *)(iVar3 + 0x5d8) = *(undefined4 *)(iVar3 + 0x634);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x55d,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6c4) = iVar6;
  (**(code **)(*(int *)(iVar3 + 0x650) + 0xc))(iVar3 + 0x650);
  dVar14 = (double)FLOAT_80572cf0;
  dVar16 = (double)FLOAT_80572cf4;
  dVar12 = dVar14;
  (**(code **)(*(int *)(iVar3 + 0x650) + 0x1c))((double)FLOAT_80572cec,iVar3 + 0x650);
  *(undefined4 *)(iVar3 + 0x678) = 0;
  *(undefined4 *)(iVar3 + 0x668) = *(undefined4 *)(iVar3 + 0x6c4);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x569,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6e4) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x56a,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6e8) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x56b,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6ec) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x56c,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6f0) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      uVar11 = FUN_80040e98(*piVar4,iVar5);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar4,iVar5);
  }
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,piVar4,0x56d,1,0,
                       0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  iVar6 = FUN_8004bf2c(iVar6,0);
  *(int *)(iVar3 + 0x6f4) = iVar6;
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      FUN_80040e98(*piVar4,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar4,iVar5);
  }
  (**(code **)(*(int *)(iVar3 + 0x6f8) + 0xc))(iVar3 + 0x6f8);
  dVar16 = (double)FLOAT_80572d00;
  dVar14 = (double)FLOAT_80572cfc;
  dVar12 = dVar16;
  uVar11 = (**(code **)(*(int *)(iVar3 + 0x6f8) + 0x1c))((double)FLOAT_80572cf8,iVar3 + 0x6f8);
  *(undefined4 *)(iVar3 + 0x720) = 0;
  *(undefined4 *)(iVar3 + 0x710) = *(undefined4 *)(iVar3 + 0x514);
  uVar11 = FUN_800bb85c(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8);
  uVar11 = FUN_800bc548(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8);
  uVar11 = FUN_800bcf20(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8);
  FUN_800be348(uVar11,dVar14,dVar16,dVar12,param_5,param_6,param_7,param_8,iVar3);
  fVar1 = FLOAT_80572c98;
  iVar6 = 2;
  iVar5 = iVar3;
  do {
    *(undefined4 *)(iVar5 + 0x9c) = *(undefined4 *)(iVar5 + 0x2c);
    *(undefined4 *)(iVar5 + 0xa0) = *(undefined4 *)(iVar5 + 0x28);
    *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(iVar5 + 0x20);
    *(float *)(iVar5 + 0xa4) = fVar1;
    *(undefined4 *)(iVar5 + 0x2dc) = *(undefined4 *)(iVar5 + 0x26c);
    *(undefined4 *)(iVar5 + 0x2e0) = *(undefined4 *)(iVar5 + 0x268);
    *(undefined4 *)(iVar5 + 0x2d0) = *(undefined4 *)(iVar5 + 0x25c);
    *(undefined4 *)(iVar5 + 0x2d4) = *(undefined4 *)(iVar5 + 0x260);
    *(float *)(iVar5 + 0x2e4) = fVar1;
    *(undefined4 *)(iVar5 + 300) = *(undefined4 *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x130) = *(undefined4 *)(iVar5 + 0xb8);
    *(undefined4 *)(iVar5 + 0x120) = *(undefined4 *)(iVar5 + 0xac);
    *(undefined4 *)(iVar5 + 0x124) = *(undefined4 *)(iVar5 + 0xb0);
    *(float *)(iVar5 + 0x134) = fVar1;
    *(undefined4 *)(iVar5 + 0x36c) = *(undefined4 *)(iVar5 + 0x2fc);
    *(undefined4 *)(iVar5 + 0x370) = *(undefined4 *)(iVar5 + 0x2f8);
    *(undefined4 *)(iVar5 + 0x360) = *(undefined4 *)(iVar5 + 0x2ec);
    *(undefined4 *)(iVar5 + 0x364) = *(undefined4 *)(iVar5 + 0x2f0);
    *(float *)(iVar5 + 0x374) = fVar1;
    fVar2 = FLOAT_80572c98;
    iVar5 = iVar5 + 0x120;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = 2;
  iVar5 = iVar3;
  do {
    *(undefined4 *)(iVar5 + 0xca4) = *(undefined4 *)(iVar5 + 0xc34);
    *(undefined4 *)(iVar5 + 0xca8) = *(undefined4 *)(iVar5 + 0xc30);
    *(undefined4 *)(iVar5 + 0xc98) = *(undefined4 *)(iVar5 + 0xc24);
    *(undefined4 *)(iVar5 + 0xc9c) = *(undefined4 *)(iVar5 + 0xc28);
    *(float *)(iVar5 + 0xcac) = fVar2;
    *(undefined4 *)(iVar5 + 0x1004) = *(undefined4 *)(iVar5 + 0xf94);
    *(undefined4 *)(iVar5 + 0x1008) = *(undefined4 *)(iVar5 + 0xf90);
    *(undefined4 *)(iVar5 + 0xff8) = *(undefined4 *)(iVar5 + 0xf84);
    *(undefined4 *)(iVar5 + 0xffc) = *(undefined4 *)(iVar5 + 0xf88);
    *(float *)(iVar5 + 0x100c) = fVar2;
    *(undefined4 *)(iVar5 + 0xd34) = *(undefined4 *)(iVar5 + 0xcc4);
    *(undefined4 *)(iVar5 + 0xd38) = *(undefined4 *)(iVar5 + 0xcc0);
    *(undefined4 *)(iVar5 + 0xd28) = *(undefined4 *)(iVar5 + 0xcb4);
    *(undefined4 *)(iVar5 + 0xd2c) = *(undefined4 *)(iVar5 + 0xcb8);
    *(float *)(iVar5 + 0xd3c) = fVar2;
    *(undefined4 *)(iVar5 + 0x1094) = *(undefined4 *)(iVar5 + 0x1024);
    *(undefined4 *)(iVar5 + 0x1098) = *(undefined4 *)(iVar5 + 0x1020);
    *(undefined4 *)(iVar5 + 0x1088) = *(undefined4 *)(iVar5 + 0x1014);
    *(undefined4 *)(iVar5 + 0x108c) = *(undefined4 *)(iVar5 + 0x1018);
    *(float *)(iVar5 + 0x109c) = fVar2;
    *(undefined4 *)(iVar5 + 0xdc4) = *(undefined4 *)(iVar5 + 0xd54);
    *(undefined4 *)(iVar5 + 0xdc8) = *(undefined4 *)(iVar5 + 0xd50);
    *(undefined4 *)(iVar5 + 0xdb8) = *(undefined4 *)(iVar5 + 0xd44);
    *(undefined4 *)(iVar5 + 0xdbc) = *(undefined4 *)(iVar5 + 0xd48);
    *(float *)(iVar5 + 0xdcc) = fVar2;
    *(undefined4 *)(iVar5 + 0x1124) = *(undefined4 *)(iVar5 + 0x10b4);
    *(undefined4 *)(iVar5 + 0x1128) = *(undefined4 *)(iVar5 + 0x10b0);
    *(undefined4 *)(iVar5 + 0x1118) = *(undefined4 *)(iVar5 + 0x10a4);
    *(undefined4 *)(iVar5 + 0x111c) = *(undefined4 *)(iVar5 + 0x10a8);
    *(float *)(iVar5 + 0x112c) = fVar2;
    fVar1 = FLOAT_80572c98;
    iVar5 = iVar5 + 0x1b0;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *(undefined4 *)(iVar3 + 0x524) = *(undefined4 *)(iVar3 + 0x4b4);
  *(undefined4 *)(iVar3 + 0x528) = *(undefined4 *)(iVar3 + 0x4b0);
  *(undefined4 *)(iVar3 + 0x518) = *(undefined4 *)(iVar3 + 0x4a4);
  *(undefined4 *)(iVar3 + 0x51c) = *(undefined4 *)(iVar3 + 0x4a8);
  *(float *)(iVar3 + 0x52c) = fVar1;
  *(undefined4 *)(iVar3 + 0x5b4) = *(undefined4 *)(iVar3 + 0x544);
  *(undefined4 *)(iVar3 + 0x5b8) = *(undefined4 *)(iVar3 + 0x540);
  *(undefined4 *)(iVar3 + 0x5a8) = *(undefined4 *)(iVar3 + 0x534);
  *(undefined4 *)(iVar3 + 0x5ac) = *(undefined4 *)(iVar3 + 0x538);
  *(float *)(iVar3 + 0x5bc) = fVar1;
  *(undefined4 *)(iVar3 + 0x644) = *(undefined4 *)(iVar3 + 0x5d4);
  *(undefined4 *)(iVar3 + 0x648) = *(undefined4 *)(iVar3 + 0x5d0);
  *(undefined4 *)(iVar3 + 0x638) = *(undefined4 *)(iVar3 + 0x5c4);
  *(undefined4 *)(iVar3 + 0x63c) = *(undefined4 *)(iVar3 + 0x5c8);
  *(float *)(iVar3 + 0x64c) = fVar1;
  *(undefined4 *)(iVar3 + 0x6d4) = *(undefined4 *)(iVar3 + 0x664);
  *(undefined4 *)(iVar3 + 0x6d8) = *(undefined4 *)(iVar3 + 0x660);
  *(undefined4 *)(iVar3 + 0x6c8) = *(undefined4 *)(iVar3 + 0x654);
  *(undefined4 *)(iVar3 + 0x6cc) = *(undefined4 *)(iVar3 + 0x658);
  *(float *)(iVar3 + 0x6dc) = fVar1;
  *(float *)(iVar3 + 0x6e0) = fVar1;
  *(undefined4 *)(iVar3 + 0x77c) = *(undefined4 *)(iVar3 + 0x70c);
  *(undefined4 *)(iVar3 + 0x780) = *(undefined4 *)(iVar3 + 0x708);
  *(undefined4 *)(iVar3 + 0x770) = *(undefined4 *)(iVar3 + 0x6fc);
  *(undefined4 *)(iVar3 + 0x774) = *(undefined4 *)(iVar3 + 0x700);
  *(float *)(iVar3 + 0x784) = fVar1;
  *(undefined4 *)(iVar3 + 0x810) = *(undefined4 *)(iVar3 + 0x7a0);
  *(undefined4 *)(iVar3 + 0x814) = *(undefined4 *)(iVar3 + 0x79c);
  *(undefined4 *)(iVar3 + 0x804) = *(undefined4 *)(iVar3 + 0x790);
  *(undefined4 *)(iVar3 + 0x808) = *(undefined4 *)(iVar3 + 0x794);
  *(float *)(iVar3 + 0x818) = fVar1;
  *(float *)(iVar3 + 0xc) = fVar1;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x498) = 0xab;
  *(undefined4 *)(iVar3 + 0x49c) = 0x46;
  *(undefined4 *)(iVar3 + 0x1520) = 0;
  FUN_801ca6d4((int *)(iVar3 + 0x1f34));
  *(float *)(iVar3 + 4) = FLOAT_80572c98;
  FUN_80255a48();
  return;
}
