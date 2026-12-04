// ===== 80164eb4 FUN_80164eb4 =====

int FUN_80164eb4(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80164f68 FUN_80164f68 =====

undefined4 * FUN_80164f68(undefined4 *param_1)

{
  FUN_80148ae4(param_1);
  *param_1 = &DAT_80369790;
  param_1[0x50] = 0x2010;
  param_1[0x1de] = 0x105d;
  param_1[0x1df] = 0x105e;
  param_1[0x1e0] = 0x105f;
  param_1[0x1e3] = 0x3b;
  param_1[0x1e4] = 0x18;
  param_1[0x1e5] = 0x3f;
  param_1[0x1f0] = 1;
  return param_1;
}



// ===== 8016502c FUN_8016502c =====

void FUN_8016502c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_18;
  byte local_16;
  byte local_15;
  
  iVar1 = param_1[0x3e];
  iVar2 = 1;
  if (iVar1 == 5) {
    iVar2 = 2;
  }
  else if (iVar1 < 5) {
    if (iVar1 == 3) {
      iVar2 = 0;
    }
    else if (2 < iVar1) {
      iVar2 = 1;
    }
  }
  else if (iVar1 == 7) {
    iVar2 = 4;
  }
  else if (iVar1 < 7) {
    iVar2 = 3;
  }
  local_18 = 0x2e8;
  local_16 = 1;
  local_15 = 1;
  FUN_8016dd80(iVar2,param_1[0x53],&local_18);
  uVar3 = (**(code **)(*param_1 + 0x28))(param_1);
  FUN_800da5a8(param_1,(uint)local_18,uVar3,(uint)local_15,(uint)local_16);
  return;
}



// ===== 801650f8 FUN_801650f8 =====

void FUN_801650f8(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,int param_10
                 )

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_801f0374(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10);
  if ((((bVar1) && (param_9[0x53] = 0, (*(uint *)(param_10 + 0x30) & 0x200) != 0)) &&
      (iVar2 = *(int *)(param_10 + 0x2c), iVar2 != 0)) &&
     ((*(int *)(iVar2 + 0xb8) == 0 && (iVar2 != -0x54c)))) {
    param_9[0x53] = (uint)(byte)(&DAT_8049f7cf)[(*(int *)(iVar2 + 0x5c0) + -0x1f8) * 0x14];
  }
  return;
}



// ===== 80165190 FUN_80165190 =====

int FUN_80165190(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80165244 FUN_80165244 =====

undefined4 * FUN_80165244(undefined4 *param_1)

{
  FUN_80148ae4(param_1);
  *param_1 = &DAT_80369880;
  param_1[0x1de] = 0xffffffff;
  param_1[0x1df] = 0x106d;
  param_1[0x1e0] = 0xffffffff;
  param_1[0x1e3] = 0x3b;
  param_1[0x1e4] = 0x18;
  param_1[0x1e5] = 0x3f;
  param_1[0x1f0] = 1;
  return param_1;
}



// ===== 801652f8 FUN_801652f8 =====

void FUN_801652f8(int *param_1)

{
  undefined4 uVar1;
  ushort local_18;
  byte local_16;
  byte local_15;
  
  local_18 = 0x2e8;
  local_16 = 1;
  local_15 = 1;
  FUN_80183794(param_1[0x4d],&local_18);
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  FUN_800da5a8(param_1,(uint)local_18,uVar1,(uint)local_15,(uint)local_16);
  return;
}



// ===== 8016536c FUN_8016536c =====

int FUN_8016536c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80165420 FUN_80165420 =====

void FUN_80165420(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 uVar10;
  
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,8);
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,9);
  piVar2 = (int *)FUN_800545e4();
  puVar3 = (undefined4 *)
           FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x36e
                        ,1,0,0xffffffff);
  FUN_800510bc((uint)puVar3,(undefined4 *)0x0);
  uVar7 = 0;
  puVar4 = puVar3;
  puVar5 = param_9;
  do {
    puVar8 = (undefined1 *)*puVar4;
    iVar9 = 5;
    puVar6 = puVar5;
    do {
      *puVar6 = *puVar8;
      puVar6[1] = puVar8[1];
      puVar6[2] = puVar8[2];
      puVar6[3] = 0;
      puVar6[4] = puVar8[4];
      puVar6[5] = puVar8[5];
      puVar6[6] = puVar8[6];
      puVar6[7] = 0;
      puVar6[8] = puVar8[8];
      puVar6[9] = puVar8[9];
      puVar6[10] = puVar8[10];
      puVar6[0xb] = 0;
      puVar6[0xc] = puVar8[0xc];
      puVar6[0xd] = puVar8[0xd];
      puVar6[0xe] = puVar8[0xe];
      puVar6[0xf] = 0;
      puVar6[0x10] = puVar8[0x10];
      puVar6[0x11] = puVar8[0x11];
      puVar6[0x12] = puVar8[0x12];
      puVar6[0x13] = 0;
      puVar6[0x14] = puVar8[0x14];
      puVar6[0x15] = puVar8[0x15];
      puVar1 = puVar8 + 0x16;
      puVar8 = puVar8 + 0x18;
      puVar6[0x16] = *puVar1;
      puVar6[0x17] = 0;
      puVar6 = puVar6 + 0x18;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 0x78;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 4);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar10 = FUN_80040e98(*piVar2,(int)puVar3);
    }
    else {
      uVar10 = FUN_80094ec0((int)(piVar2 + 9),(int)puVar3);
    }
  }
  else {
    uVar10 = FUN_80040e98(*piVar2,(int)puVar3);
  }
  uVar7 = 0;
  do {
    uVar10 = FUN_801655fc(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)param_9,uVar7);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  return;
}



// ===== 801655e4 FUN_801655e4 =====

void FUN_801655e4(undefined4 param_1,uint param_2)

{
  FUN_801412f8(8,param_2,(int *)0x0);
  return;
}



// ===== 801655f0 FUN_801655f0 =====

void FUN_801655f0(undefined4 param_1,uint param_2)

{
  FUN_801412f8(9,param_2,(int *)0x0);
  return;
}



// ===== 801655fc FUN_801655fc =====

void FUN_801655fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *unaff_r28;
  undefined4 *puVar8;
  uint uVar9;
  
  if (param_10 == 2) {
    piVar5 = (int *)FUN_800545e4();
    unaff_r28 = (undefined4 *)
                FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,
                             0x36d,1,0,0xffffffff);
  }
  else if (param_10 < 2) {
    if (param_10 == 0) {
      piVar5 = (int *)FUN_800545e4();
      unaff_r28 = (undefined4 *)
                  FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               piVar5,0x36a,1,0,0xffffffff);
    }
    else if (-1 < param_10) {
      piVar5 = (int *)FUN_800545e4();
      unaff_r28 = (undefined4 *)
                  FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               piVar5,0x36c,1,0,0xffffffff);
    }
  }
  else if (param_10 < 4) {
    piVar5 = (int *)FUN_800545e4();
    unaff_r28 = (undefined4 *)
                FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,
                             0x36b,1,0,0xffffffff);
  }
  FUN_800510bc((uint)unaff_r28,(undefined4 *)0x0);
  uVar2 = FUN_80165898(param_9,param_10);
  uVar7 = 0;
  puVar8 = unaff_r28;
  do {
    if (uVar2 <= uVar7) {
      piVar5 = (int *)FUN_800545e4();
      if (piVar5[4] == 0) {
        if (piVar5[8] == 0) {
          FUN_80040e98(*piVar5,(int)unaff_r28);
        }
        else {
          FUN_80094ec0((int)(piVar5 + 9),(int)unaff_r28);
        }
      }
      else {
        FUN_80040e98(*piVar5,(int)unaff_r28);
      }
      return;
    }
    puVar6 = (undefined4 *)*puVar8;
    uVar3 = FUN_80165a20(param_9,param_10,uVar7);
    puVar4 = (undefined4 *)FUN_801658e0(param_9,param_10,uVar7);
    if (uVar3 != 0) {
      uVar9 = uVar3 >> 1;
      if (uVar9 != 0) {
        do {
          *puVar4 = *puVar6;
          puVar4[2] = puVar6[2];
          puVar4[1] = puVar6[1];
          puVar4[3] = puVar6[3];
          puVar4[4] = puVar6[4];
          puVar4[5] = puVar6[5];
          puVar4[6] = puVar6[6];
          puVar4[7] = puVar6[7];
          puVar4[8] = puVar6[8];
          puVar4[9] = puVar6[9];
          puVar4[0xb] = puVar6[0xb];
          puVar4[10] = puVar6[10];
          puVar4[0xc] = puVar6[0xc];
          puVar4[0xd] = puVar6[0xd];
          puVar4[0xe] = puVar6[0xe];
          puVar4[0xf] = puVar6[0xf];
          puVar4[0x10] = puVar6[0x10];
          puVar1 = puVar6 + 0x11;
          puVar6 = puVar6 + 0x12;
          puVar4[0x11] = *puVar1;
          puVar4 = puVar4 + 0x12;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        uVar3 = uVar3 & 1;
        if (uVar3 == 0) goto LAB_80165818;
      }
      do {
        *puVar4 = *puVar6;
        puVar4[2] = puVar6[2];
        puVar4[1] = puVar6[1];
        puVar4[3] = puVar6[3];
        puVar4[4] = puVar6[4];
        puVar4[5] = puVar6[5];
        puVar4[6] = puVar6[6];
        puVar4[7] = puVar6[7];
        puVar1 = puVar6 + 8;
        puVar6 = puVar6 + 9;
        puVar4[8] = *puVar1;
        puVar4 = puVar4 + 9;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
LAB_80165818:
    puVar8 = puVar8 + 2;
    uVar7 = uVar7 + 1;
  } while( true );
}



// ===== 80165898 FUN_80165898 =====

uint FUN_80165898(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 7;
  }
  if (param_2 == 1) {
    return 10;
  }
  if (param_2 == 3) {
    return 2;
  }
  return (int)~(param_2 - 2U | 2U - param_2) >> 0x1f & 6;
}



// ===== 801658e0 FUN_801658e0 =====

int FUN_801658e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_78 [4];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58 [4];
  int local_48;
  int local_44;
  int local_40;
  int local_38 [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_2 == 0) {
    local_58[0] = param_1 + 0x1e0;
    local_58[1] = param_1 + 0x858;
    local_58[2] = param_1 + 0x1014;
    local_58[3] = param_1 + 0x1620;
    local_48 = param_1 + 0x1b30;
    local_44 = param_1 + 0x1ddc;
    local_40 = param_1 + 0x20d0;
    iVar1 = local_58[param_3];
  }
  else if (param_2 == 1) {
    local_38[0] = param_1 + 0x2160;
    local_38[1] = param_1 + 0x2478;
    local_38[2] = param_1 + 0x2790;
    local_38[3] = param_1 + 0x2aa8;
    local_28 = param_1 + 0x2e74;
    local_24 = param_1 + 0x3240;
    local_20 = param_1 + 0x33cc;
    local_1c = param_1 + 0x3558;
    local_18 = param_1 + 0x36e4;
    local_14 = param_1 + 0x3870;
    iVar1 = local_38[param_3];
  }
  else if (param_2 == 3) {
    local_78[0] = param_1 + 0x492c;
    local_78[1] = param_1 + 0x4b6c;
    iVar1 = local_78[param_3];
  }
  else if (param_2 == 2) {
    local_78[2] = param_1 + 0x39fc;
    local_78[3] = param_1 + 0x3d80;
    local_68 = param_1 + 0x3f9c;
    local_64 = param_1 + 0x42b4;
    local_60 = param_1 + 0x4710;
    local_5c = param_1 + 0x47c4;
    iVar1 = local_78[param_3 + 2];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 80165a20 FUN_80165a20 =====

undefined4 FUN_80165a20(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_2 == 0) {
    local_58[0] = DAT_8033a768;
    local_58[1] = DAT_8033a76c;
    local_58[2] = DAT_8033a770;
    local_58[3] = DAT_8033a774;
    local_48 = DAT_8033a778;
    local_44 = DAT_8033a77c;
    local_40 = DAT_8033a780;
    uVar1 = local_58[param_3];
  }
  else if (param_2 == 1) {
    local_38[0] = DAT_8033a788;
    local_38[1] = DAT_8033a78c;
    local_38[2] = DAT_8033a790;
    local_38[3] = DAT_8033a794;
    local_28 = DAT_8033a798;
    local_24 = DAT_8033a79c;
    local_20 = DAT_8033a7a0;
    local_1c = DAT_8033a7a4;
    local_18 = DAT_8033a7a8;
    local_14 = DAT_8033a7ac;
    uVar1 = local_38[param_3];
  }
  else if (param_2 == 3) {
    local_78[0] = DAT_80574b78;
    local_78[1] = DAT_80574b7c;
    uVar1 = local_78[param_3];
  }
  else if (param_2 == 2) {
    local_78[2] = DAT_8033a7b0;
    local_78[3] = DAT_8033a7b4;
    local_68 = DAT_8033a7b8;
    local_64 = DAT_8033a7bc;
    local_60 = DAT_8033a7c0;
    local_5c = DAT_8033a7c4;
    uVar1 = local_78[param_3 + 2];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 80165b74 FUN_80165b74 =====

int FUN_80165b74(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  
  dVar5 = FUN_80040a00();
  uVar2 = FUN_802558e4((double)(float)((double)FLOAT_80574b80 * dVar5));
  uVar3 = (param_3 + -1) * 4 & 0x3fc;
  iVar1 = param_1 + param_2 * 0x78;
  uVar4 = (uint)*(byte *)(uVar3 + iVar1);
  if (uVar4 < uVar2) {
    if (uVar4 + *(byte *)(uVar3 + iVar1 + 1) < uVar2) {
      uVar2 = countLeadingZeros(param_2 + -3);
      iVar1 = (uVar2 >> 5) + 3;
    }
    else {
      uVar2 = countLeadingZeros(param_2 + -3);
      iVar1 = (uVar2 >> 5) + 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 80165c20 FUN_80165c20 =====

undefined4 * FUN_80165c20(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_80369970;
  return param_1;
}



// ===== 80165c5c FUN_80165c5c =====

void FUN_80165c5c(int param_1)

{
  FUN_800b31a0(param_1,0x13);
  FUN_800f16e0((double)FLOAT_80574b88,param_1 + 0xf5c);
  return;
}



// ===== 80165cb4 FUN_80165cb4 =====

uint FUN_80165cb4(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x100) == 1) &&
     (FLOAT_80574b90 == *(float *)(*(int *)(param_1 + 0x70) + 0x54))) {
    FUN_800f17bc(param_1 + 0xf5c);
    FUN_800f1708((double)FLOAT_80574b94,param_1 + 0xf5c);
  }
  bVar1 = false;
  if ((*(int *)(param_1 + 0x1468) == 1) && (bVar2 = FUN_800b2fe8(param_1), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_800b5248((double)FLOAT_80574b8c,param_1,2,0,1,0,0);
  }
  if ((*(int *)(param_1 + 0x100) == 2) && ((*(byte *)(param_1 + 0x358) >> 6 & 1) != 0)) {
    FUN_800b5248((double)FLOAT_80574b8c,param_1,3,0,0,0,0);
  }
  iVar3 = 0;
  if ((*(int *)(param_1 + 0x1468) == 3) && (bVar2 = FUN_800b2fe8(param_1), bVar2 != 0)) {
    iVar3 = 1;
  }
  return (uint)-iVar3 >> 0x1f;
}



// ===== 80165dd4 FUN_80165dd4 =====

undefined4 * FUN_80165dd4(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_80369b68;
  param_1[0x5a4] = 0;
  param_1[0x5a6] = 0x25;
  param_1[0x5a7] = 1;
  param_1[0x5a5] = &DAT_80369d68;
  return param_1;
}



// ===== 80165e34 FUN_80165e34 =====

int FUN_80165e34(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80165e74 FUN_80165e74 =====

undefined4 * FUN_80165e74(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 80165f20 FUN_80165f20 =====

void FUN_80165f20(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1694));
  FUN_800b31a0(param_1,0x13);
  return;
}



// ===== 80165f5c FUN_80165f5c =====

void FUN_80165f5c(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar1);
  uVar2 = (**(code **)(*param_2 + 0x1f8))(param_2);
  FUN_800b5248((double)FLOAT_80574b98,(int)param_2,uVar2,1,1,3,0);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x10000U;
  return;
}



// ===== 80165ff8 FUN_80165ff8 =====

void FUN_80165ff8(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar5;
  undefined4 uVar4;
  uint uVar6;
  double dVar7;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  iVar3 = (**(code **)(*param_2 + 0x1f8))(param_2);
  bVar1 = false;
  if ((param_2[0x51a] == iVar3) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = (**(code **)(*param_2 + 0x1d4))(param_2);
    FUN_800b5248((double)FLOAT_80574b98,(int)param_2,uVar4,0,1,3,0);
    local_24 = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar7 = FUN_8014995c(&local_24);
    param_2[0x3df] = (int)(float)((double)FLOAT_80574b9c * dVar7);
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x4000U;
    local_28 = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar7 = FUN_8014995c(&local_28);
    param_2[0x354] = (int)(float)((double)FLOAT_80574b9c * dVar7);
    param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 0x10000U;
  }
  iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2);
  if ((iVar3 == param_2[0x40]) && ((param_2[0x3a2] & 0x40U) != 0)) {
    iVar3 = (**(code **)(*param_2 + 0x1c4))(param_2);
    iVar3 = FUN_800b5210((int)param_2,iVar3);
    if (iVar3 == 0) {
      FUN_800b52b4((int)param_2);
      uVar6 = param_2[0x3de] ^ param_2[0x3de] & 0x4000U;
      param_2[0x3de] = uVar6;
      iVar2 = DAT_804890d0;
      iVar3 = DAT_804890cc;
      local_20 = DAT_804890c8;
      local_1c = DAT_804890cc;
      local_18 = DAT_804890d0;
      param_2[0x346] = DAT_804890c8;
      param_2[0x347] = iVar3;
      param_2[0x348] = iVar2;
      param_2[0x3de] = uVar6 | uVar6 ^ 0x10000;
      uVar4 = (**(code **)(*param_2 + 0x1c4))(param_2);
      FUN_800b5248((double)FLOAT_80574b98,(int)param_2,uVar4,0,0,0,0);
    }
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2);
    bVar1 = false;
    if ((param_2[0x51a] == iVar3) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 0x4000U;
      iVar3 = (**(code **)(*param_2 + 0x1c4))(param_2);
      iVar3 = FUN_800b5210((int)param_2,iVar3);
      if (iVar3 == 0) {
        uVar4 = (**(code **)(*param_2 + 0x1fc))(param_2);
        FUN_800b5248((double)FLOAT_80574b98,(int)param_2,uVar4,0,0,0,0);
      }
      param_2[0x3f7] = (int)FLOAT_80574ba0;
      param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x80000U;
    }
    iVar3 = (**(code **)(*param_2 + 0x1fc))(param_2);
    bVar1 = false;
    if ((param_2[0x51a] == iVar3) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
    iVar3 = (**(code **)(*param_2 + 0x1c4))(param_2);
    bVar1 = false;
    if ((param_2[0x51a] == iVar3) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
  }
  return;
}



// ===== 80166384 FUN_80166384 =====

undefined4 * FUN_80166384(undefined4 *param_1)

{
  FUN_80165dd4(param_1);
  param_1[0x5a8] = 0;
  *param_1 = &DAT_80369db0;
  return param_1;
}



// ===== 801663c8 FUN_801663c8 =====

undefined4 * FUN_801663c8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_80165e74(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 80166474 FUN_80166474 =====

void FUN_80166474(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_800b32f4(param_1);
  if ((iVar1 == 0) && (10 < *(int *)(param_1 + 0xf00))) {
    FUN_800b32d0(param_1,DAT_804863d8);
  }
  return;
}



// ===== 801664d0 FUN_801664d0 =====

undefined4 * FUN_801664d0(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_80369fb8;
  return param_1;
}



// ===== 80166518 FUN_80166518 =====

undefined4 * FUN_80166518(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036a1b0;
  param_1[0x5a5] = 0x26;
  param_1[0x5a6] = 2;
  param_1[0x5a4] = &DAT_8036a3ec;
  param_1[0x5a8] = 0x27;
  param_1[0x5a9] = 3;
  param_1[0x5a7] = &DAT_8036a3a8;
  return param_1;
}



// ===== 8016658c FUN_8016658c =====

int FUN_8016658c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801665cc FUN_801665cc =====

int FUN_801665cc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8016660c FUN_8016660c =====

void FUN_8016660c(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x169c));
  return;
}



// ===== 80166648 FUN_80166648 =====

int FUN_80166648(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,int *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int *piVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_9[0x40] == 7) {
    piVar4 = *(int **)(param_10 + 0x2c);
    if ((piVar4 != (int *)0x0) && (iVar1 = FUN_800b1aa4((int)param_9,0x27), iVar1 == 0)) {
      FUN_800b52b4((int)param_9);
      pfVar2 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
      pfVar3 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
      local_28 = *pfVar3;
      local_24 = pfVar3[1];
      local_20 = pfVar3[2];
      FUN_802343a4(&local_28,pfVar2,&local_28);
      local_14 = FLOAT_80574ba8;
      local_18 = FLOAT_80574ba8;
      local_1c = FLOAT_80574ba8;
      FUN_802343e4(&local_28,&local_1c);
      dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
      if ((float)dVar5 <= FLOAT_80574bac) {
        dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
        if (FLOAT_80574bb4 < (float)dVar5) {
          dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
          dVar5 = (double)(float)dVar5;
        }
        else {
          dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
          dVar5 = (double)(FLOAT_80574bb0 + (float)dVar5);
        }
      }
      else {
        dVar5 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
        dVar5 = (double)((float)dVar5 - FLOAT_80574bb0);
      }
      (**(code **)(*param_9 + 0x24))(dVar5,param_9);
      FUN_800b31a0((int)param_9,0x27);
    }
    iVar1 = 2;
  }
  else if (param_9[0x40] == 8) {
    iVar1 = 2;
  }
  else {
    iVar1 = FUN_800b4010(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return iVar1;
}



// ===== 801667e0 FUN_801667e0 =====

void FUN_801667e0(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  FUN_800b5248((double)FLOAT_80574bb8,param_2,7,0,0,0,0);
  return;
}



// ===== 80166858 FUN_80166858 =====

void FUN_80166858(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 7) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 8) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 80166928 FUN_80166928 =====

undefined4 * FUN_80166928(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036a430;
  return param_1;
}



// ===== 80166984 FUN_80166984 =====

undefined4 * FUN_80166984(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036a628;
  param_1[0x5a5] = 0x26;
  param_1[0x5a4] = &DAT_8036a850;
  param_1[0x5a7] = 0x27;
  param_1[0x5a6] = &DAT_8036a820;
  return param_1;
}



// ===== 801669e8 FUN_801669e8 =====

int FUN_801669e8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80166a28 FUN_80166a28 =====

int FUN_80166a28(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80166a98 FUN_80166a98 =====

void FUN_80166a98(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b31a0(param_1,0x26);
  return;
}



// ===== 80166b0c FUN_80166b0c =====

void FUN_80166b0c(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  FUN_800b5248((double)FLOAT_80574bc8,param_2,7,1,1,0,0);
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  return;
}



// ===== 80166b84 FUN_80166b84 =====

void FUN_80166b84(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  
  if (*(int *)(param_2 + 0x100) == 8) {
    bVar1 = false;
    if ((*(int *)(param_2 + 0x1468) == 8) && (bVar3 = FUN_800b2fe8(param_2), bVar3 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
  }
  else {
    iVar2 = FUN_800b3304();
    if (iVar2 != 0) {
      FUN_800b5248((double)FLOAT_80574bc8,param_2,8,1,0,0,0);
    }
  }
  return;
}



// ===== 80166c58 FUN_80166c58 =====

void FUN_80166c58(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 9) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 80166cd0 FUN_80166cd0 =====

undefined4 * FUN_80166cd0(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036a880;
  param_1[0x5a5] = 0x24;
  param_1[0x5a6] = 0;
  param_1[0x5a4] = &DAT_8036aa74;
  param_1[0x5a8] = 0x26;
  param_1[0x5a9] = 2;
  param_1[0x5a7] = &DAT_8036aab8;
  param_1[0x5ac] = 0x28;
  param_1[0x5ab] = &DAT_8036ab00;
  return param_1;
}



// ===== 80166d58 FUN_80166d58 =====

int FUN_80166d58(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80166d98 FUN_80166d98 =====

int FUN_80166d98(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80166dd8 FUN_80166dd8 =====

int FUN_80166dd8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80166e18 FUN_80166e18 =====

void FUN_80166e18(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x169c));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x16ac));
  *(undefined4 *)(param_1 + 0xecc) = 0x28;
  return;
}



// ===== 80166e7c FUN_80166e7c =====

/* WARNING: Removing unreachable block (ram,0x80166efc) */
/* WARNING: Removing unreachable block (ram,0x80166e8c) */

void FUN_80166e7c(int param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80574bd0;
  FUN_800b5248((double)FLOAT_80574bd4,param_2,0xb,0,0,0,0);
  FUN_800f16e0((double)FLOAT_80574bd8,param_2 + 0xf5c);
  *(float *)(param_2 + 0xf7c) = (float)dVar1;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 0x4000;
  *(float *)(param_2 + 0xd50) = (float)dVar1;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) | 0x4000000;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 80166f1c FUN_80166f1c =====

void FUN_80166f1c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 0xb) && (bVar3 = FUN_800b2fe8(param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_800b5248((double)FLOAT_80574bd4,param_2,0xc,0,1,0,0);
  }
  iVar2 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar2;
  if (0x3b < iVar2) {
    *(undefined4 *)(param_2 + 0xed4) = 0;
    FUN_800b31a0(param_2,0x26);
  }
  return;
}



// ===== 80166fcc FUN_80166fcc =====

void FUN_80166fcc(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) & 0xfbffffff;
  FUN_800f17bc(param_2 + 0xf5c);
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 0x4000;
  return;
}



// ===== 80167018 FUN_80167018 =====

void FUN_80167018(int param_1,int param_2)

{
  double dVar1;
  
  FUN_800b5248((double)FLOAT_80574bd4,param_2,0,0,0,0,0);
  dVar1 = (double)FLOAT_80574bd8;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) | 0x4000000;
  FUN_800f16e0(dVar1,param_2 + 0xf5c);
  *(float *)(param_2 + 0xd50) = FLOAT_80574bd4;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 1;
  return;
}



// ===== 801670a4 FUN_801670a4 =====

/* WARNING: Removing unreachable block (ram,0x8016732c) */
/* WARNING: Removing unreachable block (ram,0x80167324) */
/* WARNING: Removing unreachable block (ram,0x801670bc) */
/* WARNING: Removing unreachable block (ram,0x801670b4) */

void FUN_801670a4(int param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  byte bVar5;
  uint uVar4;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_40;
  float local_3c;
  float local_38;
  
  bVar1 = false;
  if ((param_2[0x51a] == 0) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 1U;
    FUN_800f17bc((int)(param_2 + 0x3d7));
    FUN_800f1708((double)FLOAT_80574bdc,(int)(param_2 + 0x3d7));
    fVar2 = FLOAT_80574be0;
    dVar6 = (double)FLOAT_80574bd4;
    param_2[0x3df] = (int)FLOAT_80574be0;
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x4000U;
    param_2[0x354] = (int)fVar2;
    FUN_800b5248(dVar6,(int)param_2,1,0,1,0,0);
    local_40 = FLOAT_80574be4;
    local_3c = FLOAT_80574be4;
    local_38 = FLOAT_80574bd4;
    dVar6 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    fVar3 = local_38;
    fVar2 = local_40;
    dVar7 = FUN_80262704(dVar6);
    dVar7 = (double)(float)dVar7;
    dVar6 = FUN_80262b10(dVar6);
    local_40 = (float)((double)fVar2 * dVar7 + (double)(float)((double)fVar3 * (double)(float)dVar6)
                      );
    local_38 = (float)((double)fVar2 * -(double)(float)dVar6 +
                      (double)(float)((double)fVar3 * dVar7));
    dVar6 = FUN_80234440(&local_40);
    if ((double)FLOAT_80574be8 < dVar6) {
      bVar1 = false;
      if (((FLOAT_80574be4 == local_40) && (FLOAT_80574be4 == local_3c)) &&
         (FLOAT_80574be4 == local_38)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_40,&local_40);
      }
      FUN_802343c8((double)FLOAT_80574bec,&local_40,&local_40);
      param_2[0x346] = (int)local_40;
      param_2[0x347] = (int)local_3c;
      param_2[0x348] = (int)local_38;
    }
  }
  if (param_2[0x40] == 1) {
    dVar8 = (double)(float)param_2[0x33e];
    dVar7 = FUN_800b42e4((int)param_2,(float *)(param_2 + 0x33d));
    dVar6 = (double)FLOAT_80574bf0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if ((double)(float)(dVar8 - dVar6) <= dVar7) {
      FUN_800b5248((double)FLOAT_80574bd4,(int)param_2,0xd,0,0,0,0);
      uVar4 = param_2[0x3de] ^ param_2[0x3de] & 0x4000U;
      param_2[0x3de] = uVar4 | uVar4 ^ 0x40;
    }
  }
  bVar1 = false;
  if ((param_2[0x51a] == 0xd) && (bVar5 = FUN_800b2fe8((int)param_2), bVar5 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}



// ===== 80167350 FUN_80167350 =====

void FUN_80167350(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  FUN_800f17bc(param_2 + 0xf5c);
  FUN_800f17e0(param_2 + 0xf5c);
  uVar1 = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 0x4000;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) & 0xfbffffff;
  *(uint *)(param_2 + 0xf78) = uVar1 ^ uVar1 & 0x40;
  return;
}



// ===== 801673b4 FUN_801673b4 =====

void FUN_801673b4(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80574bfc;
  fVar1 = FLOAT_80574bf8;
  param_1[1] = param_2;
  *param_1 = &DAT_8036ae10;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[6] = fVar1;
  param_1[5] = fVar1;
  param_1[4] = fVar1;
  param_1[7] = fVar2;
  return;
}



// ===== 801673ec FUN_801673ec =====

undefined4 * FUN_801673ec(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8036ae10;
    if (param_1[3] != 0) {
      piVar1 = (int *)FUN_800545e4();
      FUN_80058638(&DAT_80469958,param_1[3],piVar1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8016746c FUN_8016746c =====

void FUN_8016746c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = FUN_800590b4(-0x7fb95e00,*(int *)(*(int *)(param_1 + 4) + 0xfc),param_2);
    FUN_80035740(*(undefined4 *)(param_1 + 0xc),uVar1,0);
  }
  return;
}



// ===== 801674cc FUN_801674cc =====

void FUN_801674cc(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = DAT_803d27ac;
  uVar3 = DAT_803d27a8;
  uVar2 = DAT_803d27a4;
  uVar1 = DAT_803d27a0;
  if ((*(char *)(param_1 + 8) != '\0') && (*(int *)(param_1 + 0xc) != 0)) {
    DAT_803d27a0 = DAT_8033a7c8;
    DAT_803d27a4 = DAT_8033a7cc;
    DAT_803d27a8 = DAT_8033a7d0;
    DAT_803d27ac = DAT_8033a7d4;
    FUN_8004a4fc((float *)&DAT_803d27a0);
    FUN_800318a8(*(int *)(param_1 + 0xc),param_2);
    DAT_803d27a0 = uVar1;
    DAT_803d27a4 = uVar2;
    DAT_803d27a8 = uVar3;
    DAT_803d27ac = uVar4;
    FUN_8004a4fc((float *)&DAT_803d27a0);
  }
  return;
}



// ===== 801675f0 FUN_801675f0 =====

/* WARNING: Removing unreachable block (ram,0x801678c8) */
/* WARNING: Removing unreachable block (ram,0x80167600) */

void FUN_801675f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  float local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  float local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  if ((*(char *)(param_1 + 8) != '\0') && (*(int *)(param_1 + 0xc) != 0)) {
    local_148 = DAT_8033a7d8;
    local_144 = DAT_8033a7dc;
    local_140 = DAT_8033a7e0;
    local_13c = DAT_8033a7e4;
    dVar4 = FUN_80045764((double)*(float *)(param_1 + 0x1c),&local_148);
    local_158 = DAT_8033a7e8;
    local_154 = DAT_8033a7ec;
    local_150 = DAT_8033a7f0;
    local_14c = DAT_8033a7f4;
    dVar5 = FUN_80045764((double)*(float *)(param_1 + 0x1c),&local_158);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    local_48 = FLOAT_80574bfc;
    local_38 = FLOAT_80574bf8;
    local_28 = FLOAT_80574bf8;
    local_44 = FLOAT_80574bf8;
    local_34 = FLOAT_80574bfc;
    local_24 = FLOAT_80574bf8;
    local_40 = FLOAT_80574bf8;
    local_30 = FLOAT_80574bf8;
    local_20 = FLOAT_80574bfc;
    local_3c = FLOAT_80574bf8;
    local_2c = FLOAT_80574bf8;
    local_1c = FLOAT_80574bf8;
    local_98 = FLOAT_80574bf8;
    local_88 = FLOAT_80574bf8;
    local_a4 = FLOAT_80574bf8;
    local_84 = FLOAT_80574bf8;
    local_a0 = FLOAT_80574bf8;
    local_90 = FLOAT_80574bf8;
    local_9c = FLOAT_80574bf8;
    local_8c = FLOAT_80574bf8;
    local_7c = FLOAT_80574bf8;
    local_a8 = (float)dVar4;
    local_94 = (float)dVar4;
    local_80 = (float)dVar5;
    FUN_802337a0(&local_a8,&local_48,&local_48);
    dVar4 = (double)(**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    local_c8 = FLOAT_80574bf8;
    local_d8 = FLOAT_80574bfc;
    local_b8 = FLOAT_80574bf8;
    local_d4 = FLOAT_80574bf8;
    local_c4 = FLOAT_80574bfc;
    local_b4 = FLOAT_80574bf8;
    local_d0 = FLOAT_80574bf8;
    local_c0 = FLOAT_80574bf8;
    local_b0 = FLOAT_80574bfc;
    local_cc = FLOAT_80574bf8;
    local_bc = FLOAT_80574bf8;
    local_ac = FLOAT_80574bf8;
    FUN_80233a2c(dVar4,&local_d8,'y');
    FUN_802337a0(&local_d8,&local_48,&local_48);
    local_108 = FLOAT_80574bfc;
    local_f8 = FLOAT_80574bf8;
    local_e8 = FLOAT_80574bf8;
    local_104 = FLOAT_80574bf8;
    local_f4 = FLOAT_80574bfc;
    local_e4 = FLOAT_80574bf8;
    local_100 = FLOAT_80574bf8;
    local_f0 = FLOAT_80574bf8;
    local_e0 = FLOAT_80574bfc;
    local_fc = uVar3;
    local_ec = uVar2;
    local_dc = uVar1;
    FUN_802337a0(&local_108,&local_48,&local_48);
    local_68 = FLOAT_80574bf8;
    local_78 = FLOAT_80574bfc;
    local_58 = FLOAT_80574bf8;
    local_74 = FLOAT_80574bf8;
    local_64 = FLOAT_80574bfc;
    local_54 = FLOAT_80574bf8;
    local_70 = FLOAT_80574bf8;
    local_60 = FLOAT_80574bf8;
    local_50 = FLOAT_80574bfc;
    local_6c = FLOAT_80574bf8;
    local_5c = FLOAT_80574bf8;
    local_4c = FLOAT_80574bf8;
    dVar4 = (double)(**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    local_128 = FLOAT_80574bf8;
    local_138 = FLOAT_80574bfc;
    local_118 = FLOAT_80574bf8;
    local_134 = FLOAT_80574bf8;
    local_124 = FLOAT_80574bfc;
    local_114 = FLOAT_80574bf8;
    local_130 = FLOAT_80574bf8;
    local_120 = FLOAT_80574bf8;
    local_110 = FLOAT_80574bfc;
    local_12c = FLOAT_80574bf8;
    local_11c = FLOAT_80574bf8;
    local_10c = FLOAT_80574bf8;
    FUN_80233a2c(dVar4,&local_138,'y');
    FUN_802337a0(&local_138,&local_78,&local_78);
    FUN_8023411c(&local_78,(float *)&DAT_804890d4,(float *)(*(int *)(param_1 + 4) + 0x78));
    FUN_800315c0(*(float **)(param_1 + 0xc),&local_48);
  }
  return;
}



// ===== 801678e4 FUN_801678e4 =====

void FUN_801678e4(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  *(float *)(*(int *)(param_1 + 0xc) + 0x58) = FLOAT_80574bfc;
  FUN_800355ac(*(int *)(param_1 + 0xc),0);
  return;
}



// ===== 80167908 FUN_80167908 =====

void FUN_80167908(int param_1)

{
  *(float *)(param_1 + 0x1c) = FLOAT_80574bf8;
  return;
}



// ===== 80167914 FUN_80167914 =====

void FUN_80167914(int param_1)

{
  int iVar1;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_80031cf8(*(int *)(param_1 + 0xc),0x1d);
    local_7c = *(float *)(param_1 + 0x10);
    local_78 = *(float *)(param_1 + 0x14);
    local_74 = *(float *)(param_1 + 0x18);
    if (iVar1 != 0) {
      local_30 = FLOAT_80574bf8;
      local_40 = FLOAT_80574bfc;
      local_20 = FLOAT_80574bf8;
      local_3c = FLOAT_80574bf8;
      local_2c = FLOAT_80574bfc;
      local_1c = FLOAT_80574bf8;
      local_38 = FLOAT_80574bf8;
      local_28 = FLOAT_80574bf8;
      local_18 = FLOAT_80574bfc;
      local_34 = FLOAT_80574bf8;
      local_24 = FLOAT_80574bf8;
      local_14 = FLOAT_80574bf8;
      local_70 = FLOAT_80574bfc;
      local_60 = FLOAT_80574bf8;
      local_50 = FLOAT_80574bf8;
      local_6c = FLOAT_80574bf8;
      local_5c = FLOAT_80574bfc;
      local_4c = FLOAT_80574bf8;
      local_68 = FLOAT_80574bf8;
      local_58 = FLOAT_80574bf8;
      local_48 = FLOAT_80574bfc;
      local_64 = FLOAT_80574bf8;
      local_54 = FLOAT_80574bf8;
      local_44 = FLOAT_80574bf8;
      FUN_802337a0(&local_70,&local_40,&local_40);
      FUN_802337a0(*(float **)(iVar1 + 0x50),&local_40,&local_40);
      local_7c = FLOAT_80574bf8;
      local_78 = FLOAT_80574bf8;
      local_74 = FLOAT_80574bf8;
      FUN_8023411c(&local_40,&local_7c,&local_7c);
    }
  }
  return;
}



// ===== 80167a34 FUN_80167a34 =====

undefined4 * FUN_80167a34(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036ab30;
  param_1[0x5a5] = 0x26;
  param_1[0x5a6] = 2;
  param_1[0x5a4] = &DAT_8036ad6c;
  param_1[0x5ab] = 0x27;
  param_1[0x5ac] = 3;
  param_1[0x5aa] = &DAT_8036ad28;
  param_1[0x5b1] = 0x28;
  param_1[0x5b0] = &DAT_8036adb0;
  param_1[0x5b3] = 0x29;
  param_1[0x5b2] = &DAT_8036ade0;
  FUN_801673b4(param_1 + 0x5b4,param_1);
  param_1[0x5bc] = FLOAT_80574bfc;
  return param_1;
}



// ===== 80167aec FUN_80167aec =====

int FUN_80167aec(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80167b2c FUN_80167b2c =====

int FUN_80167b2c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80167b6c FUN_80167b6c =====

int FUN_80167b6c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80167bac FUN_80167bac =====

int FUN_80167bac(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80167bec FUN_80167bec =====

void FUN_80167bec(double param_1,int param_2)

{
  *(float *)(param_2 + 0x16f0) = (float)param_1;
  *(float *)(param_2 + 0x16ec) = (float)param_1;
  return;
}



// ===== 80167c44 FUN_80167c44 =====

void FUN_80167c44(int param_1,uint param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = DAT_803d27ac;
  uVar4 = DAT_803d27a8;
  uVar3 = DAT_803d27a4;
  uVar2 = DAT_803d27a0;
  fVar1 = *(float *)(param_1 + 0x16f0);
  if (FLOAT_80574bfc <= fVar1) {
    FUN_800b62f8(param_1,param_2);
  }
  else {
    DAT_803d27ac = DAT_8033a804;
    DAT_803d27a0 = fVar1;
    DAT_803d27a4 = fVar1;
    DAT_803d27a8 = fVar1;
    FUN_8004a4fc(&DAT_803d27a0);
    FUN_800b62f8(param_1,param_2);
    DAT_803d27a0 = (float)uVar2;
    DAT_803d27a4 = (float)uVar3;
    DAT_803d27a8 = (float)uVar4;
    DAT_803d27ac = uVar5;
    FUN_8004a4fc(&DAT_803d27a0);
  }
  FUN_801674cc(param_1 + 0x16d0,param_2);
  return;
}



// ===== 80167d9c FUN_80167d9c =====

void FUN_80167d9c(int *param_1)

{
  FUN_800b5f28(param_1);
  FUN_801675f0((int)(param_1 + 0x5b4));
  return;
}



// ===== 80167dd8 FUN_80167dd8 =====

void FUN_80167dd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_8007dad4(0x7d);
  iVar3 = *(int *)(iVar3 + 8);
  puVar4 = (ushort *)FUN_8007d13c(iVar3);
  uVar1 = *puVar4;
  iVar3 = FUN_8007d13c(iVar3);
  uVar2 = *(ushort *)(iVar3 + 2);
  piVar5 = (int *)FUN_800545e4();
  uVar6 = FUN_80058314(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb966a8,
                       (uint)uVar2,1);
  iVar3 = FUN_80057fd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_80469958,(uint)uVar1,1);
  iVar3 = FUN_8005854c(&DAT_80469958,iVar3,uVar6,piVar5);
  param_9[0x5b7] = iVar3;
  iVar3 = (**(code **)(*param_9 + 0x1bc))(param_9);
  FUN_8016746c((int)(param_9 + 0x5b4),iVar3);
  FUN_800b2b40((int)param_9,param_9 + 0x5a4);
  FUN_800b2b40((int)param_9,param_9 + 0x5aa);
  FUN_800b2b40((int)param_9,param_9 + 0x5b0);
  FUN_800b2b40((int)param_9,param_9 + 0x5b2);
  param_9[0x3b4] = 0x29;
  return;
}



// ===== 80167ec8 FUN_80167ec8 =====

/* WARNING: Removing unreachable block (ram,0x80167f98) */

void FUN_80167ec8(undefined4 param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_8016ba5c(param_1,(int)param_2);
  uVar3 = (**(code **)(*param_2 + 0x140))(param_2);
  uVar2 = countLeadingZeros(uVar3);
  FUN_800b5e28(&local_1c,param_2,uVar2 >> 5);
  bVar1 = false;
  if (((local_1c != (float)param_2[0x33d]) || (local_18 != (float)param_2[0x33e])) ||
     (local_14 != (float)param_2[0x33f])) {
    bVar1 = true;
  }
  if (bVar1) {
    local_28 = (float)param_2[0x33d];
    local_24 = param_2[0x33e];
    local_20 = param_2[0x33f];
    FUN_802343a4(&local_28,&local_1c,&local_28);
    dVar4 = FUN_80234440(&local_28);
    if (dVar4 <= (double)FLOAT_80574c00) {
      FUN_80040b64();
      FUN_800b31a0((int)param_2,0x27);
    }
  }
  return;
}



// ===== 80167fc8 FUN_80167fc8 =====

/* WARNING: Removing unreachable block (ram,0x80168180) */
/* WARNING: Removing unreachable block (ram,0x80168178) */
/* WARNING: Removing unreachable block (ram,0x80167fe0) */
/* WARNING: Removing unreachable block (ram,0x80167fd8) */

void FUN_80167fc8(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  int local_38;
  
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar3);
  FUN_800b5248((double)FLOAT_80574c04,(int)param_2,9,0,0,0,0);
  local_4c = FLOAT_80574c08;
  local_40 = (float)param_2[0x33d];
  local_3c = param_2[0x33e];
  param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x800U;
  local_38 = param_2[0x33f];
  local_48 = FLOAT_80574bf8;
  local_44 = FLOAT_80574bf8;
  dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  fVar2 = local_44;
  fVar1 = local_4c;
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  local_4c = (float)((double)fVar1 * dVar5 + (double)(float)((double)fVar2 * (double)(float)dVar4));
  local_44 = (float)((double)fVar1 * -(double)(float)dVar4 + (double)(float)((double)fVar2 * dVar5))
  ;
  FUN_80234380(&local_40,&local_4c,&local_40);
  FUN_800b32ec((int)param_2,&local_40);
  param_2[0x354] = (int)FLOAT_80574c0c;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  *(float *)(param_1 + 0xc) = (float)dVar4;
  *(undefined1 *)(param_2 + 0x5b6) = 1;
  param_2[0x5b8] = param_2[0x33d];
  param_2[0x5b9] = param_2[0x33e];
  param_2[0x5ba] = param_2[0x33f];
  FUN_80167908((int)(param_2 + 0x5b4));
  param_2[0x5bc] = (int)FLOAT_80574bf8;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x28;
  return;
}



// ===== 801681a0 FUN_801681a0 =====

void FUN_801681a0(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  
  FUN_80167bec((double)((float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x10) ^ 0x80000000)
                               - DOUBLE_80574c10) /
                       (float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x14) ^ 0x80000000) -
                              DOUBLE_80574c10)),(int)param_2);
  if (0x3b < param_2[0x358]) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    FUN_800b3354((int)param_2);
  }
  bVar1 = false;
  if ((param_2[0x51a] == 9) && (bVar4 = FUN_800b2fe8((int)param_2), bVar4 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 1U;
    iVar3 = DAT_804890d0;
    iVar2 = DAT_804890cc;
    param_2[0x346] = DAT_804890c8;
    param_2[0x347] = iVar2;
    param_2[0x348] = iVar3;
    (**(code **)(*param_2 + 0x24))((double)*(float *)(param_1 + 0xc),param_2);
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10)) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// ===== 801682f8 FUN_801682f8 =====

void FUN_801682f8(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0xe88) = *(uint *)(param_2 + 0xe88) ^ *(uint *)(param_2 + 0xe88) & 0x800;
  FUN_800b3354(param_2);
  *(undefined1 *)(param_2 + 0x16d8) = 0;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 1;
  FUN_80167914(param_2 + 0x16d0);
  return;
}



// ===== 80168358 FUN_80168358 =====

/* WARNING: Removing unreachable block (ram,0x80168510) */
/* WARNING: Removing unreachable block (ram,0x80168508) */
/* WARNING: Removing unreachable block (ram,0x80168370) */
/* WARNING: Removing unreachable block (ram,0x80168368) */

void FUN_80168358(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  int local_38;
  
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar3);
  FUN_800b5248((double)FLOAT_80574c04,(int)param_2,8,0,0,0,0);
  local_4c = FLOAT_80574c18;
  local_40 = (float)param_2[0x33d];
  local_3c = param_2[0x33e];
  param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x800U;
  local_38 = param_2[0x33f];
  local_48 = FLOAT_80574bf8;
  local_44 = FLOAT_80574bf8;
  dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  fVar2 = local_44;
  fVar1 = local_4c;
  dVar5 = FUN_80262704(dVar4);
  dVar5 = (double)(float)dVar5;
  dVar4 = FUN_80262b10(dVar4);
  local_4c = (float)((double)fVar1 * dVar5 + (double)(float)((double)fVar2 * (double)(float)dVar4));
  local_44 = (float)((double)fVar1 * -(double)(float)dVar4 + (double)(float)((double)fVar2 * dVar5))
  ;
  FUN_80234380(&local_40,&local_4c,&local_40);
  FUN_800b32ec((int)param_2,&local_40);
  param_2[0x354] = (int)FLOAT_80574c0c;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  *(float *)(param_1 + 0xc) = (float)dVar4;
  *(undefined1 *)(param_2 + 0x5b6) = 1;
  param_2[0x5b8] = param_2[0x33d];
  param_2[0x5b9] = param_2[0x33e];
  param_2[0x5ba] = param_2[0x33f];
  FUN_80167908((int)(param_2 + 0x5b4));
  param_2[0x5bc] = (int)FLOAT_80574bf8;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x28;
  return;
}



// ===== 80168530 FUN_80168530 =====

void FUN_80168530(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  
  FUN_80167bec((double)((float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x10) ^ 0x80000000)
                               - DOUBLE_80574c10) /
                       (float)((double)CONCAT44(0x43300000,*(uint *)(param_1 + 0x14) ^ 0x80000000) -
                              DOUBLE_80574c10)),(int)param_2);
  if (0x3b < param_2[0x358]) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    FUN_800b3354((int)param_2);
  }
  bVar1 = false;
  if ((param_2[0x51a] == 8) && (bVar4 = FUN_800b2fe8((int)param_2), bVar4 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 1U;
    iVar3 = DAT_804890d0;
    iVar2 = DAT_804890cc;
    param_2[0x346] = DAT_804890c8;
    param_2[0x347] = iVar2;
    param_2[0x348] = iVar3;
    (**(code **)(*param_2 + 0x24))((double)*(float *)(param_1 + 0xc),param_2);
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10)) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// ===== 80168688 FUN_80168688 =====

void FUN_80168688(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0xe88) = *(uint *)(param_2 + 0xe88) ^ *(uint *)(param_2 + 0xe88) & 0x800;
  FUN_800b3354(param_2);
  *(undefined1 *)(param_2 + 0x16d8) = 0;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 1;
  FUN_80167914(param_2 + 0x16d0);
  return;
}



// ===== 801686f8 FUN_801686f8 =====

undefined4 * FUN_801686f8(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036ae20;
  param_1[0x5a5] = 0x27;
  param_1[0x5a6] = 3;
  param_1[0x5a4] = &DAT_8036b048;
  param_1[0x5a8] = 0x28;
  param_1[0x5a7] = &DAT_8036b018;
  return param_1;
}



// ===== 80168764 FUN_80168764 =====

int FUN_80168764(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801687a4 FUN_801687a4 =====

int FUN_801687a4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801687e4 FUN_801687e4 =====

void FUN_801687e4(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x169c));
  *(undefined4 *)(param_1 + 0xecc) = 0x28;
  return;
}



// ===== 80168844 FUN_80168844 =====

void FUN_80168844(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  FUN_800b5248((double)FLOAT_80574c20,(int)param_2,8,0,0,0,0);
  FUN_800b5248((double)FLOAT_80574c20,(int)param_2,9,0,0,0,0);
  iVar1 = FUN_800aeaf0(param_2,0xaa,0xffffffff,&DAT_804890c8);
  FUN_80157f70(iVar1,0x3c);
  *(undefined1 *)(param_2 + 0xda) = 0;
  param_2[0x27] = param_2[0x27] | 0x4000000;
  return;
}



// ===== 801688e4 FUN_801688e4 =====

void FUN_801688e4(undefined4 param_1,int *param_2)

{
  bool bVar1;
  byte bVar3;
  int iVar2;
  double dVar4;
  int local_18 [4];
  
  bVar1 = false;
  if ((param_2[0x51a] == 8) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    (**(code **)(*param_2 + 0x50))((double)FLOAT_80574c24,param_2);
    local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar4 = FUN_8014995c(local_18);
    param_2[0x354] = (int)(float)dVar4;
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  }
  if (param_2[0x3c0] == 0x78) {
    (**(code **)(*param_2 + 0x50))((double)FLOAT_80574c20,param_2);
    iVar2 = FUN_800aeaf0(param_2,0xaa,0xffffffff,&DAT_804890c8);
    FUN_80157f70(iVar2,0x3c);
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x10000U;
  }
  bVar1 = false;
  if ((param_2[0x51a] == 9) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3b5] = 0;
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}



// ===== 80168a60 FUN_80168a60 =====

undefined4 * FUN_80168a60(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036b090;
  return param_1;
}



// ===== 80168aac FUN_80168aac =====

undefined4 * FUN_80168aac(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036b288;
  param_1[0x5a5] = 0x24;
  param_1[0x5a4] = &DAT_8036b4d0;
  param_1[0x5a7] = 0x25;
  param_1[0x5a8] = 0;
  param_1[0x5a6] = &DAT_8036b488;
  return param_1;
}



// ===== 80168b18 FUN_80168b18 =====

int FUN_80168b18(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80168b58 FUN_80168b58 =====

int FUN_80168b58(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80168b98 FUN_80168b98 =====

void FUN_80168b98(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1698));
  FUN_800b31a0(param_1,0x24);
  return;
}



// ===== 80168be0 FUN_80168be0 =====

void FUN_80168be0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1f8))(param_2);
  FUN_800b5248((double)FLOAT_80574c28,(int)param_2,uVar1,1,1,0,0);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x10000U;
  FUN_800b32d0((int)param_2,DAT_804863d8);
  return;
}



// ===== 80168c5c FUN_80168c5c =====

void FUN_80168c5c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar4;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(*param_2 + 0x1fc))(param_2);
  if (iVar2 == param_2[0x40]) {
    iVar2 = (**(code **)(*param_2 + 0x1fc))(param_2);
    bVar1 = false;
    if ((param_2[0x51a] == iVar2) && (bVar4 = FUN_800b2fe8((int)param_2), bVar4 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
  }
  else {
    iVar2 = FUN_800b333c((int)param_2);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(*param_2 + 0x1fc))(param_2);
      FUN_800b5248((double)FLOAT_80574c28,(int)param_2,uVar3,1,0,0,0);
    }
  }
  return;
}



// ===== 80168d58 FUN_80168d58 =====

/* WARNING: Removing unreachable block (ram,0x80168e54) */
/* WARNING: Removing unreachable block (ram,0x80168d68) */

void FUN_80168d58(int param_1,int param_2)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  FUN_800b5248((double)FLOAT_80574c2c,param_2,0,0,1,3,0);
  FUN_800b5248((double)FLOAT_80574c28,param_2,1,1,0,0,200);
  FUN_800b5248((double)FLOAT_80574c28,param_2,2,1,0,0,0);
  *(undefined2 *)(param_2 + 0xf9c) = 0;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 0x10;
  dVar2 = FUN_80040a00();
  dVar3 = FUN_80040a00();
  *(float *)(param_2 + 4000) = FLOAT_80574c30 * (float)(dVar3 - dVar2);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// ===== 80168e78 FUN_80168e78 =====

void FUN_80168e78(int param_1,int *param_2)

{
  bool bVar1;
  byte bVar3;
  undefined4 uVar2;
  uint uVar4;
  float local_28;
  float local_24;
  float local_20;
  
  bVar1 = false;
  if ((param_2[0x51a] == 0) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = param_2[0x3de] ^ param_2[0x3de] & 0x10U;
    param_2[0x3de] = uVar4 | uVar4 ^ 0x10000;
    uVar2 = FUN_800aef78((int)param_2,0x7e2);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    local_28 = FLOAT_80574c34;
    local_24 = FLOAT_80574c38;
    local_20 = FLOAT_80574c3c;
    uVar2 = FUN_800aeaf0(param_2,0x31,0xd,&local_28);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  bVar1 = false;
  if ((param_2[0x51a] == 1) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_80168fb0(param_1,param_2);
  }
  bVar1 = false;
  if ((param_2[0x51a] == 2) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}



// ===== 80168fb0 FUN_80168fb0 =====

void FUN_80168fb0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xc) != -1) {
    FUN_800af028(param_2,*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    FUN_80157f30(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



// ===== 80169034 FUN_80169034 =====

undefined4 * FUN_80169034(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036b500;
  param_1[0x5a5] = 0x27;
  param_1[0x5a4] = &DAT_8036b6f8;
  return param_1;
}



// ===== 80169084 FUN_80169084 =====

int FUN_80169084(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801690c4 FUN_801690c4 =====

void FUN_801690c4(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  *(undefined4 *)(param_1 + 0xecc) = 0x27;
  return;
}



// ===== 8016911c FUN_8016911c =====

void FUN_8016911c(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 7) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 80169194 FUN_80169194 =====

undefined4 * FUN_80169194(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036b728;
  param_1[0x5a5] = 0x26;
  param_1[0x5a6] = 2;
  param_1[0x5a4] = &DAT_8036b91c;
  param_1[0x5a7] = 0;
  return param_1;
}



// ===== 801691f4 FUN_801691f4 =====

int FUN_801691f4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80169234 FUN_80169234 =====

void FUN_80169234(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b31a0(param_1,0x13);
  return;
}



// ===== 80169270 FUN_80169270 =====

void FUN_80169270(int *param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x1d4))();
  if ((iVar2 == param_1[0x40]) || (param_1[0x40] == 7)) {
    fVar1 = FLOAT_80574c48 + (float)param_1[5];
    bVar3 = fVar1 <= FLOAT_80574c4c;
    param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x4000U;
    if (bVar3) {
      if (fVar1 <= FLOAT_80574c54) {
        fVar1 = FLOAT_80574c50 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80574c50;
    }
    param_1[5] = (int)fVar1;
    iVar2 = (**(code **)(*param_1 + 0x1d4))(param_1);
    if ((iVar2 == param_1[0x40]) &&
       (iVar2 = param_1[0x5a7], param_1[0x5a7] = iVar2 + 1, 0x13 < iVar2 + 1)) {
      param_1[0x5a7] = 0;
      FUN_800aef78((int)param_1,0x17d4);
    }
  }
  else {
    param_1[0x5a7] = 0;
    param_1[0x3a2] = param_1[0x3a2] ^ param_1[0x3a2] & 0x4000U;
  }
  FUN_800b52d8();
  return;
}



// ===== 80169378 FUN_80169378 =====

void FUN_80169378(undefined4 param_1,int *param_2)

{
  int *piVar1;
  double dVar2;
  int local_18 [5];
  
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar1);
  FUN_800b5248((double)FLOAT_80574c48,(int)param_2,7,0,1,0,0);
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_8014995c(local_18);
  param_2[0x354] = (int)(float)dVar2;
  return;
}



// ===== 80169440 FUN_80169440 =====

undefined4 * FUN_80169440(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 801694ec FUN_801694ec =====

undefined4 * FUN_801694ec(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036b960;
  param_1[0x5a5] = 0x25;
  param_1[0x5a6] = 1;
  param_1[0x5a4] = &DAT_8036bb88;
  param_1[0x5a8] = 0x26;
  param_1[0x5a7] = &DAT_8036bb58;
  return param_1;
}



// ===== 80169558 FUN_80169558 =====

int FUN_80169558(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80169598 FUN_80169598 =====

int FUN_80169598(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801695d8 FUN_801695d8 =====

void FUN_801695d8(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x169c));
  *(undefined4 *)(param_1 + 0xecc) = 0x26;
  FUN_800b31a0(param_1,0x13);
  return;
}



// ===== 80169628 FUN_80169628 =====

void FUN_80169628(undefined4 param_1,int param_2)

{
  FUN_800b5248((double)FLOAT_80574c58,param_2,2,1,0,0,0);
  FUN_800b5248((double)FLOAT_80574c58,param_2,3,1,0,0,0);
  FUN_800b5248((double)FLOAT_80574c58,param_2,4,0,0,0,0);
  FUN_800b5248((double)FLOAT_80574c58,param_2,5,0,0,0,0);
  *(float *)(param_2 + 0xd50) = FLOAT_80574c5c;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 1;
  return;
}



// ===== 801696e8 FUN_801696e8 =====

void FUN_801696e8(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 5) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 80169770 FUN_80169770 =====

void FUN_80169770(undefined4 param_1,int param_2)

{
  FUN_800b5248((double)FLOAT_80574c58,param_2,0xc,1,0,0,0);
  FUN_800aefd0(param_2,0xed6);
  return;
}



// ===== 801697c4 FUN_801697c4 =====

void FUN_801697c4(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 0xc) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 8016983c FUN_8016983c =====

undefined4 * FUN_8016983c(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036bdc8;
  param_1[0x5a5] = 0x27;
  param_1[0x5a4] = &DAT_8036bfc0;
  return param_1;
}



// ===== 8016988c FUN_8016988c =====

int FUN_8016988c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801698cc FUN_801698cc =====

void FUN_801698cc(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  *(undefined4 *)(param_1 + 0xecc) = 0x27;
  FUN_800b31a0(param_1,0x13);
  return;
}



// ===== 80169930 FUN_80169930 =====

void FUN_80169930(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 9) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 801699a0 FUN_801699a0 =====

bool FUN_801699a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int iVar1;
  
  iVar1 = FUN_800afb38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar1 != 0) {
    (&DAT_8048645c)[*(int *)(param_9 + 0x150)] = (&DAT_8048645c)[*(int *)(param_9 + 0x150)] | 8;
    *(uint *)(param_9 + 0x148) = *(uint *)(param_9 + 0x148) | 0x200000;
  }
  return iVar1 != 0;
}



// ===== 80169a1c FUN_80169a1c =====

undefined4 * FUN_80169a1c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 80169acc FUN_80169acc =====

undefined4 * FUN_80169acc(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036bff0;
  param_1[0x5a5] = 0x27;
  param_1[0x5a4] = &DAT_8036c1e8;
  return param_1;
}



// ===== 80169b1c FUN_80169b1c =====

int FUN_80169b1c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80169b5c FUN_80169b5c =====

void FUN_80169b5c(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  *(undefined4 *)(param_1 + 0xecc) = 0x27;
  return;
}



// ===== 80169b94 FUN_80169b94 =====

void FUN_80169b94(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  FUN_800b5248((double)FLOAT_80574c68,param_2,9,0,0,0,0);
  return;
}



// ===== 80169c0c FUN_80169c0c =====

void FUN_80169c0c(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 9) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 80169c84 FUN_80169c84 =====

undefined * FUN_80169c84(void)

{
  return &DAT_8036c2cc;
}



// ===== 80169c90 FUN_80169c90 =====

undefined * FUN_80169c90(void)

{
  return &DAT_8036c3e4;
}



// ===== 80169c9c FUN_80169c9c =====

undefined * FUN_80169c9c(void)

{
  return &DAT_8036c490;
}



// ===== 80169ca8 FUN_80169ca8 =====

undefined * FUN_80169ca8(void)

{
  return &DAT_8036c51c;
}



// ===== 80169cb4 FUN_80169cb4 =====

undefined * FUN_80169cb4(void)

{
  return &DAT_8036c70c;
}



// ===== 80169cc0 FUN_80169cc0 =====

undefined * FUN_80169cc0(void)

{
  return &DAT_8036c920;
}



// ===== 80169ccc FUN_80169ccc =====

undefined * FUN_80169ccc(void)

{
  return &DAT_8036ca60;
}



// ===== 80169cd8 FUN_80169cd8 =====

undefined * FUN_80169cd8(void)

{
  return &DAT_8036cc78;
}



// ===== 80169ce4 FUN_80169ce4 =====

undefined * FUN_80169ce4(void)

{
  return &DAT_8036cd28;
}



// ===== 80169cf0 FUN_80169cf0 =====

undefined * FUN_80169cf0(void)

{
  return &DAT_8036ce44;
}



// ===== 80169cfc FUN_80169cfc =====

undefined * FUN_80169cfc(void)

{
  return &DAT_8036cfc8;
}



// ===== 80169d08 FUN_80169d08 =====

undefined * FUN_80169d08(void)

{
  return &DAT_8036d0e4;
}



// ===== 80169d14 FUN_80169d14 =====

undefined * FUN_80169d14(void)

{
  return &DAT_8036d1fc;
}



// ===== 80169d20 FUN_80169d20 =====

undefined * FUN_80169d20(void)

{
  return &DAT_8036d314;
}



// ===== 80169d2c FUN_80169d2c =====

undefined * FUN_80169d2c(void)

{
  return &DAT_8036d6b4;
}



// ===== 80169d38 FUN_80169d38 =====

undefined * FUN_80169d38(void)

{
  return &DAT_8036d784;
}



// ===== 80169d44 FUN_80169d44 =====

undefined * FUN_80169d44(void)

{
  return &DAT_8036d8e4;
}



// ===== 80169d50 FUN_80169d50 =====

undefined * FUN_80169d50(void)

{
  return &DAT_8036d990;
}



// ===== 80169d5c FUN_80169d5c =====

undefined * FUN_80169d5c(void)

{
  return &DAT_8036daac;
}



// ===== 80169d68 FUN_80169d68 =====

undefined4 FUN_80169d68(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x2c))();
  if (iVar1 == -1) {
    uVar2 = *(undefined4 *)(param_2 + 0xcec);
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
  }
  return uVar2;
}



// ===== 80169dd0 FUN_80169dd0 =====

void FUN_80169dd0(int *param_1,int *param_2)

{
  int iVar1;
  double dVar2;
  int local_18;
  int local_14 [3];
  
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  FUN_8014c1b4((int)(param_2 + 0x10a),iVar1);
  local_14[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  local_18 = FUN_8014967c(local_14,iVar1);
  iVar1 = FUN_80149c5c(&local_18);
  if (iVar1 == 2) {
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
    dVar2 = FUN_80149c74(&local_18);
    param_2[0x354] = (int)(float)dVar2;
  }
  else if ((iVar1 < 2) && (0 < iVar1)) {
    dVar2 = FUN_80149c74(&local_18);
    param_2[0x3df] = (int)(float)dVar2;
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x4000U;
    dVar2 = FUN_80149c74(&local_18);
    param_2[0x354] = (int)(float)dVar2;
  }
  (**(code **)(*param_1 + 0x30))(param_1,param_2);
  return;
}



// ===== 80169ec8 FUN_80169ec8 =====

void FUN_80169ec8(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  int local_18;
  int local_14 [3];
  
  local_14[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  local_18 = FUN_8014967c(local_14,iVar1);
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar2);
  iVar1 = (**(code **)(*param_1 + 0x3c))(param_1,param_2);
  param_2[0x33c] = iVar1;
  dVar3 = FUN_80149c14(&local_18);
  FUN_800b5248(dVar3,(int)param_2,iVar1,0,0,0,0);
  return;
}



// ===== 80169fa4 FUN_80169fa4 =====

void FUN_80169fa4(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == *(int *)(param_2 + 0xcf0)) &&
     (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 8016a018 FUN_8016a018 =====

void FUN_8016a018(int *param_1,int *param_2)

{
  int iVar1;
  int local_18;
  int local_14 [3];
  
  local_14[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  local_18 = FUN_8014967c(local_14,iVar1);
  iVar1 = FUN_80149bfc(&local_18);
  if (iVar1 != -1) {
    iVar1 = FUN_80149bfc(&local_18);
    iVar1 = FUN_8014969c(local_14,iVar1 + 0xe);
    if (iVar1 != -1) {
      return;
    }
  }
  (**(code **)(*param_2 + 0x1e0))(param_2);
  return;
}



// ===== 8016a0c8 FUN_8016a0c8 =====

void FUN_8016a0c8(int *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  iVar4 = param_2[0x40];
  iVar3 = (**(code **)(*param_2 + 0x1d0))(param_2);
  if ((iVar4 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2), iVar4 == iVar3)) {
    bVar1 = false;
    iVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    if ((iVar4 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar4 == iVar3)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    iVar4 = param_2[0x40];
    bVar2 = false;
    iVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    if ((iVar4 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar4 == iVar3)) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_8014ca78((int)(param_2 + 0x10a));
    }
  }
  (**(code **)(*param_1 + 0x34))(param_1,param_2);
  return;
}



// ===== 8016a1f4 FUN_8016a1f4 =====

void FUN_8016a1f4(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_8014c23c((int)(param_2 + 0x10a),0);
  uVar2 = param_2[0x3de] ^ param_2[0x3de] & 0x4000U;
  param_2[0x3de] = uVar2 ^ uVar2 & 1;
  param_2[0x3a2] = param_2[0x3a2] ^ param_2[0x3a2] & 0x2000U;
  (**(code **)(*param_1 + 0x38))(param_1,param_2);
  iVar1 = FUN_80169d68(param_1,(int)param_2);
  FUN_800b1d64(param_2,iVar1);
  return;
}



// ===== 8016a290 FUN_8016a290 =====

void FUN_8016a290(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80169d68(param_1,param_2);
  FUN_800b1a10(param_2,iVar1);
  return;
}



// ===== 8016a2c8 FUN_8016a2c8 =====

void FUN_8016a2c8(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_2 + 0x1670) == 0) {
    piVar1 = FUN_800d7768(0xf2,(undefined4 *)(param_2 + 0xcf4),&DAT_804b15c0,(float *)&DAT_804890c8)
    ;
    *(int **)(param_2 + 0x1670) = piVar1;
  }
  *(undefined4 *)(param_2 + 0xe94) = 0;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) | 0x24000000;
  return;
}



// ===== 8016a334 FUN_8016a334 =====

void FUN_8016a334(undefined4 param_1,int param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(param_2 + 0x1670) != 0) {
    local_18 = *(undefined4 *)(param_2 + 0xcf4);
    local_14 = *(undefined4 *)(param_2 + 0xcf8);
    local_10 = *(undefined4 *)(param_2 + 0xcfc);
    FUN_8015811c(*(int **)(param_2 + 0x1670),&local_18);
  }
  return;
}



// ===== 8016a380 FUN_8016a380 =====

void FUN_8016a380(undefined4 param_1,int param_2)

{
  if (*(int **)(param_2 + 0x1670) != (int *)0x0) {
    FUN_80157f30(*(int **)(param_2 + 0x1670));
    *(undefined4 *)(param_2 + 0x1670) = 0;
  }
  *(uint *)(param_2 + 0x148) = *(uint *)(param_2 + 0x148) & 0xfbffffff;
  return;
}



// ===== 8016a3f8 FUN_8016a3f8 =====

void FUN_8016a3f8(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = false;
  iVar4 = param_2[0x40];
  iVar2 = (**(code **)(*param_2 + 0x1b8))(param_2);
  if ((iVar4 == iVar2) || (iVar2 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar4 == iVar2)) {
    bVar1 = true;
  }
  if (!bVar1) {
    uVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar3,1,1,0,0);
  }
  return;
}



// ===== 8016a4b8 FUN_8016a4b8 =====

void FUN_8016a4b8(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  param_2[0x52] = param_2[0x52] | 0x4000000;
  FUN_800b516c((int)param_2);
  (**(code **)(*param_2 + 0x1a4))(param_2);
  FUN_800b2e68((int)param_2);
  iVar1 = (**(code **)(*param_2 + 0x140))(param_2);
  if ((iVar1 != 0) && (DAT_804863d8 != 0)) {
    FUN_8006d7cc(DAT_804863d8);
  }
  return;
}



// ===== 8016a548 FUN_8016a548 =====

/* WARNING: Removing unreachable block (ram,0x8016a79c) */
/* WARNING: Removing unreachable block (ram,0x8016a558) */

void FUN_8016a548(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  double dVar6;
  int local_28 [2];
  undefined4 local_20;
  uint uStack_1c;
  
  if (-1 < (int)(param_2[0x52] << 4 | (uint)param_2[0x52] >> 0x1c)) {
    local_28[0] = (**(code **)(*param_2 + 0x19c))(param_2);
    iVar4 = FUN_801497d8(local_28);
    if ((iVar4 != -1) && (*(char *)((int)param_2 + 0xec9) == '\0')) {
      dVar6 = (double)*(float *)(param_2[0x1c] + 0x54);
      uStack_1c = FUN_801497f0(local_28);
      uStack_1c = uStack_1c ^ 0x80000000;
      local_20 = 0x43300000;
      if ((double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574c90) <= dVar6) {
        *(undefined1 *)((int)param_2 + 0xec9) = 1;
        iVar4 = FUN_801497d8(local_28);
        FUN_800aef78((int)param_2,iVar4);
      }
    }
    iVar4 = FUN_80149808(local_28);
    if ((iVar4 != -1) && (*(char *)(param_2 + 0x3b2) == '\0')) {
      dVar6 = (double)*(float *)(param_2[0x1c] + 0x54);
      uStack_1c = FUN_80149820(local_28);
      uStack_1c = uStack_1c ^ 0x80000000;
      local_20 = 0x43300000;
      if ((double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574c90) <= dVar6) {
        *(undefined1 *)(param_2 + 0x3b2) = 1;
        iVar4 = FUN_80149808(local_28);
        FUN_800aef78((int)param_2,iVar4);
      }
    }
  }
  fVar3 = FLOAT_80574c70;
  if (param_2[0x3ab] == 0) {
    iVar4 = (**(code **)(*param_2 + 0x1a8))(param_2);
    fVar3 = FLOAT_80574c80;
    if (iVar4 != 0) {
      param_2[0x3ab] = 1;
      param_2[0x3ac] = (int)fVar3;
      iVar4 = (**(code **)(*param_2 + 0x70))(param_2);
      if ((iVar4 != 0) && (-1 < (int)(param_2[0x52] << 4 | (uint)param_2[0x52] >> 0x1c))) {
        FUN_800b2850((int)param_2);
      }
    }
  }
  else {
    dVar6 = (double)(float)param_2[0x3ac];
    fVar1 = (float)((double)FLOAT_80574c74 * (double)(float)(dVar6 * dVar6) -
                   (double)(FLOAT_80574c78 * (float)(dVar6 * (double)(float)(dVar6 * dVar6)))) *
            FLOAT_80574c7c + FLOAT_80574c70;
    fVar2 = FLOAT_80574c80;
    if (FLOAT_80574c80 < fVar1) {
      fVar2 = fVar1;
    }
    dVar6 = dVar6 + DOUBLE_80574c88;
    param_2[0x34] = (int)fVar2;
    param_2[0x33] = 1;
    param_2[0x3ac] = (int)(float)dVar6;
    if (fVar3 <= (float)dVar6) {
      (**(code **)(*param_2 + 0x1ac))(param_2);
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
      puVar5 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
      FUN_800d783c(0x75,puVar5,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
  }
  return;
}



// ===== 8016a7c8 FUN_8016a7c8 =====

void FUN_8016a7c8(undefined4 param_1,int param_2)

{
  FUN_800b516c(param_2);
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) | 0x4000000;
  *(uint *)(param_2 + 0x148) = *(uint *)(param_2 + 0x148) | 0x4000000;
  return;
}



// ===== 8016a83c FUN_8016a83c =====

void FUN_8016a83c(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_800b1048(param_2,3);
  if (uVar1 == 0) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 8016a88c FUN_8016a88c =====

/* WARNING: Removing unreachable block (ram,0x8016aaa8) */
/* WARNING: Removing unreachable block (ram,0x8016aaa0) */
/* WARNING: Removing unreachable block (ram,0x8016a8a4) */
/* WARNING: Removing unreachable block (ram,0x8016a89c) */

void FUN_8016a88c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  int local_68 [7];
  float local_4c;
  float local_48;
  float local_44;
  float local_34;
  float local_30;
  float local_2c;
  
  local_68[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  local_34 = (float)param_2[0x33d];
  local_30 = (float)param_2[0x33e];
  local_2c = (float)param_2[0x33f];
  FUN_802343a4(&local_34,(float *)(param_2 + 0x362),&local_34);
  dVar5 = FUN_80234440(&local_34);
  if ((double)FLOAT_80574c98 < dVar5) {
    bVar1 = false;
    if (((FLOAT_80574c80 == local_34) && (FLOAT_80574c80 == local_30)) &&
       (FLOAT_80574c80 == local_2c)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_34,&local_34);
    }
  }
  dVar6 = (double)FLOAT_80574c9c;
  dVar5 = FUN_80149b24(local_68);
  iVar2 = (**(code **)(*param_2 + 0x138))(param_2);
  if (iVar2 != 0) {
    dVar6 = (double)(float)(dVar6 * (double)FLOAT_80574ca0);
  }
  dVar5 = (double)(float)(dVar6 / dVar5);
  FUN_800b516c((int)param_2);
  uVar3 = (**(code **)(*param_2 + 0x1c8))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar3,0,0,0,0);
  local_4c = local_34;
  local_48 = local_30;
  local_44 = local_2c;
  FUN_802343c8(dVar5,&local_4c,&local_4c);
  param_2[0x346] = (int)local_4c;
  param_2[0x347] = (int)local_48;
  param_2[0x348] = (int)local_44;
  uVar4 = param_2[0x3a2] | param_2[0x3a2] ^ 0x200U;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x80U;
  param_2[0x3e9] = (int)-local_34;
  param_2[0x3ea] = (int)-local_30;
  param_2[0x3eb] = (int)-local_2c;
  param_2[0x3a2] = uVar4 | uVar4 ^ 0x800;
  param_2[0x354] = (int)(float)dVar5;
  param_2[0x52] = param_2[0x52] | 0x40000000;
  return;
}



// ===== 8016aac4 FUN_8016aac4 =====

void FUN_8016aac4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 0xe88) ^ *(uint *)(param_2 + 0xe88) & 0x200;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 0x80;
  *(uint *)(param_2 + 0xe88) = uVar3 ^ uVar3 & 0x800;
  uVar2 = DAT_804890d0;
  uVar1 = DAT_804890cc;
  *(undefined4 *)(param_2 + 0xd18) = DAT_804890c8;
  *(undefined4 *)(param_2 + 0xd1c) = uVar1;
  *(undefined4 *)(param_2 + 0xd20) = uVar2;
  return;
}



// ===== 8016ab2c FUN_8016ab2c =====

/* WARNING: Removing unreachable block (ram,0x8016ad50) */
/* WARNING: Removing unreachable block (ram,0x8016ad48) */
/* WARNING: Removing unreachable block (ram,0x8016ab44) */
/* WARNING: Removing unreachable block (ram,0x8016ab3c) */

void FUN_8016ab2c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  local_68 = (**(code **)(*param_2 + 0x19c))(param_2);
  local_34 = (float)param_2[0x33d];
  local_30 = (float)param_2[0x33e];
  local_2c = (float)param_2[0x33f];
  FUN_802343a4(&local_34,(float *)(param_2 + 0x362),&local_34);
  dVar5 = FUN_80234440(&local_34);
  if ((double)FLOAT_80574c98 < dVar5) {
    bVar1 = false;
    if (((FLOAT_80574c80 == local_34) && (FLOAT_80574c80 == local_30)) &&
       (FLOAT_80574c80 == local_2c)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_34,&local_34);
    }
  }
  FUN_800b516c((int)param_2);
  uVar2 = (**(code **)(*param_2 + 0x1c4))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar2,0,0,0,0);
  dVar6 = (double)FLOAT_80574ca4;
  dVar5 = FUN_80149b24(&local_68);
  dVar5 = (double)(float)(dVar5 * (double)(float)param_2[0x59d]);
  iVar3 = (**(code **)(*param_2 + 0x138))(param_2);
  if (iVar3 != 0) {
    dVar6 = (double)(float)(dVar6 * (double)FLOAT_80574ca0);
  }
  dVar5 = (double)(float)(dVar6 / dVar5);
  local_4c = local_34;
  local_48 = local_30;
  local_44 = local_2c;
  FUN_802343c8(dVar5,&local_4c,&local_4c);
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_44;
  param_2[0x346] = (int)local_4c;
  param_2[0x347] = (int)local_48;
  param_2[0x348] = (int)local_44;
  local_64 = local_34;
  local_60 = local_30;
  local_5c = local_2c;
  FUN_802343c8(dVar5,&local_64,&local_64);
  uVar4 = param_2[0x3a2] | param_2[0x3a2] ^ 0x200U;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x100U;
  param_2[0x3e9] = (int)local_64;
  param_2[0x3ea] = (int)local_60;
  param_2[0x3eb] = (int)local_5c;
  param_2[0x3a2] = uVar4 | uVar4 ^ 0x800;
  param_2[0x354] = (int)(float)dVar5;
  param_2[0x52] = param_2[0x52] | 0x40000000;
  return;
}



// ===== 8016ad6c FUN_8016ad6c =====

void FUN_8016ad6c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 0xe88) ^ *(uint *)(param_2 + 0xe88) & 0x200;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 0x100;
  *(uint *)(param_2 + 0xe88) = uVar3 ^ uVar3 & 0x800;
  uVar2 = DAT_804890d0;
  uVar1 = DAT_804890cc;
  *(undefined4 *)(param_2 + 0xd18) = DAT_804890c8;
  *(undefined4 *)(param_2 + 0xd1c) = uVar1;
  *(undefined4 *)(param_2 + 0xd20) = uVar2;
  return;
}



// ===== 8016add4 FUN_8016add4 =====

void FUN_8016add4(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1bc))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80574c80,param_2,uVar1,1,1);
  (**(code **)(*param_2 + 0x50))((double)FLOAT_80574c80,param_2);
  param_2[0x6c] = 1;
  param_2[0x27] = param_2[0x27] | 0x24000000;
  return;
}



// ===== 8016ae88 FUN_8016ae88 =====

void FUN_8016ae88(undefined4 param_1,int param_2)

{
  FUN_800b516c(param_2);
  *(undefined4 *)(param_2 + 0x1b0) = 0;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) & 0xdbffffff;
  return;
}



// ===== 8016aed0 FUN_8016aed0 =====

void FUN_8016aed0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1bc))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  return;
}



// ===== 8016af7c FUN_8016af7c =====

void FUN_8016af7c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1bc))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  return;
}



// ===== 8016b03c FUN_8016b03c =====

void FUN_8016b03c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  bVar2 = false;
  iVar5 = param_2[0x40];
  iVar3 = (**(code **)(*param_2 + 0x1d0))(param_2);
  if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2), iVar5 == iVar3)) {
    bVar1 = false;
    iVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar5 == iVar3)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    uVar4 = (**(code **)(*param_2 + 0x1d0))(param_2);
    FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar4,0,1,0,0);
  }
  FUN_800b3354((int)param_2);
  *(undefined1 *)(param_2 + 0x360) = 0;
  *(undefined1 *)((int)param_2 + 0xd81) = 0;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  *(undefined1 *)((int)param_2 + 0xd82) = 0;
  *(undefined1 *)(param_2 + 0x5a3) = 0;
  return;
}



// ===== 8016b170 FUN_8016b170 =====

void FUN_8016b170(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  double dVar5;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar2 = FUN_800b32fc((int)param_2);
  if (iVar2 == 0) {
    if (param_2[0x519] == 0) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
    else {
      pfVar3 = (float *)param_2[0x519];
      param_2[0x354] = (int)pfVar3[3];
      FUN_800b32ec((int)param_2,pfVar3);
      if (pfVar3[4] != 0.0) {
        local_20 = *pfVar3;
        local_1c = pfVar3[1];
        local_18 = pfVar3[2];
        FUN_802343a4(&local_20,(float *)(param_2 + 0x33d),&local_20);
        dVar5 = FUN_80234440(&local_20);
        if ((double)FLOAT_80574c98 < dVar5) {
          bVar1 = false;
          if (((FLOAT_80574c80 == local_20) && (FLOAT_80574c80 == local_1c)) &&
             (FLOAT_80574c80 == local_18)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_20,&local_20);
          }
          local_2c = (float)param_2[0x346];
          local_28 = param_2[0x347];
          local_24 = param_2[0x348];
          dVar5 = FUN_80234440(&local_2c);
          FUN_802343c8(dVar5,&local_20,&local_20);
          param_2[0x346] = (int)local_20;
          param_2[0x347] = (int)local_1c;
          param_2[0x348] = (int)local_18;
        }
      }
      *(byte *)((int)param_2 + 0xd81) =
           (byte)((byte)((uint)-(int)pfVar3[6] >> 0x18) | (byte)((uint)pfVar3[6] >> 0x18)) >> 7;
      *(byte *)((int)param_2 + 0xd82) =
           (byte)((byte)((uint)-(int)pfVar3[7] >> 0x18) | (byte)((uint)pfVar3[7] >> 0x18)) >> 7;
      *(byte *)(param_2 + 0x360) =
           (byte)((byte)((uint)-(int)pfVar3[5] >> 0x18) | (byte)((uint)pfVar3[5] >> 0x18)) >> 7;
      FUN_800b2db8((int)param_2);
    }
  }
  if (*(char *)((int)param_2 + 0xd81) != '\0') {
    pfVar3 = (float *)FUN_800b3344((int)param_2);
    iVar2 = thunk_FUN_800b071c(param_2,pfVar3);
    if (iVar2 != 0) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
  }
  if ((*(char *)((int)param_2 + 0xd82) != '\0') && (uVar4 = FUN_800b0b30(param_2), uVar4 != 0)) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  if (9 < param_2[0x358]) {
    *(undefined1 *)(param_2 + 0x5a3) = 1;
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}



// ===== 8016b39c FUN_8016b39c =====

void FUN_8016b39c(undefined4 param_1,int param_2)

{
  FUN_800b2bcc(param_2);
  FUN_800b3354(param_2);
  *(undefined1 *)(param_2 + 0xd80) = 0;
  *(undefined1 *)(param_2 + 0xd81) = 0;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 1;
  return;
}



// ===== 8016b3f0 FUN_8016b3f0 =====

void FUN_8016b3f0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  int local_18 [2];
  
  FUN_800b334c((int)param_2);
  FUN_800b32d0((int)param_2,DAT_804863d8);
  iVar5 = param_2[0x40];
  bVar2 = false;
  iVar3 = (**(code **)(*param_2 + 0x1d0))(param_2);
  if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2), iVar5 == iVar3)) {
    bVar1 = false;
    iVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar5 == iVar3)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    uVar4 = (**(code **)(*param_2 + 0x1d0))(param_2);
    FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar4,0,1,0,0);
  }
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar6 = FUN_8014995c(local_18);
  param_2[0x354] = (int)(float)dVar6;
  param_2[0x584] = 0;
  return;
}



// ===== 8016b53c FUN_8016b53c =====

/* WARNING: Removing unreachable block (ram,0x8016b8f0) */
/* WARNING: Removing unreachable block (ram,0x8016b54c) */

void FUN_8016b53c(void)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  int *extraout_r4;
  int iVar9;
  double dVar10;
  double in_f31;
  double in_ps31_1;
  int local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  int local_dc;
  float local_d8 [4];
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  FUN_80255a00();
  iVar4 = FUN_800b32fc((int)extraout_r4);
  if (iVar4 == 0) {
    if ((int *)extraout_r4[0x57d] == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*(int *)extraout_r4[0x57d] + 0xc))();
    }
    if (piVar5 == (int *)0x0) {
      iVar4 = FUN_800b3304();
      if (iVar4 == 0) {
        local_88 = FLOAT_80574c80;
        local_8c = FLOAT_80574c80;
        local_90 = FLOAT_80574c80;
        local_50 = FLOAT_80574c80;
        local_54 = FLOAT_80574c80;
        local_58 = FLOAT_80574c80;
        local_98 = 0;
        local_84 = DAT_804890c8;
        local_80 = DAT_804890cc;
        local_7c = DAT_804890d0;
        local_64 = DAT_804890c8;
        local_60 = DAT_804890cc;
        local_5c = DAT_804890d0;
        local_3c = 0;
        local_38 = 0;
        local_94 = FLOAT_80574cac;
        local_40 = FLOAT_80574c80;
        local_44 = FLOAT_80574c80;
        local_48 = FLOAT_80574c80;
        local_4c = FLOAT_80574c80;
        local_6c = FLOAT_80574c80;
        local_70 = FLOAT_80574c80;
        local_74 = FLOAT_80574c80;
        local_78 = FLOAT_80574c80;
        local_e4 = (float)extraout_r4[0x33d];
        local_e0 = (float)extraout_r4[0x33e];
        local_dc = extraout_r4[0x33f];
        local_34 = extraout_r4;
        pfVar6 = (float *)FUN_800b3344((int)extraout_r4);
        local_f0 = *pfVar6;
        local_ec = pfVar6[1];
        local_e8 = pfVar6[2];
        dVar10 = FUN_800b42e4((int)extraout_r4,(float *)(extraout_r4 + 0x33d));
        local_e0 = (float)dVar10;
        iVar4 = FUN_8008c458(&DAT_8046d8c8,&local_98,&local_e4,&local_f0,extraout_r4[0x2f],0xffff);
        fVar3 = FLOAT_80574c80;
        if (iVar4 == 0) {
          extraout_r4[0x3de] = extraout_r4[0x3de] | extraout_r4[0x3de] ^ 1U;
        }
        else {
          extraout_r4[0x3de] = extraout_r4[0x3de] ^ extraout_r4[0x3de] & 1U;
          local_d8[2] = fVar3;
          local_d8[1] = fVar3;
          local_d8[0] = fVar3;
          local_c4 = fVar3;
          local_c8 = fVar3;
          local_d8[3] = fVar3;
          local_b8 = fVar3;
          local_bc = fVar3;
          local_c0 = fVar3;
          local_ac = fVar3;
          local_b0 = fVar3;
          local_b4 = fVar3;
          local_a0 = fVar3;
          local_a4 = fVar3;
          local_a8 = fVar3;
          local_f4 = 5;
          iVar4 = extraout_r4[0x583];
          FUN_800b5a70(extraout_r4,iVar4,&local_f4,(int)local_d8);
          pfVar6 = local_d8;
          bVar2 = false;
          for (iVar9 = 0; iVar9 < local_f4; iVar9 = iVar9 + 1) {
            local_f0 = *pfVar6;
            local_ec = pfVar6[1];
            local_e8 = pfVar6[2];
            iVar7 = FUN_8008c458(&DAT_8046d8c8,&local_98,&local_e4,&local_f0,extraout_r4[0x2f],
                                 0xffff);
            if (iVar7 == 0) {
              if (*(char *)(extraout_r4 + 0x5a3) != '\0') {
                bVar1 = false;
                if ((((float)extraout_r4[0x5a0] == *pfVar6) &&
                    ((float)extraout_r4[0x5a1] == pfVar6[1])) &&
                   ((float)extraout_r4[0x5a2] == pfVar6[2])) {
                  bVar1 = true;
                }
                if (bVar1) goto LAB_8016b83c;
              }
              FUN_800b32ec((int)extraout_r4,local_d8 + iVar9 * 3);
              bVar2 = true;
              break;
            }
LAB_8016b83c:
            pfVar6 = pfVar6 + 3;
          }
          if (bVar2) {
            extraout_r4[0x583] = 0;
            local_f8 = (**(code **)(*extraout_r4 + 0x19c))(extraout_r4);
            dVar10 = FUN_8014995c(&local_f8);
            puVar8 = (undefined4 *)FUN_800b3344((int)extraout_r4);
            FUN_800b2cdc(dVar10,(int)extraout_r4,puVar8,1,0,0,0);
            piVar5 = (int *)FUN_800b3344((int)extraout_r4);
            extraout_r4[0x5a0] = *piVar5;
            extraout_r4[0x5a1] = piVar5[1];
            extraout_r4[0x5a2] = piVar5[2];
          }
          else {
            iVar4 = iVar4 + local_f4;
            if (iVar4 < 0) {
              iVar4 = 0;
            }
            if (0xb3 < iVar4) {
              iVar4 = 0xb3;
            }
            extraout_r4[0x583] = iVar4;
          }
        }
      }
      else {
        extraout_r4[0x3de] = extraout_r4[0x3de] ^ extraout_r4[0x3de] & 1U;
      }
    }
    else {
      FUN_800b334c((int)extraout_r4);
      FUN_800b32d0((int)extraout_r4,piVar5);
      FUN_800b31a0((int)extraout_r4,0x15);
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 8016b928 FUN_8016b928 =====

void FUN_8016b928(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800b32f4(param_2);
  if (iVar1 == 0) {
    if (0x3b < *(int *)(param_2 + 0xf00)) {
      FUN_800b31a0(param_2,*(undefined4 *)(param_2 + 0xed0));
    }
  }
  else {
    FUN_800b3344(param_2);
    FUN_800b31a0(param_2,0x1a);
  }
  return;
}



// ===== 8016b994 FUN_8016b994 =====

void FUN_8016b994(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  double dVar3;
  int local_18 [5];
  
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,0,1,0,0);
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar3 = FUN_80149944(local_18);
  param_2[0x354] = (int)(float)dVar3;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 8U;
  if ((int *)param_2[0x57d] == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_2[0x57d] + 0xc))();
  }
  FUN_800b32d0((int)param_2,piVar2);
  *(undefined1 *)(param_2 + 0x360) = 1;
  return;
}



// ===== 8016ba5c FUN_8016ba5c =====

void FUN_8016ba5c(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0xecc) != -1) {
    if (0x77 < *(int *)(param_2 + 0xf00)) {
      FUN_800b31a0(param_2,*(int *)(param_2 + 0xecc));
      return;
    }
  }
  if ((*(uint *)(param_2 + 0xe88) & 0x40) == 0) {
    return;
  }
  FUN_800b31a0(param_2,0x17);
  return;
}



// ===== 8016bab8 FUN_8016bab8 =====

void FUN_8016bab8(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int local_18;
  int local_14;
  int local_10;
  
  uVar1 = (**(code **)(*param_2 + 0x1bc))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  if (param_2[0x361] != 0) {
    local_18 = param_2[0x362];
    local_14 = param_2[0x363];
    local_10 = param_2[0x364];
    FUN_800b32ec((int)param_2,&local_18);
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  }
  return;
}



// ===== 8016bb54 FUN_8016bb54 =====

void FUN_8016bb54(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800b333c(param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_800b3334(param_2,0x1e), iVar1 != 0)) {
    FUN_800b31a0(param_2,0xf);
  }
  else {
    iVar1 = FUN_800b333c(param_2);
    if (iVar1 != 0) {
      FUN_800b1fdc();
    }
  }
  return;
}



// ===== 8016bbdc FUN_8016bbdc =====

void FUN_8016bbdc(undefined4 param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  int local_18 [2];
  
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar6 = FUN_80149944(local_18);
  bVar2 = false;
  iVar5 = param_2[0x40];
  param_2[0x354] = (int)(float)(dVar6 * (double)FLOAT_80574ca0);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  iVar3 = (**(code **)(*param_2 + 0x1d0))(param_2);
  if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2), iVar5 == iVar3)) {
    bVar1 = false;
    iVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar5 == iVar3)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    uVar4 = (**(code **)(*param_2 + 0x1d0))(param_2);
    FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar4,0,1,0,0);
  }
  FUN_800b3354((int)param_2);
  return;
}



// ===== 8016bd28 FUN_8016bd28 =====

void FUN_8016bd28(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800b32f4(param_2);
  if (iVar1 == 0) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  iVar1 = FUN_800b3318();
  if (iVar1 == 0) {
    if (0x1d < *(int *)(param_2 + 0xf00)) {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
  }
  else {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 8016bdd0 FUN_8016bdd0 =====

void FUN_8016bdd0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  double dVar6;
  int local_18 [2];
  
  bVar2 = false;
  iVar5 = param_2[0x40];
  iVar3 = (**(code **)(*param_2 + 0x1d0))(param_2);
  if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1d4))(param_2), iVar5 == iVar3)) {
    bVar1 = false;
    iVar3 = (**(code **)(*param_2 + 0x1b8))(param_2);
    if ((iVar5 == iVar3) || (iVar3 = (**(code **)(*param_2 + 0x1bc))(param_2), iVar5 == iVar3)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    uVar4 = (**(code **)(*param_2 + 0x1d0))(param_2);
    FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar4,0,1,0,0);
    local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar6 = FUN_80149944(local_18);
    param_2[0x354] = (int)(float)dVar6;
  }
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  return;
}



// ===== 8016bf0c FUN_8016bf0c =====

void FUN_8016bf0c(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_800b32fc(param_2);
  if (iVar1 == 0) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  else {
    bVar2 = FUN_800b2ea8(param_2);
    if (bVar2) {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
    else if ((*(uint *)(param_2 + 0xe88) & 0x80) == 0) {
      if (9 < *(int *)(param_2 + 0xd60)) {
        *(uint *)(param_2 + 0xe88) =
             *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
      }
    }
    else {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
  }
  return;
}



// ===== 8016bfb8 FUN_8016bfb8 =====

void FUN_8016bfb8(undefined4 param_1,int param_2)

{
  FUN_800b3354(param_2);
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 1;
  return;
}



// ===== 8016bff8 FUN_8016bff8 =====

/* WARNING: Removing unreachable block (ram,0x8016c0ec) */
/* WARNING: Removing unreachable block (ram,0x8016c0e4) */
/* WARNING: Removing unreachable block (ram,0x8016c010) */
/* WARNING: Removing unreachable block (ram,0x8016c008) */

void FUN_8016bff8(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_3c;
  float local_38;
  float local_34;
  
  FUN_800b334c((int)param_2);
  local_3c = FLOAT_80574c80;
  local_38 = FLOAT_80574c80;
  local_34 = FLOAT_80574c70;
  dVar3 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  fVar2 = local_34;
  fVar1 = local_3c;
  dVar5 = (double)(float)((double)FLOAT_80574cb0 + dVar3);
  dVar3 = FUN_80262704(dVar5);
  dVar4 = (double)(float)dVar3;
  dVar3 = FUN_80262b10(dVar5);
  local_3c = (float)((double)fVar1 * dVar4 + (double)(float)((double)fVar2 * (double)(float)dVar3));
  local_34 = (float)((double)fVar1 * -(double)(float)dVar3 + (double)(float)((double)fVar2 * dVar4))
  ;
  FUN_802343c8((double)FLOAT_80574cb4,&local_3c,&local_3c);
  FUN_80234380(&local_3c,(float *)(param_2 + 0x33d),&local_3c);
  FUN_800b32ec((int)param_2,&local_3c);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  return;
}



// ===== 8016c108 FUN_8016c108 =====

void FUN_8016c108(undefined4 param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_800b2ea8(param_2);
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  else if ((*(uint *)(param_2 + 0xe88) & 0x80) == 0) {
    if (0x1d < *(int *)(param_2 + 0xd60)) {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
  }
  else {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 8016c190 FUN_8016c190 =====

void FUN_8016c190(undefined4 param_1,int param_2)

{
  FUN_800b3354(param_2);
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 1;
  return;
}



// ===== 8016c1d0 FUN_8016c1d0 =====

void FUN_8016c1d0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1b8))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  return;
}



// ===== 8016c234 FUN_8016c234 =====

void FUN_8016c234(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x1b8))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  param_2[0x3de] = 0;
  param_2[0x6c] = 1;
  uVar2 = FUN_80040b64();
  param_2[0x3aa] = uVar2 % 0x96 + 0x96;
  return;
}



// ===== 8016c2c4 FUN_8016c2c4 =====

/* WARNING: Removing unreachable block (ram,0x8016c3e4) */
/* WARNING: Removing unreachable block (ram,0x8016c3dc) */
/* WARNING: Removing unreachable block (ram,0x8016c2dc) */
/* WARNING: Removing unreachable block (ram,0x8016c2d4) */

void FUN_8016c2c4(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar2 = (**(code **)(*param_2 + 0x19c))(param_2);
  if (iVar2 != 0x49) {
    if ((param_2[0x3aa] < 1) || (iVar2 = param_2[0x3aa] + -1, param_2[0x3aa] = iVar2, iVar2 != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_2c = FLOAT_80574c80;
      local_30 = FLOAT_80574c80;
      local_34 = FLOAT_80574c80;
      dVar3 = FUN_80040a00();
      dVar5 = (double)(FLOAT_80574cb8 * (float)((double)FLOAT_80574c70 + dVar3));
      dVar3 = FUN_80040a00();
      dVar4 = (double)(float)((double)FLOAT_80574cb0 * dVar3);
      dVar3 = FUN_80262b10(dVar4);
      local_30 = FLOAT_80574c80;
      local_34 = (float)(dVar5 * (double)(float)dVar3);
      dVar3 = FUN_80262704(dVar4);
      local_2c = (float)(dVar5 * (double)(float)dVar3);
      FUN_80234380(&local_34,(float *)(param_2 + 0x7b),&local_34);
      local_38 = (**(code **)(*param_2 + 0x19c))(param_2);
      dVar3 = FUN_80149944(&local_38);
      FUN_800b2cdc(dVar3,(int)param_2,&local_34,1,0,0,0);
    }
  }
  return;
}



// ===== 8016c404 FUN_8016c404 =====

void FUN_8016c404(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1b8))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  param_2[0x3de] = 0;
  param_2[0x6c] = 1;
  return;
}



// ===== 8016c478 FUN_8016c478 =====

void FUN_8016c478(undefined4 param_1,int *param_2)

{
  double dVar1;
  
  FUN_800b516c((int)param_2);
  (**(code **)(*param_2 + 0x1c0))(param_2);
  FUN_800b510c(param_2);
  param_2[0x3de] = 0;
  FUN_800b2e68((int)param_2);
  param_2[0x6c] = 1;
  param_2[0x52] = param_2[0x52] | 0x400000;
  *(undefined1 *)(param_2 + 0x58b) = 0;
  *(undefined1 *)((int)param_2 + 0x162d) = 1;
  param_2[0x2e] = 1;
  param_2[0x27] = param_2[0x27] | 0x8000000;
  if (param_2[0x54] == 0x60) {
    (**(code **)(*param_2 + 0x58))(param_2);
    (**(code **)(*param_2 + 0x1e4))(param_2);
    param_2[0x3aa] = 1;
  }
  else {
    dVar1 = FUN_80064f9c((int)param_2);
    param_2[0x3aa] = (int)dVar1 + -1;
  }
  return;
}



// ===== 8016c57c FUN_8016c57c =====

/* WARNING: Removing unreachable block (ram,0x8016c6ec) */
/* WARNING: Removing unreachable block (ram,0x8016c58c) */

void FUN_8016c57c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  double dVar5;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  
  if ((param_2[0x3aa] < 1) || (iVar2 = param_2[0x3aa] + -1, param_2[0x3aa] = iVar2, iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
    local_2c = *puVar3;
    local_24 = puVar3[2];
    local_28 = FLOAT_80574ca0 * (float)param_2[0x2d] + (float)puVar3[1];
    FUN_800d783c(0x6e,&local_2c,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if ((param_2[0x54] == 0x60) || (bVar4 = FUN_800b2fe8((int)param_2), bVar4 != 0)) {
    dVar5 = (double)((float)param_2[8] * FLOAT_80574cbc);
    FUN_800b2470(dVar5,(int)param_2);
    if (dVar5 < (double)FLOAT_80574cc0) {
      FUN_80074de4(param_2);
      if (param_2[0x56] != 0) {
        FUN_8009608c(param_2[0x56]);
      }
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
      local_38 = *puVar3;
      local_30 = puVar3[2];
      local_34 = FLOAT_80574ca0 * (float)param_2[0x2d] + (float)puVar3[1];
      FUN_800d783c(0x6f,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
      FUN_800b31a0((int)param_2,param_2[0x3b4]);
    }
  }
  return;
}



// ===== 8016c70c FUN_8016c70c =====

/* WARNING: Removing unreachable block (ram,0x8016c854) */
/* WARNING: Removing unreachable block (ram,0x8016c71c) */

void FUN_8016c70c(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  uVar1 = FUN_80040b64();
  uStack_34 = (int)(short)uVar1 ^ 0x80000000;
  local_48 = FLOAT_80574cb4;
  local_38 = 0x43300000;
  local_44 = FLOAT_80574c80;
  local_40 = FLOAT_80574c80;
  local_54 = FLOAT_80574cb4;
  local_50 = FLOAT_80574c80;
  local_4c = FLOAT_80574c80;
  dVar3 = FUN_80262704((double)(float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574c90));
  uStack_2c = (int)(short)uVar1 ^ 0x80000000;
  local_30 = 0x43300000;
  dVar4 = (double)(float)dVar3;
  dVar3 = FUN_80262b10((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80574c90));
  local_48 = (float)((double)local_54 * dVar4 +
                    (double)(float)((double)local_4c * (double)(float)dVar3));
  local_40 = (float)((double)local_54 * -(double)(float)dVar3 +
                    (double)(float)((double)local_4c * dVar4));
  FUN_80234380(&local_48,(float *)(param_2 + 0x33d),&local_48);
  FUN_800b32ec((int)param_2,&local_48);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  uVar2 = (**(code **)(*param_2 + 0x1d4))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar2,0,1,0,0);
  local_58 = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar3 = FUN_8014995c(&local_58);
  param_2[0x354] = (int)(float)dVar3;
  return;
}



// ===== 8016c878 FUN_8016c878 =====

void FUN_8016c878(undefined4 param_1,int param_2)

{
  bool bVar1;
  
  if ((*(uint *)(param_2 + 0xe88) & 0x8000) == 0) {
    FUN_800b31a0(param_2,*(undefined4 *)(param_2 + 0xed0));
  }
  if ((*(uint *)(param_2 + 0xe88) & 0x40) != 0) {
    FUN_800b31a0(param_2,0x13);
  }
  bVar1 = FUN_800b2ea8(param_2);
  if (bVar1) {
    FUN_800b31a0(param_2,0x13);
  }
  return;
}



// ===== 8016c918 FUN_8016c918 =====

void FUN_8016c918(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1b8))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  return;
}



// ===== 8016c97c FUN_8016c97c =====

/* WARNING: Removing unreachable block (ram,0x8016cac8) */
/* WARNING: Removing unreachable block (ram,0x8016cac0) */
/* WARNING: Removing unreachable block (ram,0x8016c994) */
/* WARNING: Removing unreachable block (ram,0x8016c98c) */

void FUN_8016c97c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  local_58 = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_80149944(&local_58);
  param_2[0x354] = (int)(float)dVar2;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 4U;
  FUN_800b334c((int)param_2);
  local_3c = (float)param_2[0x33d];
  local_38 = param_2[0x33e];
  local_34 = param_2[0x33f];
  local_48 = FLOAT_80574c80;
  local_44 = FLOAT_80574c80;
  local_40 = FLOAT_80574cc4;
  dVar2 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  local_54 = local_48;
  local_50 = local_44;
  local_4c = local_40;
  dVar3 = FUN_80262704(dVar2);
  dVar3 = (double)(float)dVar3;
  dVar2 = FUN_80262b10(dVar2);
  local_48 = (float)((double)local_54 * dVar3 +
                    (double)(float)((double)local_4c * (double)(float)dVar2));
  local_40 = (float)((double)local_54 * -(double)(float)dVar2 +
                    (double)(float)((double)local_4c * dVar3));
  FUN_80234380(&local_3c,&local_48,&local_3c);
  FUN_800b32ec((int)param_2,&local_3c);
  return;
}



// ===== 8016cae4 FUN_8016cae4 =====

/* WARNING: Removing unreachable block (ram,0x8016cc80) */
/* WARNING: Removing unreachable block (ram,0x8016cc78) */
/* WARNING: Removing unreachable block (ram,0x8016cafc) */
/* WARNING: Removing unreachable block (ram,0x8016caf4) */

void FUN_8016cae4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  int local_38;
  
  FUN_800b2ea8((int)param_2);
  if (((param_2[0x3a2] & 0x40U) != 0) || (bVar3 = FUN_800b2ea8((int)param_2), bVar3)) {
    iVar2 = DAT_804890d0;
    iVar1 = DAT_804890cc;
    local_58 = DAT_804890c8;
    local_54 = DAT_804890cc;
    local_50 = DAT_804890d0;
    param_2[0x346] = DAT_804890c8;
    param_2[0x347] = iVar1;
    param_2[0x348] = iVar2;
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))
              ((double)(FLOAT_80574cc8 *
                       (float)((double)FLOAT_80574cd0 * dVar4 + (double)FLOAT_80574ccc)),param_2);
    FUN_800b334c((int)param_2);
    local_40 = (float)param_2[0x33d];
    local_3c = param_2[0x33e];
    local_38 = param_2[0x33f];
    local_4c = FLOAT_80574c80;
    local_48 = FLOAT_80574c80;
    local_44 = FLOAT_80574cc4;
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    local_64 = local_4c;
    local_60 = local_48;
    local_5c = local_44;
    dVar5 = FUN_80262704(dVar4);
    dVar5 = (double)(float)dVar5;
    dVar4 = FUN_80262b10(dVar4);
    local_4c = (float)((double)local_64 * dVar5 +
                      (double)(float)((double)local_5c * (double)(float)dVar4));
    local_44 = (float)((double)local_64 * -(double)(float)dVar4 +
                      (double)(float)((double)local_5c * dVar5));
    FUN_80234380(&local_40,&local_4c,&local_40);
    FUN_800b32ec((int)param_2,&local_40);
    local_68 = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar4 = FUN_80149944(&local_68);
    param_2[0x354] = (int)(float)dVar4;
  }
  return;
}



// ===== 8016ccb0 FUN_8016ccb0 =====

/* WARNING: Removing unreachable block (ram,0x8016cdfc) */
/* WARNING: Removing unreachable block (ram,0x8016cdf4) */
/* WARNING: Removing unreachable block (ram,0x8016ccc8) */
/* WARNING: Removing unreachable block (ram,0x8016ccc0) */

void FUN_8016ccb0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  
  uVar1 = (**(code **)(*param_2 + 0x1d4))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,1,1,0,0);
  local_58 = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_8014995c(&local_58);
  param_2[0x354] = (int)(float)dVar2;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 4U;
  FUN_800b334c((int)param_2);
  local_3c = (float)param_2[0x33d];
  local_38 = param_2[0x33e];
  local_34 = param_2[0x33f];
  local_48 = FLOAT_80574c80;
  local_44 = FLOAT_80574c80;
  local_40 = FLOAT_80574cc4;
  dVar2 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
  local_54 = local_48;
  local_50 = local_44;
  local_4c = local_40;
  dVar3 = FUN_80262704(dVar2);
  dVar3 = (double)(float)dVar3;
  dVar2 = FUN_80262b10(dVar2);
  local_48 = (float)((double)local_54 * dVar3 +
                    (double)(float)((double)local_4c * (double)(float)dVar2));
  local_40 = (float)((double)local_54 * -(double)(float)dVar2 +
                    (double)(float)((double)local_4c * dVar3));
  FUN_80234380(&local_3c,&local_48,&local_3c);
  FUN_800b32ec((int)param_2,&local_3c);
  return;
}



// ===== 8016ce18 FUN_8016ce18 =====

/* WARNING: Removing unreachable block (ram,0x8016cfb4) */
/* WARNING: Removing unreachable block (ram,0x8016cfac) */
/* WARNING: Removing unreachable block (ram,0x8016ce30) */
/* WARNING: Removing unreachable block (ram,0x8016ce28) */

void FUN_8016ce18(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  int local_38;
  
  FUN_800b2ea8((int)param_2);
  if (((param_2[0x3a2] & 0x40U) != 0) || (bVar3 = FUN_800b2ea8((int)param_2), bVar3)) {
    iVar2 = DAT_804890d0;
    iVar1 = DAT_804890cc;
    local_58 = DAT_804890c8;
    local_54 = DAT_804890cc;
    local_50 = DAT_804890d0;
    param_2[0x346] = DAT_804890c8;
    param_2[0x347] = iVar1;
    param_2[0x348] = iVar2;
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    (**(code **)(*param_2 + 0x24))
              ((double)(FLOAT_80574cc8 *
                       (float)((double)FLOAT_80574cd0 * dVar4 + (double)FLOAT_80574ccc)),param_2);
    FUN_800b334c((int)param_2);
    local_40 = (float)param_2[0x33d];
    local_3c = param_2[0x33e];
    local_38 = param_2[0x33f];
    local_4c = FLOAT_80574c80;
    local_48 = FLOAT_80574c80;
    local_44 = FLOAT_80574cc4;
    dVar4 = (double)(**(code **)(*param_2 + 0x2c))(param_2);
    local_64 = local_4c;
    local_60 = local_48;
    local_5c = local_44;
    dVar5 = FUN_80262704(dVar4);
    dVar5 = (double)(float)dVar5;
    dVar4 = FUN_80262b10(dVar4);
    local_4c = (float)((double)local_64 * dVar5 +
                      (double)(float)((double)local_5c * (double)(float)dVar4));
    local_44 = (float)((double)local_64 * -(double)(float)dVar4 +
                      (double)(float)((double)local_5c * dVar5));
    FUN_80234380(&local_40,&local_4c,&local_40);
    FUN_800b32ec((int)param_2,&local_40);
    local_68 = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar4 = FUN_8014995c(&local_68);
    param_2[0x354] = (int)(float)dVar4;
  }
  return;
}



// ===== 8016cfe4 FUN_8016cfe4 =====

void FUN_8016cfe4(undefined4 *param_1)

{
  DAT_804bf18c = &DAT_8036db10;
  DAT_804bf06c = 0;
  DAT_804bf068 = &DAT_8036e070;
  DAT_804bf074 = 1;
  DAT_804bf070 = &DAT_8036e044;
  DAT_804bf07c = 2;
  DAT_804bf078 = &DAT_8036e018;
  DAT_804bf084 = 3;
  DAT_804bf080 = &DAT_8036dfc0;
  DAT_804bf08c = 4;
  DAT_804bf088 = &DAT_8036df94;
  DAT_804bf094 = 5;
  DAT_804bf090 = &DAT_8036dfec;
  DAT_804bf09c = 6;
  DAT_804bf098 = &DAT_8036df68;
  DAT_804bf0a4 = 7;
  DAT_804bf0a0 = &DAT_8036df3c;
  DAT_804bf0ac = 8;
  DAT_804bf0a8 = &DAT_8036df10;
  DAT_804bf0b4 = 9;
  DAT_804bf0b0 = &DAT_8036dee4;
  DAT_804bf0bc = 10;
  DAT_804bf0b8 = &DAT_8036de60;
  DAT_804bf0c4 = 0xb;
  DAT_804bf0c0 = &DAT_8036de34;
  DAT_804bf0cc = 0xc;
  DAT_804bf0c8 = &DAT_8036de08;
  DAT_804bf0d4 = 0xe;
  DAT_804bf0d0 = &DAT_8036dddc;
  DAT_804bf0dc = 0xd;
  DAT_804bf0d8 = &DAT_8036ddb0;
  DAT_804bf0e4 = 0xf;
  DAT_804bf0e0 = &DAT_8036dd84;
  DAT_804bf0ec = 0x10;
  DAT_804bf0e8 = &DAT_8036dd58;
  DAT_804bf0f4 = 0x11;
  DAT_804bf0f0 = &DAT_8036dd2c;
  DAT_804bf0fc = 0x12;
  DAT_804bf0f8 = &DAT_8036dd00;
  DAT_804bf104 = 0x13;
  DAT_804bf100 = &DAT_8036e138;
  DAT_804bf10c = 0x14;
  DAT_804bf108 = &DAT_8036dcd4;
  DAT_804bf114 = 0x15;
  DAT_804bf110 = &DAT_8036dca8;
  DAT_804bf11c = 0x16;
  DAT_804bf118 = &DAT_8036dc7c;
  DAT_804bf124 = 0x17;
  DAT_804bf120 = &DAT_8036dc50;
  DAT_804bf12c = 0x18;
  DAT_804bf128 = &DAT_8036dc24;
  DAT_804bf178 = &DAT_8036e0f4;
  DAT_804bf134 = 0x19;
  DAT_804bf130 = &DAT_8036dbf8;
  DAT_804bf13c = 0x1a;
  DAT_804bf138 = &DAT_8036dbcc;
  DAT_804bf144 = 0x1b;
  DAT_804bf140 = &DAT_8036deb8;
  DAT_804bf14c = 0x1c;
  DAT_804bf148 = &DAT_8036de8c;
  DAT_804bf154 = 0x1d;
  DAT_804bf150 = &DAT_8036e09c;
  DAT_804bf15c = 0x1e;
  DAT_804bf158 = &DAT_8036e0c8;
  DAT_804bf164 = 0x22;
  DAT_804bf160 = &DAT_8036dba0;
  DAT_804bf16c = 0x1f;
  DAT_804bf168 = &DAT_8036db48;
  DAT_804bf174 = 0x20;
  DAT_804bf170 = &DAT_8036db1c;
  DAT_804bf17c = 0x21;
  DAT_804bf180 = 0xffffffff;
  DAT_804bf188 = 0x23;
  DAT_804bf184 = &DAT_8036db74;
  DAT_804bf190 = &DAT_804bf068;
  DAT_804bf194 = &DAT_804bf070;
  DAT_804bf198 = &DAT_804bf078;
  DAT_804bf19c = &DAT_804bf080;
  DAT_804bf1a0 = &DAT_804bf088;
  DAT_804bf1fc = &DAT_804bf140;
  DAT_804bf208 = &DAT_804bf158;
  DAT_804bf218 = &DAT_804bf160;
  DAT_804bf21c = &DAT_804bf184;
  DAT_804bf20c = &DAT_804bf168;
  DAT_804bf210 = &DAT_804bf170;
  DAT_804bf1a4 = &DAT_804bf090;
  DAT_804bf1a8 = &DAT_804bf098;
  DAT_804bf1ac = &DAT_804bf0a0;
  DAT_804bf1b0 = &DAT_804bf0a8;
  DAT_804bf1b4 = &DAT_804bf0b0;
  DAT_804bf1b8 = &DAT_804bf0b8;
  DAT_804bf1bc = &DAT_804bf0c0;
  DAT_804bf1c0 = &DAT_804bf0c8;
  DAT_804bf1c8 = &DAT_804bf0d0;
  DAT_804bf1c4 = &DAT_804bf0d8;
  DAT_804bf1cc = &DAT_804bf0e0;
  DAT_804bf1d0 = &DAT_804bf0e8;
  DAT_804bf1d4 = &DAT_804bf0f0;
  DAT_804bf1d8 = &DAT_804bf0f8;
  DAT_804bf1dc = &DAT_804bf100;
  DAT_804bf1e0 = &DAT_804bf108;
  DAT_804bf1e4 = &DAT_804bf110;
  DAT_804bf1e8 = &DAT_804bf118;
  DAT_804bf1ec = &DAT_804bf120;
  DAT_804bf1f0 = &DAT_804bf128;
  DAT_804bf1f4 = &DAT_804bf130;
  DAT_804bf1f8 = &DAT_804bf138;
  DAT_804bf200 = &DAT_804bf148;
  DAT_804bf204 = &DAT_804bf150;
  DAT_804bf214 = &DAT_804bf178;
  *param_1 = &DAT_804bf068;
  return;
}



// ===== 8016d450 FUN_8016d450 =====

int FUN_8016d450(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8016d490 FUN_8016d490 =====

int FUN_8016d490(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8016d4d0 FUN_8016d4d0 =====

void FUN_8016d4d0(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_2 + 0xda4);
  iVar4 = *param_1;
  if ((iVar3 == 0) || (param_3 != *(int *)(iVar3 + 4))) {
    if (iVar3 != 0) {
      FUN_800b3290(param_2,*(undefined4 *)(iVar3 + 4));
    }
    piVar2 = *(int **)(param_2 + 0xda4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(piVar2,param_2);
      (**(code **)(**(int **)(param_2 + 0xda4) + 0x1c))(*(int **)(param_2 + 0xda4),param_2);
      iVar3 = param_2 + *(int *)(*(int *)(param_2 + 0xda4) + 4) * 4;
      *(int *)(iVar3 + 0xdac) = *(int *)(iVar3 + 0xdac) + 1;
      *(undefined4 *)(param_2 + 0xeb4) = *(undefined4 *)(param_2 + 0xcec);
      *(undefined4 *)(param_2 + 0xda8) = *(undefined4 *)(param_2 + 0xda4);
    }
    if (param_3 < 0x24) {
      if (param_3 < 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(iVar4 + param_3 * 4 + 0x128);
      }
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + (param_3 + -0x24) * 4 + 0x32c);
    }
    *(undefined4 *)(param_2 + 0xda4) = uVar1;
    FUN_800b2fc8(param_2);
    (**(code **)(**(int **)(param_2 + 0xda4) + 0x18))(*(int **)(param_2 + 0xda4),param_2);
    (**(code **)(**(int **)(param_2 + 0xda4) + 8))(*(int **)(param_2 + 0xda4),param_2);
  }
  return;
}



// ===== 8016d614 FUN_8016d614 =====

void FUN_8016d614(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_1;
  iVar3 = FUN_800b3260(param_2);
  piVar1 = *(int **)(param_2 + 0xda4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
    (**(code **)(**(int **)(param_2 + 0xda4) + 0x1c))(*(int **)(param_2 + 0xda4),param_2);
    iVar4 = param_2 + *(int *)(*(int *)(param_2 + 0xda4) + 4) * 4;
    *(int *)(iVar4 + 0xdac) = *(int *)(iVar4 + 0xdac) + 1;
    *(undefined4 *)(param_2 + 0xeb4) = *(undefined4 *)(param_2 + 0xcec);
    *(undefined4 *)(param_2 + 0xda8) = *(undefined4 *)(param_2 + 0xda4);
  }
  if (iVar3 < 0x24) {
    if (iVar3 < 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar5 + iVar3 * 4 + 0x128);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + (iVar3 + -0x24) * 4 + 0x32c);
  }
  *(undefined4 *)(param_2 + 0xda4) = uVar2;
  FUN_800b2fc8(param_2);
  (**(code **)(**(int **)(param_2 + 0xda4) + 0x18))(*(int **)(param_2 + 0xda4),param_2);
  (**(code **)(**(int **)(param_2 + 0xda4) + 8))(*(int **)(param_2 + 0xda4),param_2);
  return;
}



// ===== 8016d738 FUN_8016d738 =====

undefined4 FUN_8016d738(int *param_1,int param_2,int param_3)

{
  if (0x23 < param_3) {
    return *(undefined4 *)(param_2 + (param_3 + -0x24) * 4 + 0x32c);
  }
  if (param_3 < 0) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + param_3 * 4 + 0x128);
}



// ===== 8016d778 FUN_8016d778 =====

int FUN_8016d778(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8016d7d0 FUN_8016d7d0 =====

void FUN_8016d7d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = FUN_800b5b00();
  if (iVar1 != -1) {
    local_18 = (&DAT_8049e614)[iVar1 * 4];
    local_14 = (&DAT_8049e618)[iVar1 * 4];
    local_10 = (&DAT_8049e61c)[iVar1 * 4];
    FUN_800b2cdc((double)FLOAT_80574cd4,param_2,&local_18,0,0,0,0);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (0xb3 < iVar1) {
      iVar1 = 0xb3;
    }
    *(int *)(param_2 + 0x160c) = iVar1;
  }
  return;
}



// ===== 8016d89c FUN_8016d89c =====

void FUN_8016d89c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800b32f4(param_2);
  if (iVar1 == 0) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  else {
    iVar1 = FUN_800b3304();
    if (iVar1 == 0) {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
  }
  return;
}



// ===== 8016d90c FUN_8016d90c =====

void FUN_8016d90c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  double dVar2;
  int local_18 [5];
  
  uVar1 = (**(code **)(*param_2 + 0x1d4))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,0,1,0,0);
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_8014995c(local_18);
  param_2[0x354] = (int)(float)dVar2;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 2U;
  return;
}



// ===== 8016d9b0 FUN_8016d9b0 =====

void FUN_8016d9b0(undefined4 param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_800b2ea8(param_2);
  if (bVar1) {
    FUN_800b31a0(param_2,0x15);
  }
  return;
}



// ===== 8016d9f4 FUN_8016d9f4 =====

void FUN_8016d9f4(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  double dVar2;
  int local_18 [5];
  
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,0,1,0,0);
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_80149944(local_18);
  param_2[0x354] = (int)(float)dVar2;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  return;
}



// ===== 8016da9c FUN_8016da9c =====

void FUN_8016da9c(undefined4 param_1,int param_2)

{
  bool bVar1;
  
  if (((*(uint *)(param_2 + 0xe88) & 0x40) == 0) && (bVar1 = FUN_800b2ea8(param_2), bVar1)) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 8016daf0 FUN_8016daf0 =====

void FUN_8016daf0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  double dVar2;
  int local_18 [5];
  
  uVar1 = (**(code **)(*param_2 + 0x1d0))(param_2);
  FUN_800b5248((double)FLOAT_80574c70,(int)param_2,uVar1,0,1,0,0);
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar2 = FUN_80149944(local_18);
  param_2[0x354] = (int)(float)dVar2;
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
  return;
}



// ===== 8016dbcc FUN_8016dbcc =====

int FUN_8016dbcc(int param_1)

{
  return param_1 * 8 + -0x7fcc57b8;
}



// ===== 8016dbe0 FUN_8016dbe0 =====

int FUN_8016dbe0(int param_1)

{
  return param_1 * 0xc + -0x7fcc57f8;
}



// ===== 8016dbf4 FUN_8016dbf4 =====

undefined4 FUN_8016dbf4(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar2 = FUN_8016dbe0(param_1);
  cVar1 = *(char *)(iVar2 + 1);
  uVar3 = FUN_80040b64();
  if (uVar3 % 100 < (uint)(param_2 * 2 + (int)cVar1)) {
    iVar2 = FUN_8016dbe0(param_1);
    uVar4 = *(undefined4 *)(iVar2 + 4);
  }
  else {
    uVar3 = FUN_80040b64();
    if (uVar3 % 100 < param_2 * 2 + 1U) {
      iVar2 = 100;
      uVar3 = FUN_80040b64();
      iVar7 = 0;
      do {
        iVar5 = FUN_8016dbcc(iVar7);
        iVar2 = iVar2 - *(char *)(iVar5 + 4);
        if (iVar2 <= (int)(uVar3 % 100)) {
          puVar6 = (undefined4 *)FUN_8016dbcc(iVar7);
          return *puVar6;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0xb);
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_8016dbe0(param_1);
      uVar4 = *(undefined4 *)(iVar2 + 8);
    }
  }
  return uVar4;
}



// ===== 8016dd0c FUN_8016dd0c =====

uint FUN_8016dd0c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_8016dbe0(param_1);
  uVar3 = param_2 * 0x14 + (int)*(char *)(iVar1 + 1) + 0x14;
  uVar2 = FUN_80040b64();
  uVar2 = (uVar2 - (uVar2 / uVar3) * uVar3) / 10;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (10 < uVar2) {
    uVar2 = 10;
  }
  return uVar2;
}



// ===== 8016dd80 FUN_8016dd80 =====

void FUN_8016dd80(int param_1,int param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_8016dbf4(param_1,param_2);
  *param_3 = (short)uVar1;
  *(undefined1 *)(param_3 + 1) = 1;
  uVar2 = FUN_8016dd0c(param_1,param_2);
  *(char *)((int)param_3 + 3) = (char)uVar2;
  return;
}



// ===== 8016dde0 FUN_8016dde0 =====

int FUN_8016dde0(int param_1)

{
  float fVar1;
  
  FUN_80255624(param_1,FUN_8016df14,FUN_8016df74,0x174,8);
  FUN_80255624(param_1 + 0xba0,FUN_8016dfe8,FUN_8016e028,0x90,2);
  FUN_80079efc((undefined4 *)(param_1 + 0xcc0));
  fVar1 = FLOAT_80574cd8;
  *(float *)(param_1 + 0xd40) = FLOAT_80574cd8;
  *(float *)(param_1 + 0xd3c) = fVar1;
  *(float *)(param_1 + 0xd38) = fVar1;
  FUN_80255624(param_1 + 0xd54,FUN_8016dfe8,FUN_8016e028,0x90,5);
  FUN_80255624(param_1 + 0x1024,FUN_8016e080,FUN_8016e108,0x1b0,4);
  FUN_80079efc((undefined4 *)(param_1 + 0x1704));
  fVar1 = FLOAT_80574cd8;
  *(float *)(param_1 + 0x1784) = FLOAT_80574cd8;
  *(float *)(param_1 + 0x1780) = fVar1;
  *(float *)(param_1 + 0x177c) = fVar1;
  FUN_80255624(param_1 + 0x1818,FUN_8016e18c,FUN_8016e214,0x1b0,3);
  fVar1 = FLOAT_80574cd8;
  *(undefined1 *)(param_1 + 0x16e4) = 8;
  *(undefined1 *)(param_1 + 0x16f0) = 8;
  *(undefined4 *)(param_1 + 0x16f8) = 3;
  *(undefined4 *)(param_1 + 0x16f4) = 0;
  *(float *)(param_1 + 0x16e8) = fVar1;
  return param_1;
}



// ===== 8016df14 FUN_8016df14 =====

undefined4 * FUN_8016df14(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80574cd8;
  param_1[0x20] = FLOAT_80574cd8;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80255624((int)(param_1 + 0x23),FUN_80079efc,FUN_80079f14,0x74,2);
  return param_1;
}



// ===== 8016df74 FUN_8016df74 =====

int FUN_8016df74(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x8c,FUN_80079f14,0x74,2);
    FUN_80079f14(param_1,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8016dfe8 FUN_8016dfe8 =====

undefined4 * FUN_8016dfe8(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80574cd8;
  param_1[0x20] = FLOAT_80574cd8;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  return param_1;
}



// ===== 8016e028 FUN_8016e028 =====

int FUN_8016e028(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80079f14(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8016e080 FUN_8016e080 =====

undefined4 * FUN_8016e080(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80574cd8;
  param_1[0x20] = FLOAT_80574cd8;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80079efc(param_1 + 0x24);
  fVar1 = FLOAT_80574cd8;
  param_1[0x44] = FLOAT_80574cd8;
  param_1[0x43] = fVar1;
  param_1[0x42] = fVar1;
  FUN_80079efc(param_1 + 0x48);
  fVar1 = FLOAT_80574cd8;
  param_1[0x68] = FLOAT_80574cd8;
  param_1[0x67] = fVar1;
  param_1[0x66] = fVar1;
  return param_1;
}



// ===== 8016e108 FUN_8016e108 =====

int FUN_8016e108(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x120 != 0) {
      FUN_80079f14(param_1 + 0x120,-1);
    }
    if (param_1 + 0x90 != 0) {
      FUN_80079f14(param_1 + 0x90,-1);
    }
    if (param_1 != 0) {
      FUN_80079f14(param_1,-1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8016e18c FUN_8016e18c =====

undefined4 * FUN_8016e18c(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80574cd8;
  param_1[0x20] = FLOAT_80574cd8;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80079efc(param_1 + 0x24);
  fVar1 = FLOAT_80574cd8;
  param_1[0x44] = FLOAT_80574cd8;
  param_1[0x43] = fVar1;
  param_1[0x42] = fVar1;
  FUN_80079efc(param_1 + 0x48);
  fVar1 = FLOAT_80574cd8;
  param_1[0x68] = FLOAT_80574cd8;
  param_1[0x67] = fVar1;
  param_1[0x66] = fVar1;
  return param_1;
}



// ===== 8016e214 FUN_8016e214 =====

int FUN_8016e214(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x120 != 0) {
      FUN_80079f14(param_1 + 0x120,-1);
    }
    if (param_1 + 0x90 != 0) {
      FUN_80079f14(param_1 + 0x90,-1);
    }
    if (param_1 != 0) {
      FUN_80079f14(param_1,-1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8016e298 FUN_8016e298 =====

void FUN_8016e298(int param_1)

{
  if (*(char *)(param_1 + 0x16f0) == '\b') {
    *(undefined1 *)(param_1 + 0x16f0) = 0;
    FUN_8010a74c(-0x7fb46260,0xd3a);
    return;
  }
  return;
}



// ===== 8016e2c0 FUN_8016e2c0 =====

void FUN_8016e2c0(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x16f0) == '\x01') {
    *(undefined1 *)(param_1 + 0x16f0) = 2;
    uVar1 = FUN_80069478(DAT_804863d8,0);
    if ((uVar1 == 0) && (uVar1 = FUN_80171e70(param_1), (char)uVar1 < '\0')) {
      FUN_8010a74c(-0x7fb46260,0xd3c);
      return;
    }
    FUN_8010a74c(-0x7fb46260,0xd3e);
  }
  return;
}



// ===== 8016e348 FUN_8016e348 =====

void FUN_8016e348(int param_1)

{
  if (*(char *)(param_1 + 0x16f0) == '\x01') {
    *(undefined1 *)(param_1 + 0x16f0) = 3;
    FUN_8010a74c(-0x7fb46260,0xd3c);
    return;
  }
  return;
}



// ===== 8016e370 FUN_8016e370 =====

/* WARNING: Removing unreachable block (ram,0x8016f7d0) */
/* WARNING: Removing unreachable block (ram,0x8016f7c8) */
/* WARNING: Removing unreachable block (ram,0x8016f7c0) */
/* WARNING: Removing unreachable block (ram,0x8016f7b8) */
/* WARNING: Removing unreachable block (ram,0x8016f7b0) */
/* WARNING: Removing unreachable block (ram,0x8016f7a8) */
/* WARNING: Removing unreachable block (ram,0x8016e3a8) */
/* WARNING: Removing unreachable block (ram,0x8016e3a0) */
/* WARNING: Removing unreachable block (ram,0x8016e398) */
/* WARNING: Removing unreachable block (ram,0x8016e390) */
/* WARNING: Removing unreachable block (ram,0x8016e388) */
/* WARNING: Removing unreachable block (ram,0x8016e380) */

void FUN_8016e370(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  int *piVar11;
  sbyte sVar15;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined1 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  undefined8 uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  
  piVar10 = (int *)FUN_802559f8();
  FUN_80171dac((int)piVar10);
  iVar18 = 0;
  piVar14 = piVar10;
  do {
    if (piVar14[0x601] != 0) {
      iVar17 = piVar14[0x601] * 0xc;
      piVar11 = (int *)FUN_800545e4();
      if (iVar17 == 0) {
        iVar17 = 0;
      }
      else if (piVar11[4] == 0) {
        if (piVar11[8] == 0) {
          iVar17 = FUN_80040cd8(*piVar11,iVar17,piVar11[3],piVar11 + 6);
        }
        else {
          iVar17 = FUN_80094e80((int)(piVar11 + 9),0x20,iVar17);
        }
      }
      else {
        iVar17 = FUN_80040db8(*piVar11,iVar17,piVar11[3],piVar11 + 6);
      }
      piVar14[0x5e6] = iVar17;
    }
    iVar18 = iVar18 + 1;
    piVar14 = piVar14 + 1;
  } while (iVar18 < 3);
  iVar18 = 0;
  for (uVar16 = 0; uVar16 < (uint)piVar10[0x601]; uVar16 = uVar16 + 1) {
    *(undefined4 *)(piVar10[0x5e6] + iVar18) = 0;
    iVar17 = piVar10[0x5e6] + iVar18;
    iVar18 = iVar18 + 0xc;
    *(undefined4 *)(iVar17 + 4) = 0;
  }
  iVar18 = 0;
  for (uVar16 = 0; uVar16 < (uint)piVar10[0x602]; uVar16 = uVar16 + 1) {
    *(undefined4 *)(piVar10[0x5e7] + iVar18) = 0;
    iVar17 = piVar10[0x5e7] + iVar18;
    iVar18 = iVar18 + 0xc;
    *(undefined4 *)(iVar17 + 4) = 0;
  }
  iVar18 = 0;
  for (uVar16 = 0; uVar16 < (uint)piVar10[0x603]; uVar16 = uVar16 + 1) {
    *(undefined4 *)(piVar10[0x5e8] + iVar18) = 0;
    iVar17 = piVar10[0x5e8] + iVar18;
    iVar18 = iVar18 + 0xc;
    *(undefined4 *)(iVar17 + 4) = 0;
  }
  iVar17 = 0;
  iVar18 = 0;
  iVar22 = 0;
  iVar21 = 0;
  iVar20 = 0;
  do {
    uVar16 = (uint)*(ushort *)((int)&DAT_80499240 + iVar18);
    sVar15 = FUN_800cd6e4(uVar16);
    if (uVar16 != 0x2e8) {
      uVar12 = 1 << sVar15;
      uVar19 = (undefined1)iVar17;
      if ((uVar12 & 0x1fe0) == 0) {
        if ((uVar12 & 0x1e000) == 0) {
          if ((uVar12 & 0x60000) != 0) {
            *(undefined1 *)(piVar10[0x5e8] + iVar20 + 8) = uVar19;
            iVar13 = FUN_800bede4(-0x7fb8d0b8,uVar16);
            *(int *)(piVar10[0x5e8] + iVar20) = iVar13;
            piVar14 = (int *)FUN_800545e4();
            if (piVar14[4] == 0) {
              if (piVar14[8] == 0) {
                piVar14 = (int *)FUN_80040cd8(*piVar14,0x48,piVar14[3],piVar14 + 6);
              }
              else {
                piVar14 = (int *)FUN_80094e80((int)(piVar14 + 9),0x20,0x48);
              }
            }
            else {
              piVar14 = (int *)FUN_80040db8(*piVar14,0x48,piVar14[3],piVar14 + 6);
            }
            if (piVar14 != (int *)0x0) {
              FUN_800514a0(piVar14,*(int *)(piVar10[0x5e8] + iVar20));
            }
            iVar13 = piVar10[0x5e8] + iVar20;
            iVar20 = iVar20 + 0xc;
            *(int **)(iVar13 + 4) = piVar14;
          }
        }
        else {
          *(undefined1 *)(piVar10[0x5e7] + iVar21 + 8) = uVar19;
          iVar13 = FUN_800bede4(-0x7fb8d0b8,uVar16);
          *(int *)(piVar10[0x5e7] + iVar21) = iVar13;
          piVar14 = (int *)FUN_800545e4();
          if (piVar14[4] == 0) {
            if (piVar14[8] == 0) {
              piVar14 = (int *)FUN_80040cd8(*piVar14,0x48,piVar14[3],piVar14 + 6);
            }
            else {
              piVar14 = (int *)FUN_80094e80((int)(piVar14 + 9),0x20,0x48);
            }
          }
          else {
            piVar14 = (int *)FUN_80040db8(*piVar14,0x48,piVar14[3],piVar14 + 6);
          }
          if (piVar14 != (int *)0x0) {
            FUN_800514a0(piVar14,*(int *)(piVar10[0x5e7] + iVar21));
          }
          iVar13 = piVar10[0x5e7] + iVar21;
          iVar21 = iVar21 + 0xc;
          *(int **)(iVar13 + 4) = piVar14;
        }
      }
      else {
        *(undefined1 *)(piVar10[0x5e6] + iVar22 + 8) = uVar19;
        iVar13 = FUN_800bede4(-0x7fb8d0b8,uVar16);
        *(int *)(piVar10[0x5e6] + iVar22) = iVar13;
        piVar14 = (int *)FUN_800545e4();
        if (piVar14[4] == 0) {
          if (piVar14[8] == 0) {
            piVar14 = (int *)FUN_80040cd8(*piVar14,0x48,piVar14[3],piVar14 + 6);
          }
          else {
            piVar14 = (int *)FUN_80094e80((int)(piVar14 + 9),0x20,0x48);
          }
        }
        else {
          piVar14 = (int *)FUN_80040db8(*piVar14,0x48,piVar14[3],piVar14 + 6);
        }
        if (piVar14 != (int *)0x0) {
          FUN_800514a0(piVar14,*(int *)(piVar10[0x5e6] + iVar22));
        }
        iVar13 = piVar10[0x5e6] + iVar22;
        iVar22 = iVar22 + 0xc;
        *(int **)(iVar13 + 4) = piVar14;
      }
    }
    iVar17 = iVar17 + 1;
    iVar18 = iVar18 + 4;
  } while (iVar17 < 0x3c);
  uVar25 = FUN_80171eec((int)piVar10);
  uVar16 = FUN_80172618((int)piVar10,3,0);
  if (uVar16 == 0) {
    uVar16 = FUN_80172618((int)piVar10,0,0);
    if (uVar16 == 0) {
      uVar16 = FUN_80172618((int)piVar10,1,0);
      if (uVar16 == 0) {
        uVar16 = FUN_80172618((int)piVar10,2,0);
        if (uVar16 == 0) {
          piVar10[0x5be] = 3;
        }
        else {
          piVar10[0x5be] = 2;
        }
      }
      else {
        piVar10[0x5be] = 1;
      }
    }
    else {
      piVar10[0x5be] = 0;
    }
  }
  else {
    piVar10[0x5be] = 3;
  }
  if (DAT_80571100 == 1) {
    piVar10[0x604] = (int)FLOAT_80574cdc;
  }
  else {
    piVar10[0x604] = (int)FLOAT_80574ce0;
  }
  piVar10[0x1d] = -1;
  piVar10[0x7a] = -1;
  piVar10[0xd7] = -1;
  piVar10[0x134] = -1;
  piVar10[0x191] = -1;
  piVar10[0x1ee] = -1;
  piVar10[0x24b] = -1;
  piVar10[0x2a8] = -1;
  piVar10[0x605] = -1;
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar14,0x55f
                        ,1,0,0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  piVar10[0x1d] = iVar17;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      uVar25 = FUN_80040e98(*piVar14,iVar18);
    }
    else {
      uVar25 = FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    uVar25 = FUN_80040e98(*piVar14,iVar18);
  }
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar14,0x66c
                        ,1,0,0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  piVar10[0x605] = iVar17;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      FUN_80040e98(*piVar14,iVar18);
    }
    else {
      FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    FUN_80040e98(*piVar14,iVar18);
  }
  dVar38 = (double)FLOAT_80574ce4;
  dVar36 = (double)FLOAT_80574ce8;
  iVar18 = 0;
  dVar35 = (double)FLOAT_80574cec;
  dVar34 = (double)FLOAT_80574cf0;
  dVar32 = (double)FLOAT_80574cf8;
  dVar31 = (double)FLOAT_80574cfc;
  piVar14 = piVar10;
  do {
    piVar14[0x22] = (int)(float)dVar38;
    piVar14[0x21] = (int)(float)dVar38;
    (**(code **)(*piVar14 + 0xc))(piVar14);
    (**(code **)(*piVar14 + 0x1c))
              ((double)(float)piVar14[0x1e],(double)(float)piVar14[0x1f],
               (double)(float)piVar14[0x21],(double)(float)piVar14[0x22],piVar14);
    piVar14[8] = 1;
    piVar14[6] = piVar10[0x1d];
    *(undefined1 *)(piVar14 + 0xb) = 0xff;
    piVar14[10] = 0;
    piVar14[5] = (int)(float)dVar36;
    piVar14[4] = (int)(float)dVar36;
    (**(code **)(piVar14[0x23] + 0xc))(piVar14 + 0x23);
    piVar14[0x3a] = 1;
    (**(code **)(piVar14[0x23] + 0x1c))
              ((double)(float)(dVar35 * (double)(float)piVar10[0x604] + (double)(float)piVar14[0x1e]
                              ),(double)(float)piVar14[0x1f],
               (double)(float)(dVar34 * (double)(float)piVar10[0x604]),(double)FLOAT_80574cf4,
               piVar14 + 0x23);
    piVar14[0x29] = piVar10[0x605];
    piVar14[0x26] = (int)(float)dVar32;
    piVar14[0x2d] = 0;
    (**(code **)(piVar14[0x40] + 0xc))(piVar14 + 0x40);
    piVar14[0x57] = 1;
    dVar26 = (double)(float)piVar10[0x604];
    (**(code **)(piVar14[0x40] + 0x1c))
              (-(double)(float)(dVar31 * dVar26 -
                               (double)(float)(dVar35 * dVar26 + (double)(float)piVar14[0x1e])),
               (double)(float)piVar14[0x1f],(double)(float)(dVar34 * dVar26),(double)FLOAT_80574cf4,
               piVar14 + 0x40);
    iVar18 = iVar18 + 1;
    piVar14[0x46] = piVar10[0x605];
    piVar14[0x43] = (int)(float)dVar32;
    piVar14[0x4a] = 0;
    fVar4 = FLOAT_80574d0c;
    fVar3 = FLOAT_80574d08;
    fVar1 = FLOAT_80574d00;
    piVar14 = piVar14 + 0x5d;
  } while (iVar18 < 8);
  fVar2 = FLOAT_80574d00 * FLOAT_80574d08 - FLOAT_80574d04;
  piVar10[0x30a] = (int)FLOAT_80574d00;
  piVar10[0x309] = (int)fVar1;
  piVar10[0x306] = (int)-fVar2;
  piVar10[0x307] = (int)-(fVar1 * fVar3 - fVar4);
  (**(code **)(piVar10[0x2e8] + 0xc))(piVar10 + 0x2e8);
  (**(code **)(piVar10[0x2e8] + 0x1c))
            ((double)(float)piVar10[0x306],(double)(float)piVar10[0x307],
             (double)(float)piVar10[0x309],(double)(float)piVar10[0x30a],piVar10 + 0x2e8);
  iVar18 = piVar10[0x1d];
  piVar10[0x2ee] = iVar18;
  if ((iVar18 != 0) && (iVar18 = FUN_8004c630(iVar18), 1 < iVar18)) {
    piVar10[0x2ef] = 1;
  }
  fVar5 = FLOAT_80574d04;
  fVar2 = FLOAT_80574cd8;
  fVar4 = (float)piVar10[0x306] + FLOAT_80574cd8;
  dVar31 = (double)fVar4;
  fVar1 = FLOAT_80574d04 * FLOAT_80574d08 - FLOAT_80574d04;
  dVar32 = (double)(float)piVar10[0x307];
  fVar3 = FLOAT_80574d04 * FLOAT_80574d08 - FLOAT_80574d0c;
  *(undefined1 *)(piVar10 + 0x2f3) = 0xc0;
  piVar10[0x2f2] = 0;
  piVar10[0x2ed] = piVar10[0x309];
  piVar10[0x2ec] = piVar10[0x30a];
  piVar10[0x30b] = (int)fVar2;
  piVar10[0x2e9] = (int)fVar4;
  piVar10[0x2ea] = piVar10[0x307];
  piVar10[0x32e] = (int)fVar5;
  piVar10[0x32d] = (int)fVar5;
  piVar10[0x32a] = (int)-fVar1;
  piVar10[0x32b] = (int)-fVar3;
  (**(code **)(piVar10[0x30c] + 0xc))(piVar10 + 0x30c);
  (**(code **)(piVar10[0x30c] + 0x1c))
            ((double)(float)piVar10[0x32a],(double)(float)piVar10[0x32b],
             (double)(float)piVar10[0x32d],(double)(float)piVar10[0x32e],piVar10 + 0x30c);
  iVar18 = piVar10[0x1d];
  piVar10[0x312] = iVar18;
  if ((iVar18 != 0) && (iVar18 = FUN_8004c630(iVar18), 8 < iVar18)) {
    piVar10[0x313] = 8;
  }
  fVar4 = FLOAT_80574ce4;
  fVar3 = FLOAT_80574cd8;
  fVar1 = (float)piVar10[0x32a] + FLOAT_80574cd8;
  dVar34 = (double)(float)piVar10[0x32b];
  *(undefined1 *)(piVar10 + 0x317) = 0x40;
  piVar10[0x316] = 0;
  piVar10[0x311] = piVar10[0x32d];
  piVar10[0x310] = piVar10[0x32e];
  piVar10[0x323] = 1;
  piVar10[0x324] = 2;
  piVar10[0x32f] = (int)fVar3;
  piVar10[0x30d] = (int)fVar1;
  piVar10[0x30e] = piVar10[0x32b];
  piVar10[0x352] = (int)fVar4;
  piVar10[0x351] = (int)fVar4;
  (**(code **)(piVar10[0x330] + 0xc))(piVar10 + 0x330);
  piVar10[0x347] = 1;
  (**(code **)(piVar10[0x330] + 0x1c))
            ((double)(float)piVar10[0x34e],(double)(float)piVar10[0x34f],
             (double)(float)piVar10[0x351],(double)(float)piVar10[0x352],piVar10 + 0x330);
  iVar18 = piVar10[0x1d];
  piVar10[0x336] = iVar18;
  if ((iVar18 != 0) && (iVar18 = FUN_8004c630(iVar18), 8 < iVar18)) {
    piVar10[0x337] = 8;
  }
  fVar2 = FLOAT_80574d14;
  fVar4 = FLOAT_80574d10;
  fVar3 = FLOAT_80574d00;
  fVar1 = (float)piVar10[0x309] * FLOAT_80574d08 - FLOAT_80574d04;
  piVar10[0x33a] = 0;
  *(undefined1 *)(piVar10 + 0x5e5) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0x1795) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0x1796) = 0xff;
  *(undefined1 *)((int)piVar10 + 0x1797) = 0xff;
  *(undefined1 *)(piVar10 + 0x343) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0xd0d) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0xd0e) = 0xff;
  *(undefined1 *)((int)piVar10 + 0xd0f) = 0xff;
  *(undefined1 *)(piVar10 + 0x344) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0xd11) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0xd12) = 0xff;
  *(undefined1 *)((int)piVar10 + 0xd13) = 0xff;
  *(undefined1 *)(piVar10 + 0x345) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0xd15) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0xd16) = 0xff;
  *(undefined1 *)((int)piVar10 + 0xd17) = 0xff;
  *(undefined1 *)(piVar10 + 0x346) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0xd19) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0xd1a) = 0xff;
  *(undefined1 *)((int)piVar10 + 0xd1b) = 0xff;
  piVar10[0x372] = -1;
  piVar10[0x396] = -1;
  piVar10[0x3ba] = -1;
  piVar10[0x3de] = -1;
  piVar10[0x402] = -1;
  piVar10[0x376] = (int)fVar3;
  piVar10[0x377] = (int)fVar4;
  piVar10[0x373] = (int)-fVar1;
  piVar10[0x374] = (int)fVar2;
  (**(code **)(piVar10[0x355] + 0xc))(piVar10 + 0x355);
  piVar10[0x36c] = 1;
  (**(code **)(piVar10[0x355] + 0x1c))
            ((double)(float)piVar10[0x373],(double)(float)piVar10[0x374],
             (double)(float)piVar10[0x376],(double)(float)piVar10[0x377],piVar10 + 0x355);
  fVar1 = (FLOAT_80574d18 - (float)piVar10[0x376]) * FLOAT_80574d08;
  piVar10[0x35b] = -1;
  piVar10[0x36d] = 1;
  *(undefined1 *)(piVar10 + 0x368) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xda1) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xda2) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xda3) = 0xc0;
  *(undefined1 *)(piVar10 + 0x369) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xda5) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xda6) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xda7) = 0xc0;
  *(undefined1 *)(piVar10 + 0x36a) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xda9) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xdaa) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xdab) = 0xc0;
  *(undefined1 *)(piVar10 + 0x36b) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xdad) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xdae) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xdaf) = 0xc0;
  piVar10[0x35f] = 0;
  piVar10[0x39a] = (int)fVar1;
  piVar10[0x39b] = piVar10[0x377];
  piVar10[0x397] = (int)((float)piVar10[0x373] - fVar1);
  piVar10[0x398] = piVar10[0x374];
  (**(code **)(piVar10[0x379] + 0xc))(piVar10 + 0x379);
  piVar10[0x390] = 1;
  (**(code **)(piVar10[0x379] + 0x1c))
            ((double)(float)piVar10[0x397],(double)(float)piVar10[0x398],
             (double)(float)piVar10[0x39a],(double)(float)piVar10[0x39b],piVar10 + 0x379);
  fVar1 = (FLOAT_80574d18 - (float)piVar10[0x376]) * FLOAT_80574d08;
  piVar10[0x37f] = -1;
  piVar10[0x391] = 1;
  *(undefined1 *)(piVar10 + 0x38c) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xe31) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xe32) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xe33) = 0;
  *(undefined1 *)(piVar10 + 0x38d) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xe35) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xe36) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xe37) = 0xc0;
  *(undefined1 *)(piVar10 + 0x38e) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xe39) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xe3a) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xe3b) = 0;
  *(undefined1 *)(piVar10 + 0x38f) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xe3d) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xe3e) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xe3f) = 0xc0;
  piVar10[899] = 0;
  piVar10[0x3be] = (int)fVar1;
  piVar10[0x3bf] = piVar10[0x377];
  piVar10[0x3bb] = (int)((float)piVar10[0x373] + (float)piVar10[0x376]);
  piVar10[0x3bc] = piVar10[0x374];
  (**(code **)(piVar10[0x39d] + 0xc))(piVar10 + 0x39d);
  piVar10[0x3b4] = 1;
  dVar35 = (double)(float)piVar10[0x3bc];
  dVar36 = (double)(float)piVar10[0x3be];
  dVar38 = (double)(float)piVar10[0x3bf];
  uVar25 = (**(code **)(piVar10[0x39d] + 0x1c))((double)(float)piVar10[0x3bb],piVar10 + 0x39d);
  piVar10[0x3a3] = -1;
  piVar10[0x3b5] = 1;
  *(undefined1 *)(piVar10 + 0x3b0) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xec1) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xec2) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xec3) = 0xc0;
  *(undefined1 *)(piVar10 + 0x3b1) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xec5) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xec6) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xec7) = 0;
  *(undefined1 *)(piVar10 + 0x3b2) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xec9) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xeca) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xecb) = 0xc0;
  *(undefined1 *)(piVar10 + 0x3b3) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xecd) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xece) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xecf) = 0;
  piVar10[0x3a7] = 0;
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,dVar35,dVar36,dVar38,dVar34,dVar31,dVar32,param_8,piVar14,0x562,1,0,
                        0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar20 = FUN_8004bf2c(iVar17,0);
  fVar2 = FLOAT_80574d28;
  fVar4 = FLOAT_80574d24;
  fVar3 = FLOAT_80574d20;
  fVar1 = FLOAT_80574d1c;
  piVar10[0x3de] = iVar20;
  piVar10[0x3e2] = (int)fVar1;
  piVar10[0x3e3] = (int)fVar3;
  piVar10[0x3df] = (int)fVar4;
  piVar10[0x3e0] = (int)fVar2;
  (**(code **)(piVar10[0x3c1] + 0xc))(piVar10 + 0x3c1);
  piVar10[0x3d8] = 1;
  (**(code **)(piVar10[0x3c1] + 0x1c))
            ((double)(float)piVar10[0x3df],(double)(float)piVar10[0x3e0],
             (double)(float)piVar10[0x3e2],(double)(float)piVar10[0x3e3],piVar10 + 0x3c1);
  piVar10[0x3cb] = 0;
  piVar10[0x3c7] = piVar10[0x3de];
  iVar17 = FUN_8004bf2c(iVar17,0);
  fVar2 = FLOAT_80574d2c;
  fVar4 = FLOAT_80574d28;
  fVar3 = FLOAT_80574d20;
  fVar1 = FLOAT_80574d1c;
  piVar10[0x402] = iVar17;
  piVar10[0x406] = (int)fVar1;
  piVar10[0x407] = (int)fVar3;
  piVar10[0x403] = (int)fVar2;
  piVar10[0x404] = (int)fVar4;
  (**(code **)(piVar10[0x3e5] + 0xc))(piVar10 + 0x3e5);
  piVar10[0x3fc] = 1;
  dVar35 = (double)(float)piVar10[0x404];
  dVar36 = (double)(float)piVar10[0x406];
  dVar38 = (double)(float)piVar10[0x407];
  (**(code **)(piVar10[0x3e5] + 0x1c))((double)(float)piVar10[0x403],piVar10 + 0x3e5);
  fVar3 = FLOAT_80574ce0;
  fVar1 = FLOAT_80574cd8;
  piVar10[0x3f4] = (int)FLOAT_80574ce0;
  piVar10[0x3f5] = (int)fVar1;
  piVar10[0x3f6] = (int)fVar1;
  piVar10[0x3f7] = (int)fVar3;
  piVar10[0x3eb] = piVar10[0x402];
  piVar10[0x3ef] = 0;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      uVar25 = FUN_80040e98(*piVar14,iVar18);
    }
    else {
      uVar25 = FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    uVar25 = FUN_80040e98(*piVar14,iVar18);
  }
  piVar10[0x426] = -1;
  piVar10[0x44a] = -1;
  piVar10[0x46e] = -1;
  piVar10[0x492] = -1;
  piVar10[0x4b6] = -1;
  piVar10[0x4da] = -1;
  piVar10[0x4fe] = -1;
  piVar10[0x522] = -1;
  piVar10[0x546] = -1;
  piVar10[0x56a] = -1;
  piVar10[0x58e] = -1;
  piVar10[0x5b2] = -1;
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,dVar35,dVar36,dVar38,dVar34,dVar31,dVar32,param_8,piVar14,0x574,1,0,
                        0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  piVar10[0x426] = iVar17;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      uVar25 = FUN_80040e98(*piVar14,iVar18);
    }
    else {
      uVar25 = FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    uVar25 = FUN_80040e98(*piVar14,iVar18);
  }
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,dVar35,dVar36,dVar38,dVar34,dVar31,dVar32,param_8,piVar14,0x560,1,0,
                        0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  piVar10[0x46e] = iVar17;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      FUN_80040e98(*piVar14,iVar18);
    }
    else {
      FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    FUN_80040e98(*piVar14,iVar18);
  }
  fVar9 = FLOAT_80574d50;
  fVar8 = FLOAT_80574d4c;
  fVar7 = FLOAT_80574d48;
  fVar6 = FLOAT_80574d44;
  fVar5 = FLOAT_80574d40;
  fVar2 = FLOAT_80574d3c;
  fVar4 = FLOAT_80574d38;
  fVar3 = FLOAT_80574d34;
  fVar1 = FLOAT_80574d30;
  piVar11 = piVar10 + 0x409;
  piVar23 = piVar10 + 0x42d;
  dVar38 = (double)FLOAT_80574d34;
  piVar24 = piVar10 + 0x451;
  dVar34 = -(double)(FLOAT_80574d30 * FLOAT_80574d08 - FLOAT_80574d04);
  dVar36 = (double)FLOAT_80574d38;
  dVar35 = (double)FLOAT_80574d3c;
  iVar18 = 0;
  piVar10[0x42a] = (int)FLOAT_80574d30;
  dVar33 = (double)FLOAT_80574cd8;
  piVar10[0x42b] = (int)fVar3;
  dVar31 = DOUBLE_80574d58;
  piVar10[0x44e] = (int)fVar3;
  dVar32 = DOUBLE_80574d60;
  piVar10[0x44f] = (int)fVar3;
  dVar37 = (double)FLOAT_80574d68;
  piVar10[0x472] = (int)fVar4;
  dVar39 = (double)FLOAT_80574d6c;
  piVar10[0x473] = (int)fVar2;
  dVar26 = (double)FLOAT_80574d70;
  piVar10[0x496] = (int)fVar1;
  piVar10[0x497] = (int)fVar3;
  piVar10[0x4ba] = (int)fVar3;
  piVar10[0x4bb] = (int)fVar3;
  piVar10[0x4de] = (int)fVar4;
  piVar10[0x4df] = (int)fVar2;
  piVar10[0x502] = (int)fVar1;
  piVar10[0x503] = (int)fVar3;
  piVar10[0x526] = (int)fVar3;
  piVar10[0x527] = (int)fVar3;
  piVar10[0x54a] = (int)fVar4;
  piVar10[0x54b] = (int)fVar2;
  piVar10[0x56e] = (int)fVar1;
  piVar10[0x56f] = (int)fVar3;
  piVar10[0x592] = (int)fVar3;
  piVar10[0x593] = (int)fVar3;
  piVar10[0x5b6] = (int)fVar4;
  piVar10[0x5b7] = (int)fVar2;
  piVar10[0x427] = (int)(float)dVar34;
  piVar10[0x428] = (int)fVar5;
  piVar10[0x493] = (int)fVar6;
  piVar10[0x494] = (int)fVar7;
  piVar10[0x4ff] = (int)(float)dVar34;
  piVar10[0x500] = (int)fVar8;
  piVar10[0x56b] = (int)fVar9;
  piVar10[0x56c] = (int)fVar7;
  piVar14 = piVar10;
  do {
    (**(code **)(*piVar11 + 0xc))(piVar11);
    (**(code **)(*piVar11 + 0x1c))
              ((double)(float)piVar14[0x427],(double)(float)piVar14[0x428],
               (double)(float)piVar14[0x42a],(double)(float)piVar14[0x42b],piVar11);
    iVar17 = piVar10[0x426];
    piVar14[0x40f] = iVar17;
    if ((iVar17 != 0) && (iVar17 = FUN_8004c630(iVar17), 2 < iVar17)) {
      piVar14[0x410] = 2;
    }
    *(undefined1 *)(piVar14 + 0x414) = 0xff;
    piVar14[0x413] = 0;
    piVar14[0x42c] = (int)(float)dVar33;
    piVar14[0x40e] = (int)((float)piVar10[0x604] * (float)piVar14[0x42a]);
    piVar14[0x40d] = piVar14[0x42b];
    fVar1 = (float)((dVar31 - (double)(float)piVar10[0x604]) * (double)(float)piVar14[0x42a] *
                   dVar32);
    piVar14[0x42c] = (int)fVar1;
    piVar14[0x40a] = (int)((float)piVar14[0x427] + fVar1);
    piVar14[0x40b] = piVar14[0x428];
    piVar14[1099] = (int)(float)(dVar37 + (double)(float)piVar14[0x427]);
    piVar14[0x44c] = piVar14[0x428];
    (**(code **)(*piVar23 + 0xc))(piVar23);
    (**(code **)(*piVar23 + 0x1c))
              ((double)(float)piVar14[1099],(double)(float)piVar14[0x44c],
               (double)(float)piVar14[0x44e],(double)(float)piVar14[0x44f],piVar23);
    iVar17 = piVar10[0x1d];
    piVar14[0x433] = iVar17;
    if (iVar17 != 0) {
      iVar17 = FUN_8004c630(iVar17);
      if (iVar18 + 2 < iVar17) {
        piVar14[0x434] = iVar18 + 2;
      }
    }
    *(undefined1 *)(piVar14 + 0x438) = 0xff;
    piVar14[0x437] = 0;
    piVar14[0x450] = (int)(float)dVar33;
    piVar14[0x432] = (int)((float)piVar10[0x604] * (float)piVar14[0x44e]);
    piVar14[0x431] = piVar14[0x44f];
    fVar1 = (float)((dVar31 - (double)(float)piVar10[0x604]) * (double)(float)piVar14[0x42a] *
                   dVar32);
    piVar14[0x450] = (int)fVar1;
    piVar14[0x42e] = (int)((float)piVar14[1099] + fVar1);
    piVar14[0x42f] = piVar14[0x44c];
    piVar14[0x46f] = (int)(float)(dVar39 + (double)(float)piVar14[0x427]);
    piVar14[0x470] = (int)(float)(dVar26 + (double)(float)piVar14[0x428]);
    (**(code **)(*piVar24 + 0xc))(piVar24);
    dVar29 = (double)(float)piVar14[0x472];
    dVar30 = (double)(float)piVar14[0x473];
    (**(code **)(*piVar24 + 0x1c))
              ((double)(float)piVar14[0x46f],(double)(float)piVar14[0x470],piVar24);
    iVar18 = iVar18 + 1;
    piVar11 = piVar11 + 0x6c;
    piVar14[0x457] = piVar10[0x46e];
    piVar23 = piVar23 + 0x6c;
    piVar24 = piVar24 + 0x6c;
    *(undefined1 *)(piVar14 + 0x45c) = 0xff;
    piVar14[0x45b] = 0;
    piVar14[0x474] = (int)(float)dVar33;
    piVar14[0x456] = (int)((float)piVar10[0x604] * (float)piVar14[0x472]);
    piVar14[0x455] = piVar14[0x473];
    fVar1 = (float)((dVar31 - (double)(float)piVar10[0x604]) * (double)(float)piVar14[0x44e] *
                   dVar32);
    dVar27 = (double)fVar1;
    piVar14[0x474] = (int)fVar1;
    dVar28 = (double)(float)piVar14[0x470];
    piVar14[0x452] = (int)(float)((double)(float)piVar14[0x46f] + dVar27);
    piVar14[0x453] = piVar14[0x470];
    piVar14 = piVar14 + 0x6c;
  } while (iVar18 < 4);
  if ((piVar10[0x457] != 0) && (iVar18 = FUN_8004c630(piVar10[0x457]), 0 < iVar18)) {
    piVar10[0x458] = 0;
  }
  if ((piVar10[0x4c3] != 0) && (iVar18 = FUN_8004c630(piVar10[0x4c3]), 0 < iVar18)) {
    piVar10[0x4c4] = 0;
  }
  if ((piVar10[0x52f] != 0) && (iVar18 = FUN_8004c630(piVar10[0x52f]), 0 < iVar18)) {
    piVar10[0x530] = 0;
  }
  if ((piVar10[0x59b] != 0) && (iVar18 = FUN_8004c630(piVar10[0x59b]), 0 < iVar18)) {
    piVar10[0x59c] = 0;
  }
  fVar1 = FLOAT_80574cd8;
  *(undefined1 *)(piVar10 + 0x5bc) = 8;
  *(undefined1 *)(piVar10 + 0x5b9) = 8;
  piVar10[0x5bd] = 0;
  piVar10[0x5ba] = (int)fVar1;
  piVar10[0x5bb] = (int)fVar1;
  piVar10[0x5de] = -1;
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(dVar27,dVar28,dVar29,dVar30,dVar34,dVar35,dVar36,dVar38,piVar14,0x561,1,0,
                        0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  fVar4 = FLOAT_80574d78;
  fVar3 = FLOAT_80574d74;
  fVar1 = FLOAT_80574d3c;
  dVar26 = (double)FLOAT_80574d74;
  dVar31 = DOUBLE_80574d58 - (double)(float)piVar10[0x604];
  dVar35 = (double)FLOAT_80574d3c;
  piVar10[0x5de] = iVar17;
  dVar34 = (double)FLOAT_80574d08;
  dVar32 = (double)FLOAT_80574d04;
  dVar31 = dVar26 * dVar31 * DOUBLE_80574d60;
  piVar10[0x5e2] = (int)fVar3;
  piVar10[0x5e3] = (int)fVar1;
  piVar10[0x5e0] = (int)fVar4;
  piVar10[0x5df] = (int)-(float)(dVar26 * dVar34 - dVar32);
  piVar10[0x5e4] = (int)(float)dVar31;
  (**(code **)(piVar10[0x5c1] + 0xc))(piVar10 + 0x5c1);
  piVar10[0x5d8] = 1;
  (**(code **)(piVar10[0x5c1] + 0x1c))
            ((double)(float)piVar10[0x5df],(double)(float)piVar10[0x5e0],
             (double)(float)piVar10[0x5e2],(double)(float)piVar10[0x5e3],piVar10 + 0x5c1);
  dVar31 = (double)(float)piVar10[0x5e0];
  dVar34 = (double)(float)piVar10[0x5e3];
  dVar32 = (double)(float)piVar10[0x5e2];
  piVar10[0x5c4] = (int)FLOAT_80574d7c;
  piVar10[0x5c7] = piVar10[0x5de];
  piVar10[0x5d9] = 1;
  piVar10[0x5cb] = 0;
  *(undefined1 *)(piVar10 + 0x5d4) = 0x58;
  *(undefined1 *)((int)piVar10 + 0x1751) = 0x28;
  *(undefined1 *)((int)piVar10 + 0x1752) = 0xc;
  *(undefined1 *)((int)piVar10 + 0x1753) = 0xc0;
  *(undefined1 *)(piVar10 + 0x5d5) = 0x58;
  *(undefined1 *)((int)piVar10 + 0x1755) = 0x28;
  *(undefined1 *)((int)piVar10 + 0x1756) = 0xc;
  *(undefined1 *)((int)piVar10 + 0x1757) = 0xc0;
  *(undefined1 *)(piVar10 + 0x5d6) = 0x58;
  *(undefined1 *)((int)piVar10 + 0x1759) = 0x28;
  *(undefined1 *)((int)piVar10 + 0x175a) = 0xc;
  *(undefined1 *)((int)piVar10 + 0x175b) = 0xc0;
  *(undefined1 *)(piVar10 + 0x5d7) = 0x58;
  *(undefined1 *)((int)piVar10 + 0x175d) = 0x28;
  *(undefined1 *)((int)piVar10 + 0x175e) = 0xc;
  *(undefined1 *)((int)piVar10 + 0x175f) = 0xc0;
  piVar10[0x5c2] = piVar10[0x5df];
  piVar10[0x5c3] = piVar10[0x5e0];
  piVar10[0x5c6] = piVar10[0x5e2];
  piVar10[0x5c5] = piVar10[0x5e3];
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      uVar25 = FUN_80040e98(*piVar14,iVar18);
    }
    else {
      uVar25 = FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    uVar25 = FUN_80040e98(*piVar14,iVar18);
  }
  FUN_80141170(uVar25,dVar31,dVar32,dVar34,dVar35,dVar26,dVar36,dVar38,0x15);
  FUN_80172770(uVar25,dVar31,dVar32,dVar34,dVar35,dVar26,dVar36,dVar38);
  FUN_80255a44();
  return;
}



// ===== 8016f7f0 FUN_8016f7f0 =====

/* WARNING: Removing unreachable block (ram,0x801702a0) */
/* WARNING: Removing unreachable block (ram,0x80170298) */
/* WARNING: Removing unreachable block (ram,0x80170290) */
/* WARNING: Removing unreachable block (ram,0x8016f810) */
/* WARNING: Removing unreachable block (ram,0x8016f808) */
/* WARNING: Removing unreachable block (ram,0x8016f800) */

void FUN_8016f7f0(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8)

{
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ushort *puVar9;
  sbyte sVar14;
  undefined2 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  wchar_t *pwVar13;
  undefined1 uVar15;
  undefined1 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar24;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  short asStack_370 [64];
  short asStack_2f0 [64];
  undefined1 auStack_270 [128];
  undefined1 auStack_1f0 [128];
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  int iStack_64;
  longlong local_60;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  iVar6 = FUN_80255a04();
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  if (*(char *)(iVar6 + 0x16f0) != '\b') {
    FUN_801712a4(iVar6);
    if (*(char *)(iVar6 + 0x16f0) == '\x01') {
      uStack_6c = *(undefined4 *)(iVar6 + 0xd50);
      local_378 = FLOAT_80574cd8;
      local_37c = FLOAT_80574cd8;
      local_380 = FLOAT_80574cd8;
      local_384 = FLOAT_80574cd8;
      local_388 = FLOAT_80574cd8;
      local_38c = FLOAT_80574cd8;
      dVar20 = FUN_80262704((double)(FLOAT_80574d80 *
                                    ((float)((double)CONCAT44(local_70,uStack_6c) - DOUBLE_80574de0)
                                    / FLOAT_80574d70)));
      param_7 = (double)*(float *)(iVar6 + 0xc24);
      param_8 = (double)(float)dVar20;
      local_380 = (float)(DOUBLE_80574d88 * param_7 * param_8 + param_7);
      local_37c = (float)(DOUBLE_80574d88 * (double)*(float *)(iVar6 + 0xc28) * param_8 +
                         (double)*(float *)(iVar6 + 0xc28));
      local_38c = -(local_380 * FLOAT_80574d08 - FLOAT_80574d04);
      local_388 = -(local_37c * FLOAT_80574d08 - FLOAT_80574d0c);
      *(float *)(iVar6 + 0xbb4) = local_380;
      *(float *)(iVar6 + 0xbb0) = local_37c;
      *(float *)(iVar6 + 0xba4) = local_38c + *(float *)(iVar6 + 0xc2c);
      *(float *)(iVar6 + 0xba8) = local_388;
      FUN_8005250c(iVar6 + 0xba0);
      dVar23 = DOUBLE_80574de8;
      dVar24 = DOUBLE_80574da8;
      dVar22 = DOUBLE_80574da0;
      dVar20 = DOUBLE_80574d90;
      iStack_64 = *(int *)(iVar6 + 0xd50);
      dVar21 = ((double)CONCAT44(local_68,iStack_64) - DOUBLE_80574de0) / DOUBLE_80574d98;
      *(undefined4 *)(iVar6 + 0xbc8) = 1;
      dVar20 = (double)(float)(dVar20 * dVar21);
      uVar11 = (uint)(dVar20 / dVar22);
      local_60 = (longlong)(int)uVar11;
      uStack_6c = uVar11 ^ 0x80000000;
      if (-(dVar22 * ((double)(CONCAT44(local_70,uVar11) ^ 0x80000000) - dVar23) - dVar20) < dVar24)
      {
        dVar20 = FUN_80262704(dVar20);
        dVar20 = -(double)(float)dVar20;
      }
      else {
        dVar20 = FUN_80262704(dVar20);
        dVar20 = (double)(float)dVar20;
      }
      dVar22 = DOUBLE_80574d60 * (double)*(float *)(iVar6 + 0xcb4);
      local_390 = local_378;
      local_398 = (float)(dVar22 * dVar20 +
                         DOUBLE_80574d60 * (double)*(float *)(iVar6 + 0xcb4) + DOUBLE_80574d58);
      local_394 = (float)(dVar22 * dVar20 +
                         DOUBLE_80574d60 * (double)*(float *)(iVar6 + 0xcb8) + DOUBLE_80574d58);
      local_380 = local_398;
      local_37c = local_394;
      FUN_802343c8((double)FLOAT_80574db0,&local_398,&local_398);
      param_6 = (double)local_398;
      param_5 = (double)local_394;
      param_2 = -(double)(float)(param_6 * (double)FLOAT_80574d08 - (double)FLOAT_80574d04);
      param_4 = (double)local_390;
      local_388 = -(float)(param_5 * (double)FLOAT_80574d08 - (double)FLOAT_80574d0c);
      fVar1 = (float)(param_2 + (double)*(float *)(iVar6 + 0xcbc));
      param_3 = (double)fVar1;
      dVar22 = (double)FLOAT_80574cd8;
      local_380 = local_398;
      local_37c = local_394;
      local_378 = local_390;
      *(float *)(iVar6 + 0xc44) = local_398;
      *(float *)(iVar6 + 0xc40) = local_394;
      local_38c = (float)param_2;
      *(float *)(iVar6 + 0xc34) = fVar1;
      *(float *)(iVar6 + 0xc38) = local_388;
      fVar1 = FLOAT_80574ce4;
      if (dVar20 <= dVar22) {
        dVar20 = -dVar20;
      }
      dVar22 = (double)FLOAT_80574ce0;
      *(undefined1 *)(iVar6 + 0xc7c) = 0xff;
      *(undefined1 *)(iVar6 + 0xc7d) = 0xff;
      *(undefined1 *)(iVar6 + 0xc7e) = 200;
      iVar18 = (int)(fVar1 * (float)(dVar22 - dVar20));
      local_60 = (longlong)iVar18;
      *(undefined1 *)(iVar6 + 0xc80) = 0xff;
      *(undefined1 *)(iVar6 + 0xc81) = 0xff;
      *(undefined1 *)(iVar6 + 0xc82) = 200;
      uVar15 = (undefined1)iVar18;
      *(undefined1 *)(iVar6 + 0xc7f) = uVar15;
      *(undefined1 *)(iVar6 + 0xc83) = uVar15;
      *(undefined1 *)(iVar6 + 0xc84) = 0xff;
      *(undefined1 *)(iVar6 + 0xc85) = 0xff;
      *(undefined1 *)(iVar6 + 0xc86) = 200;
      *(undefined1 *)(iVar6 + 0xc87) = uVar15;
      *(undefined1 *)(iVar6 + 0xc88) = 0xff;
      *(undefined1 *)(iVar6 + 0xc89) = 0xff;
      *(undefined1 *)(iVar6 + 0xc8a) = 200;
      *(undefined1 *)(iVar6 + 0xc8b) = uVar15;
      FUN_8005250c(iVar6 + 0xc30);
      *(undefined4 *)(iVar6 + 0xc58) = 1;
      FUN_8005250c(iVar6 + 0x1024);
      *(undefined4 *)(iVar6 + 0x104c) = 1;
      FUN_8005250c(iVar6 + 0x1384);
      *(undefined4 *)(iVar6 + 0x13ac) = 1;
      FUN_8005250c(iVar6 + 0x10b4);
      *(undefined4 *)(iVar6 + 0x10dc) = 1;
      FUN_8005250c(iVar6 + 0x1414);
      *(undefined4 *)(iVar6 + 0x143c) = 1;
      FUN_8005250c(iVar6 + 0x1144);
      *(undefined4 *)(iVar6 + 0x116c) = 1;
      FUN_8005250c(iVar6 + 0x14a4);
      *(undefined4 *)(iVar6 + 0x14cc) = 1;
      if ((8 < *(uint *)(iVar6 + *(int *)(iVar6 + 0x16f8) * 4 + 0x1804)) &&
         (*(int *)(iVar6 + 0x16f8) != 3)) {
        FUN_8005250c(iVar6 + 0x11d4);
        *(undefined4 *)(iVar6 + 0x11fc) = 1;
        FUN_8005250c(iVar6 + 0x1534);
        *(undefined4 *)(iVar6 + 0x155c) = 1;
        FUN_8005250c(iVar6 + 0x1264);
        *(undefined4 *)(iVar6 + 0x128c) = 1;
        FUN_8005250c(iVar6 + 0x15c4);
        *(undefined4 *)(iVar6 + 0x15ec) = 1;
        FUN_8005250c(iVar6 + 0x12f4);
        *(undefined4 *)(iVar6 + 0x131c) = 1;
        FUN_8005250c(iVar6 + 0x1654);
        *(undefined4 *)(iVar6 + 0x167c) = 1;
      }
    }
    dVar20 = (double)FLOAT_80574d20;
    dVar22 = (double)FLOAT_80574db4;
    iVar17 = 0;
    dVar24 = (double)FLOAT_80574cfc;
    iVar18 = iVar6;
    do {
      FUN_8005250c(iVar18);
      *(undefined4 *)(iVar18 + 0x28) = 1;
      if ((*(char *)(iVar6 + 0x16f0) == '\x01') && (iVar7 = FUN_80171bf4(iVar6,iVar17), iVar7 != 0))
      {
        FUN_80171c4c(iVar6,iVar17);
        uVar8 = FUN_80171bf4(iVar6,iVar17);
        FUN_8007b03c(&DAT_803cb934,uVar8);
        puVar9 = FUN_80171b5c(iVar6,iVar17);
        sVar14 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar9);
        if (((1 << sVar14 & 0x1ffe0U) == 0) && (*(int *)(iVar6 + 0x16f8) != 3)) {
          puVar10 = FUN_80171b5c(iVar6,iVar17);
          if (*(byte *)(puVar10 + 1) < 10) {
            fVar1 = (float)(dVar20 + (double)*(float *)(iVar18 + 0x7c));
            param_2 = (double)fVar1;
            *(float *)(iVar18 + 0x90) =
                 -(float)(dVar24 * (double)*(float *)(iVar6 + 0x1810) -
                         (double)(float)(dVar22 * (double)*(float *)(iVar6 + 0x1810) +
                                        (double)*(float *)(iVar18 + 0x78)));
            *(float *)(iVar18 + 0x94) = fVar1;
            puVar10 = FUN_80171b5c(iVar6,iVar17);
            FUN_801726f8(iVar6,iVar18 + 0x8c,*(byte *)(puVar10 + 1) % 10);
            FUN_8005250c(iVar18 + 0x8c);
            *(undefined4 *)(iVar18 + 0xb4) = 1;
          }
          else {
            *(float *)(iVar18 + 0x90) =
                 (float)(dVar22 * (double)*(float *)(iVar6 + 0x1810) +
                        (double)*(float *)(iVar18 + 0x78));
            *(float *)(iVar18 + 0x94) = (float)(dVar20 + (double)*(float *)(iVar18 + 0x7c));
            puVar10 = FUN_80171b5c(iVar6,iVar17);
            FUN_801726f8(iVar6,iVar18 + 0x8c,*(byte *)(puVar10 + 1) % 10);
            FUN_8005250c(iVar18 + 0x8c);
            *(undefined4 *)(iVar18 + 0xb4) = 1;
            fVar1 = (float)(dVar20 + (double)*(float *)(iVar18 + 0x7c));
            param_2 = (double)fVar1;
            *(float *)(iVar18 + 0x104) =
                 -(float)(dVar24 * (double)*(float *)(iVar6 + 0x1810) -
                         (double)(float)(dVar22 * (double)*(float *)(iVar6 + 0x1810) +
                                        (double)*(float *)(iVar18 + 0x78)));
            *(float *)(iVar18 + 0x108) = fVar1;
            FUN_8005250c(iVar18 + 0x100);
            puVar10 = FUN_80171b5c(iVar6,iVar17);
            FUN_801726f8(iVar6,iVar18 + 0x100,*(byte *)(puVar10 + 1) / 10);
            *(undefined4 *)(iVar18 + 0x128) = 1;
          }
        }
      }
      iVar17 = iVar17 + 1;
      iVar18 = iVar18 + 0x174;
    } while (iVar17 < 8);
    if (*(char *)(iVar6 + 0x16f0) == '\x01') {
      iVar18 = FUN_80059e38();
      if (iVar18 != 0) {
        *(int *)(iVar6 + 0xd50) = *(int *)(iVar6 + 0xd50) + 0x14;
      }
      fVar1 = FLOAT_80574cd8;
      if (*(byte *)(iVar6 + 0x16e4) == 8) {
        *(undefined4 *)(iVar6 + 0xce8) = 0;
        *(float *)(iVar6 + 0xcc4) = fVar1;
        *(float *)(iVar6 + 0xcc8) = fVar1;
      }
      else {
        iVar18 = iVar6 + (uint)*(byte *)(iVar6 + 0x16e4) * 0x174;
        dVar22 = (double)*(float *)(iVar18 + 4);
        dVar24 = (double)*(float *)(iVar18 + 8);
        FUN_8005250c(iVar6 + 0xcc0);
        fVar5 = FLOAT_80574d80;
        fVar4 = FLOAT_80574ce4;
        iStack_64 = *(int *)(iVar6 + 0xd50);
        param_3 = (double)FLOAT_80574ce4;
        fVar1 = (float)(param_3 * (double)*(float *)(iVar6 + 0x1810));
        param_4 = (double)fVar1;
        dVar20 = (double)CONCAT44(local_68,iStack_64) - DOUBLE_80574de0;
        *(undefined4 *)(iVar6 + 0xce8) = 1;
        *(float *)(iVar6 + 0xcd4) = fVar1;
        *(float *)(iVar6 + 0xcd0) = fVar4;
        *(float *)(iVar6 + 0xcc4) = (float)dVar22;
        *(float *)(iVar6 + 0xcc8) = (float)dVar24;
        dVar20 = FUN_80262704((double)(fVar5 * (float)dVar20));
        param_2 = (double)(float)dVar20;
        uVar15 = *(undefined1 *)(iVar6 + 0x1794);
        dVar22 = (double)FLOAT_80574dbc;
        dVar20 = (double)FLOAT_80574db8;
        uVar2 = *(undefined1 *)(iVar6 + 0x1795);
        uVar3 = *(undefined1 *)(iVar6 + 0x1796);
        *(undefined1 *)(iVar6 + 0xd0c) = uVar15;
        iVar18 = (int)-(float)(dVar22 * param_2 - dVar20);
        local_60 = (longlong)iVar18;
        *(undefined1 *)(iVar6 + 0xd0d) = uVar2;
        *(undefined1 *)(iVar6 + 0xd0e) = uVar3;
        *(undefined1 *)(iVar6 + 0xd10) = uVar15;
        uVar16 = (undefined1)iVar18;
        *(undefined1 *)(iVar6 + 0x1797) = uVar16;
        *(undefined1 *)(iVar6 + 0xd0f) = uVar16;
        *(undefined1 *)(iVar6 + 0xd11) = uVar2;
        *(undefined1 *)(iVar6 + 0xd12) = uVar3;
        *(undefined1 *)(iVar6 + 0xd13) = uVar16;
        *(undefined1 *)(iVar6 + 0xd14) = uVar15;
        *(undefined1 *)(iVar6 + 0xd15) = uVar2;
        *(undefined1 *)(iVar6 + 0xd16) = uVar3;
        *(undefined1 *)(iVar6 + 0xd17) = uVar16;
        *(undefined1 *)(iVar6 + 0xd18) = uVar15;
        *(undefined1 *)(iVar6 + 0xd19) = uVar2;
        *(undefined1 *)(iVar6 + 0xd1a) = uVar3;
        *(undefined1 *)(iVar6 + 0xd1b) = uVar16;
      }
      FUN_80172df0(iVar6);
    }
  }
  puVar10 = FUN_80171b5c(iVar6,(uint)*(byte *)(iVar6 + 0x16e4));
  if (((puVar10 != (undefined2 *)0x0) && (uVar11 = (uint)*(byte *)(iVar6 + 0x16e4), uVar11 != 8)) &&
     (*(char *)(iVar6 + 0x16f0) == '\x01')) {
    iVar18 = iVar6 + uVar11 * 0x174;
    *(float *)(iVar6 + 0x177c) =
         -(-(FLOAT_80574ce4 * *(float *)(iVar6 + 0x1810) - *(float *)(iVar6 + 0x1788)) *
           FLOAT_80574d08 - *(float *)(iVar18 + 0x78));
    if (uVar11 == 4) {
      fVar1 = *(float *)(iVar18 + 0x7c) - FLOAT_80574cf4;
    }
    else {
      fVar1 = FLOAT_80574dc0 + *(float *)(iVar18 + 0x7c);
    }
    dVar21 = (double)fVar1;
    dVar23 = (double)fVar1;
    fVar4 = *(float *)(iVar6 + 0x1788) * *(float *)(iVar6 + 0x1810);
    dVar22 = (double)fVar4;
    dVar24 = (double)*(float *)(iVar6 + 0x178c);
    *(float *)(iVar6 + 0x1780) = fVar1;
    *(float *)(iVar6 + 0x1718) = fVar4;
    *(float *)(iVar6 + 0x1714) = *(float *)(iVar6 + 0x178c);
    *(float *)(iVar6 + 0x1708) = *(float *)(iVar6 + 0x177c) + *(float *)(iVar6 + 0x1790);
    *(float *)(iVar6 + 0x170c) = fVar1;
    FUN_8005250c(iVar6 + 0x1704);
    *(undefined4 *)(iVar6 + 0x172c) = 1;
    puVar9 = FUN_80171b5c(iVar6,(uint)*(byte *)(iVar6 + 0x16e4));
    iVar18 = FUN_800cd694((uint)*puVar9);
    dVar20 = (double)FUN_8025e7c0((int)asStack_2f0,iVar18);
    puVar12 = (undefined4 *)FUN_80052c30();
    dVar20 = FUN_80079bf8(dVar20,dVar22,dVar24,dVar23,dVar21,param_6,param_7,param_8,puVar12,
                          asStack_2f0);
    uStack_6c = FUN_802558e4(dVar20);
    uVar11 = (uint)*(byte *)(iVar6 + 0x16e4);
    if (uVar11 == 4) {
      fVar1 = *(float *)(iVar6 + 0x64c) - FLOAT_80574dc4;
    }
    else {
      fVar1 = FLOAT_80574dc8 + *(float *)(iVar6 + uVar11 * 0x174 + 0x7c);
    }
    param_2 = (double)fVar1;
    param_5 = (double)FLOAT_80574d08;
    param_6 = (double)(FLOAT_80574ce4 * *(float *)(iVar6 + 0x1810));
    param_3 = (double)FLOAT_80574cf8;
    param_4 = (double)FLOAT_80574dd0;
    FUN_80052a08((double)(float)(param_6 * param_5 +
                                -(double)(FLOAT_80574dcc *
                                          (float)((double)(float)((double)CONCAT44(local_70,
                                                  uStack_6c) - DOUBLE_80574de0) * param_5) -
                                         *(float *)(iVar6 + uVar11 * 0x174 + 0x78))),param_2,param_3
                 ,param_4,(int)asStack_2f0,0);
  }
  if (*(char *)(iVar6 + 0x16f0) == '\x01') {
    pwVar13 = FUN_801412f8(0x15,1,(int *)0x0);
    FUN_8025e7c0((int)auStack_270,(int)pwVar13);
    pwVar13 = FUN_801412f8(0x15,2,(int *)0x0);
    FUN_8025e7c0((int)auStack_1f0,(int)pwVar13);
    pwVar13 = FUN_801412f8(0x15,3,(int *)0x0);
    FUN_8025e7c0((int)auStack_170,(int)pwVar13);
    pwVar13 = FUN_801412f8(0x15,0,(int *)0x0);
    FUN_8025e7c0((int)auStack_f0,(int)pwVar13);
    dVar20 = (double)FUN_8025e7c0((int)asStack_370,
                                  (int)(auStack_270 + *(int *)(iVar6 + 0x16f8) * 0x80));
    puVar12 = (undefined4 *)FUN_80052c30();
    dVar20 = FUN_80079bf8(dVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar12,
                          asStack_370);
    iVar17 = FUN_802558e4(dVar20);
    iVar7 = iVar6 + 0xd54;
    iVar19 = 0;
    iVar18 = iVar6;
    do {
      FUN_8005250c(iVar7);
      iVar19 = iVar19 + 1;
      *(undefined4 *)(iVar18 + 0xd7c) = 1;
      iVar7 = iVar7 + 0x90;
      iVar18 = iVar18 + 0x90;
    } while (iVar19 < 5);
    iStack_64 = iVar17;
    FUN_80052a08(-(double)((float)((double)CONCAT44(local_68,iVar17) - DOUBLE_80574de0) *
                           FLOAT_80574d08 - FLOAT_80574d04),(double)FLOAT_80574dd4,
                 (double)FLOAT_80574dd8,(double)FLOAT_80574ddc,(int)asStack_370,0);
    uVar11 = FUN_80172094(iVar6,4);
    if (uVar11 == 0) {
      if ((*(int *)(iVar6 + 0x115c) != 0) &&
         (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x115c)), 3 < iVar18)) {
        *(undefined4 *)(iVar6 + 0x1160) = 3;
      }
    }
    else {
      uVar11 = FUN_80172094(iVar6,4);
      if (uVar11 == 1) {
        if ((*(int *)(iVar6 + 0x115c) != 0) &&
           (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x115c)), 2 < iVar18)) {
          *(undefined4 *)(iVar6 + 0x1160) = 2;
        }
      }
      else {
        uVar11 = FUN_80172094(iVar6,4);
        if (uVar11 == 2) {
          if ((*(int *)(iVar6 + 0x115c) != 0) &&
             (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x115c)), 4 < iVar18)) {
            *(undefined4 *)(iVar6 + 0x1160) = 4;
          }
        }
        else if ((*(int *)(iVar6 + 0x115c) != 0) &&
                (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x115c)), 1 < iVar18)) {
          *(undefined4 *)(iVar6 + 0x1160) = 1;
        }
      }
    }
    uVar11 = FUN_80172094(iVar6,5);
    if (uVar11 == 0) {
      if ((*(int *)(iVar6 + 0x14bc) != 0) &&
         (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x14bc)), 3 < iVar18)) {
        *(undefined4 *)(iVar6 + 0x14c0) = 3;
      }
    }
    else {
      uVar11 = FUN_80172094(iVar6,5);
      if (uVar11 == 1) {
        if ((*(int *)(iVar6 + 0x14bc) != 0) &&
           (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x14bc)), 2 < iVar18)) {
          *(undefined4 *)(iVar6 + 0x14c0) = 2;
        }
      }
      else {
        uVar11 = FUN_80172094(iVar6,5);
        if (uVar11 == 2) {
          if ((*(int *)(iVar6 + 0x14bc) != 0) &&
             (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x14bc)), 4 < iVar18)) {
            *(undefined4 *)(iVar6 + 0x14c0) = 4;
          }
        }
        else if ((*(int *)(iVar6 + 0x14bc) != 0) &&
                (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x14bc)), 1 < iVar18)) {
          *(undefined4 *)(iVar6 + 0x14c0) = 1;
        }
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 801702c0 FUN_801702c0 =====

void FUN_801702c0(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = FUN_80255a00();
  FUN_80141274(0x15);
  fVar1 = FLOAT_80574cd8;
  *(undefined1 *)(iVar2 + 0x16e4) = 8;
  iVar5 = 0;
  *(undefined1 *)(iVar2 + 0x16f0) = 8;
  *(undefined4 *)(iVar2 + 0x16f4) = 0;
  *(float *)(iVar2 + 0x16e8) = fVar1;
  *(undefined4 *)(iVar2 + 0xd50) = 0;
  iVar6 = iVar2;
  do {
    *(undefined4 *)(iVar6 + 0x28) = 0;
    if (*(int *)(iVar6 + 0x74) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0x74));
      *(undefined4 *)(iVar6 + 0x74) = 0xffffffff;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x174;
  } while (iVar5 < 8);
  *(undefined4 *)(iVar2 + 0xbc8) = 0;
  iVar5 = 0;
  *(undefined4 *)(iVar2 + 0xc58) = 0;
  *(undefined4 *)(iVar2 + 0xce8) = 0;
  iVar6 = iVar2;
  do {
    *(undefined4 *)(iVar6 + 0x104c) = 0;
    *(undefined4 *)(iVar6 + 0x10dc) = 0;
    *(undefined4 *)(iVar6 + 0x116c) = 0;
    if (*(int *)(iVar6 + 0x1098) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0x1098));
      *(undefined4 *)(iVar6 + 0x1098) = 0xffffffff;
    }
    if (*(int *)(iVar6 + 0x1128) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0x1128));
      *(undefined4 *)(iVar6 + 0x1128) = 0xffffffff;
    }
    if (*(int *)(iVar6 + 0x11b8) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0x11b8));
      *(undefined4 *)(iVar6 + 0x11b8) = 0xffffffff;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x1b0;
  } while (iVar5 < 4);
  if (*(int *)(iVar2 + 0x1814) != -1) {
    FUN_8004bc54(*(int *)(iVar2 + 0x1814));
    *(undefined4 *)(iVar2 + 0x1814) = 0xffffffff;
  }
  iVar5 = 0;
  iVar6 = iVar2;
  do {
    if (*(int *)(iVar6 + 0x1798) != 0) {
      iVar7 = 0;
      for (uVar8 = 0; uVar8 < *(uint *)(iVar6 + 0x1804); uVar8 = uVar8 + 1) {
        iVar4 = *(int *)(*(int *)(iVar6 + 0x1798) + iVar7);
        if (iVar4 != 0) {
          FUN_800beee0(&DAT_80472f48,iVar4);
          *(undefined4 *)(*(int *)(iVar6 + 0x1798) + iVar7) = 0;
        }
        iVar4 = *(int *)(*(int *)(iVar6 + 0x1798) + iVar7 + 4);
        if (iVar4 != 0) {
          piVar3 = (int *)FUN_800545e4();
          if (piVar3[4] == 0) {
            if (piVar3[8] == 0) {
              FUN_80040e98(*piVar3,iVar4);
            }
            else {
              FUN_80094ec0((int)(piVar3 + 9),iVar4);
            }
          }
          else {
            FUN_80040e98(*piVar3,iVar4);
          }
          *(undefined4 *)(*(int *)(iVar6 + 0x1798) + iVar7 + 4) = 0;
        }
        iVar7 = iVar7 + 0xc;
      }
      iVar7 = *(int *)(iVar6 + 0x1798);
      if (iVar7 != 0) {
        piVar3 = (int *)FUN_800545e4();
        if (piVar3[4] == 0) {
          if (piVar3[8] == 0) {
            FUN_80040e98(*piVar3,iVar7);
          }
          else {
            FUN_80094ec0((int)(piVar3 + 9),iVar7);
          }
        }
        else {
          FUN_80040e98(*piVar3,iVar7);
        }
      }
      *(undefined4 *)(iVar6 + 0x1798) = 0;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
  } while (iVar5 < 3);
  iVar5 = 0;
  iVar6 = iVar2;
  do {
    if (*(int *)(iVar6 + 0x17a4) != 0) {
      FUN_800beee0(&DAT_80472f48,*(int *)(iVar6 + 0x17a4));
      *(undefined4 *)(iVar6 + 0x17a4) = 0;
    }
    iVar7 = *(int *)(iVar6 + 0x17a8);
    if (iVar7 != 0) {
      piVar3 = (int *)FUN_800545e4();
      if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          FUN_80040e98(*piVar3,iVar7);
        }
        else {
          FUN_80094ec0((int)(piVar3 + 9),iVar7);
        }
      }
      else {
        FUN_80040e98(*piVar3,iVar7);
      }
      *(undefined4 *)(iVar6 + 0x17a8) = 0;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0xc;
  } while (iVar5 < 8);
  iVar5 = 0;
  iVar6 = iVar2;
  do {
    if (*(int *)(iVar6 + 0xdc8) != -1) {
      FUN_8004bc54(*(int *)(iVar6 + 0xdc8));
      *(undefined4 *)(iVar6 + 0xdc8) = 0xffffffff;
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x90;
  } while (iVar5 < 5);
  if (*(int *)(iVar2 + 0x1778) != -1) {
    FUN_8004bc54(*(int *)(iVar2 + 0x1778));
    *(undefined4 *)(iVar2 + 0x1778) = 0xffffffff;
  }
  FUN_80173018(iVar2);
  FUN_80255a4c();
  return;
}



// ===== 80170644 FUN_80170644 =====

/* WARNING: Removing unreachable block (ram,0x80171280) */
/* WARNING: Removing unreachable block (ram,0x80171278) */
/* WARNING: Removing unreachable block (ram,0x80171270) */
/* WARNING: Removing unreachable block (ram,0x80171268) */
/* WARNING: Removing unreachable block (ram,0x80171260) */
/* WARNING: Removing unreachable block (ram,0x80171258) */
/* WARNING: Removing unreachable block (ram,0x80171250) */
/* WARNING: Removing unreachable block (ram,0x80171248) */
/* WARNING: Removing unreachable block (ram,0x80171240) */
/* WARNING: Removing unreachable block (ram,0x80170694) */
/* WARNING: Removing unreachable block (ram,0x8017068c) */
/* WARNING: Removing unreachable block (ram,0x80170684) */
/* WARNING: Removing unreachable block (ram,0x8017067c) */
/* WARNING: Removing unreachable block (ram,0x80170674) */
/* WARNING: Removing unreachable block (ram,0x8017066c) */
/* WARNING: Removing unreachable block (ram,0x80170664) */
/* WARNING: Removing unreachable block (ram,0x8017065c) */
/* WARNING: Removing unreachable block (ram,0x80170654) */

void FUN_80170644(int param_1)

{
  short *psVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 uVar7;
  uint uVar8;
  wchar_t *pwVar9;
  int iVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  
  dVar18 = DOUBLE_80574e08;
  dVar17 = DOUBLE_80574e00;
  fVar4 = FLOAT_80574df0;
  dVar14 = DOUBLE_80574de8;
  switch(*(undefined1 *)(param_1 + 0x16f0)) {
  case 0:
    fVar3 = *(float *)(param_1 + 0x16e8);
    *(undefined1 *)(param_1 + 0x16e4) = 8;
    if (fVar3 < fVar4) {
      fVar3 = fVar3 + (FLOAT_80574d10 - fVar3 / FLOAT_80574df4);
      *(float *)(param_1 + 0x16e8) = fVar3;
      if (fVar4 <= fVar3) {
        *(float *)(param_1 + 0x16e8) = fVar4;
        *(undefined1 *)(param_1 + 0x16f0) = 1;
      }
      dVar21 = (double)FLOAT_80574df8;
      iVar13 = 0;
      dVar20 = (double)FLOAT_80574ce4;
      dVar16 = (double)FLOAT_80574d08;
      dVar19 = (double)FLOAT_80574d04;
      dVar22 = (double)FLOAT_80574dfc;
      dVar15 = (double)FLOAT_80574df0;
      iVar10 = param_1;
      dVar14 = DOUBLE_80574e00;
      dVar17 = DOUBLE_80574e08;
      dVar18 = DOUBLE_80574de8;
      do {
        dVar23 = FUN_80262b10((double)(float)(dVar21 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar13) ^
                                                                               0x80000000) - dVar18)
                                             ));
        *(float *)(iVar10 + 0x78) = *(float *)(param_1 + 0x16e8) * (float)dVar23;
        dVar23 = FUN_80262704((double)(float)(dVar21 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar13) ^
                                                                               0x80000000) - dVar18)
                                             ));
        fVar4 = -*(float *)(param_1 + 0x16e8) * (float)dVar23;
        *(float *)(iVar10 + 0x7c) = fVar4;
        *(float *)(iVar10 + 0x78) =
             *(float *)(iVar10 + 0x78) +
             -(float)((double)(float)(dVar20 * (double)*(float *)(param_1 + 0x1810)) * dVar16 -
                     dVar19);
        *(float *)(iVar10 + 0x7c) = (float)((double)fVar4 + dVar22);
        if ((double)*(float *)(param_1 + 0x16e8) <= dVar15) {
          dVar23 = dVar17 * (double)*(float *)(param_1 + 0x16e8);
          *(float *)(iVar10 + 0x14) =
               (float)(dVar14 * dVar23 * (double)*(float *)(param_1 + 0x1810));
          *(float *)(iVar10 + 0x10) = (float)(dVar14 * dVar23);
        }
        iVar13 = iVar13 + 1;
        *(float *)(iVar10 + 4) =
             (float)((double)(float)(dVar20 * (double)*(float *)(param_1 + 0x1810) -
                                    (double)*(float *)(iVar10 + 0x14)) * dVar16 +
                    (double)*(float *)(iVar10 + 0x78));
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x7c);
        iVar10 = iVar10 + 0x174;
      } while (iVar13 < 8);
    }
    FUN_80172c8c(param_1);
    break;
  case 1:
    cVar2 = *(char *)(param_1 + 0x16e4);
    uVar8 = DAT_803541c8 & 1;
    if ((uVar8 == 0) || ((DAT_803541c8 & 2) == 0)) {
      if (((DAT_803541c8 & 2) == 0) || ((DAT_803541c8 & 4) == 0)) {
        if (((DAT_803541c8 & 4) == 0) || ((DAT_803541c8 & 8) == 0)) {
          if (((DAT_803541c8 & 8) == 0) || (uVar8 == 0)) {
            if (uVar8 == 0) {
              if ((DAT_803541c8 & 2) == 0) {
                if ((DAT_803541c8 & 4) == 0) {
                  if ((DAT_803541c8 & 8) != 0) {
                    *(undefined1 *)(param_1 + 0x16e4) = 6;
                  }
                }
                else {
                  *(undefined1 *)(param_1 + 0x16e4) = 4;
                }
              }
              else {
                *(undefined1 *)(param_1 + 0x16e4) = 2;
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x16e4) = 0;
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x16e4) = 7;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x16e4) = 5;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x16e4) = 3;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x16e4) = 1;
    }
    if (cVar2 != *(char *)(param_1 + 0x16e4)) {
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    FUN_80172c8c(param_1);
    break;
  case 2:
  case 3:
    dVar15 = (double)*(float *)(param_1 + 0x16e8);
    dVar19 = (double)FLOAT_80574cd8;
    if (dVar19 < dVar15) {
      iVar13 = 0;
      dVar20 = (double)FLOAT_80574df8;
      dVar21 = (double)FLOAT_80574ce4;
      dVar22 = (double)FLOAT_80574d08;
      dVar23 = (double)FLOAT_80574d04;
      dVar16 = (double)FLOAT_80574dfc;
      *(float *)(param_1 + 0x16e8) =
           (float)(dVar15 - (double)(FLOAT_80574d10 - (float)(dVar15 / (double)FLOAT_80574df4)));
      iVar10 = param_1;
      do {
        dVar15 = FUN_80262b10((double)(float)(dVar20 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar13) ^
                                                                               0x80000000) - dVar14)
                                             ));
        *(float *)(iVar10 + 0x78) = *(float *)(param_1 + 0x16e8) * (float)dVar15;
        dVar15 = FUN_80262704((double)(float)(dVar20 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar13) ^
                                                                               0x80000000) - dVar14)
                                             ));
        fVar4 = -*(float *)(param_1 + 0x16e8) * (float)dVar15;
        *(float *)(iVar10 + 0x7c) = fVar4;
        *(float *)(iVar10 + 0x78) =
             *(float *)(iVar10 + 0x78) +
             -(float)((double)(float)(dVar21 * (double)*(float *)(param_1 + 0x1810)) * dVar22 -
                     dVar23);
        *(float *)(iVar10 + 0x7c) = (float)((double)fVar4 + dVar16);
        if (dVar19 < (double)*(float *)(param_1 + 0x16e8)) {
          dVar15 = dVar18 * (double)*(float *)(param_1 + 0x16e8);
          *(float *)(iVar10 + 0x14) =
               (float)(dVar17 * dVar15 * (double)*(float *)(param_1 + 0x1810));
          *(float *)(iVar10 + 0x10) = (float)(dVar17 * dVar15);
        }
        iVar13 = iVar13 + 1;
        *(float *)(iVar10 + 4) =
             (float)((double)(float)(dVar21 * (double)*(float *)(param_1 + 0x1810) -
                                    (double)*(float *)(iVar10 + 0x14)) * dVar22 +
                    (double)*(float *)(iVar10 + 0x78));
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x7c);
        iVar10 = iVar10 + 0x174;
      } while (iVar13 < 8);
      if (*(float *)(param_1 + 0x16e8) <= FLOAT_80574cd8) {
        *(float *)(param_1 + 0x16e8) = FLOAT_80574cd8;
        if (*(char *)(param_1 + 0x16f0) == '\x02') {
          uVar8 = FUN_80171e70(param_1);
          iVar10 = DAT_804863d8;
          if ((char)uVar8 < '\0') {
            bVar11 = false;
            iVar13 = 0;
            iVar12 = 0x3c;
            do {
              psVar1 = (short *)((int)&DAT_80499240 + iVar13);
              if (*psVar1 == 0x2e8) {
                FUN_80067950(DAT_804863d8,psVar1,0,2);
                *psVar1 = (short)*(undefined4 *)(iVar10 + 0x5c0);
                if (*(int *)(iVar10 + 0x5c0) == 0x2e8) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(undefined1 *)(iVar10 + 0x5c5);
                }
                (&DAT_80499242)[iVar13] = uVar7;
                if (*(int *)(iVar10 + 0x5c0) == 0x2e8) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(undefined1 *)(iVar10 + 0x5c4);
                }
                (&DAT_80499243)[iVar13] = uVar7;
                bVar11 = true;
                break;
              }
              iVar13 = iVar13 + 4;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
            if ((!bVar11) && (*(int *)(iVar10 + 0x5c0) != 0x2e8)) {
              pwVar9 = FUN_801412f8(0xb,0x12,(int *)0x0);
              FUN_80052ea0((int)pwVar9,2,0xffffffff,0,0x80,0,3);
            }
          }
          else {
            uVar8 = FUN_80171e70(param_1);
            iVar13 = (char)uVar8 * 4;
            FUN_80067950(iVar10,&DAT_80499240 + (char)uVar8 * 2,0,3);
            (&DAT_80499240)[(char)uVar8 * 2] = (short)*(undefined4 *)(iVar10 + 0x5c0);
            if (*(int *)(iVar10 + 0x5c0) == 0x2e8) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(undefined1 *)(iVar10 + 0x5c5);
            }
            (&DAT_80499242)[iVar13] = uVar7;
            if (*(int *)(iVar10 + 0x5c0) == 0x2e8) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(undefined1 *)(iVar10 + 0x5c4);
            }
            (&DAT_80499243)[iVar13] = uVar7;
          }
        }
        *(undefined1 *)(param_1 + 0x16f0) = 8;
      }
    }
    break;
  case 4:
    dVar14 = FUN_80262704(DOUBLE_80574e10);
    if (*(float *)(param_1 + 0x7c) == FLOAT_80574e18 * (float)dVar14 + FLOAT_80574dfc) {
      FUN_801722b0(param_1,4);
      *(float *)(param_1 + 0x16ec) = FLOAT_80574e1c;
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    fVar6 = FLOAT_80574e20;
    fVar3 = FLOAT_80574ce4;
    fVar4 = FLOAT_80574cd8;
    iVar13 = 2;
    iVar10 = param_1;
    do {
      fVar5 = *(float *)(iVar10 + 0x7c) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x7c) = fVar5;
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar10 + 0x78);
      *(float *)(iVar10 + 8) = fVar5;
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x7c) = *(float *)(iVar10 + 0x7c) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x1f0) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x1f0) = fVar5;
      *(undefined4 *)(iVar10 + 0x178) = *(undefined4 *)(iVar10 + 0x1ec);
      *(float *)(iVar10 + 0x17c) = fVar5;
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x1f0) = *(float *)(iVar10 + 0x1f0) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x364) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x364) = fVar5;
      *(undefined4 *)(iVar10 + 0x2ec) = *(undefined4 *)(iVar10 + 0x360);
      *(float *)(iVar10 + 0x2f0) = fVar5;
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x364) = *(float *)(iVar10 + 0x364) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x4d8) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x4d8) = fVar5;
      *(undefined4 *)(iVar10 + 0x460) = *(undefined4 *)(iVar10 + 0x4d4);
      *(float *)(iVar10 + 0x464) = fVar5;
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x4d8) = *(float *)(iVar10 + 0x4d8) + fVar6;
      }
      fVar5 = FLOAT_80574e1c;
      iVar10 = iVar10 + 0x5d0;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    bVar11 = FLOAT_80574e1c < FLOAT_80574e1c + *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x16ec) =
         *(float *)(param_1 + 0x16ec) - *(float *)(param_1 + 0x16ec) / FLOAT_80574d68;
    if ((bVar11) && (*(float *)(param_1 + 0x7c) <= fVar5)) {
      FUN_801719e8(param_1);
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    break;
  case 5:
    dVar14 = FUN_80262704(DOUBLE_80574e10);
    if (*(float *)(param_1 + 0x7c) == FLOAT_80574e18 * (float)dVar14 + FLOAT_80574dfc) {
      FUN_801722b0(param_1,5);
      *(float *)(param_1 + 0x16ec) = FLOAT_80574e1c;
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    fVar3 = FLOAT_80574e24;
    fVar4 = FLOAT_80574e20;
    iVar13 = 2;
    iVar10 = param_1;
    do {
      fVar6 = *(float *)(iVar10 + 0x7c) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x7c) = fVar6;
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar10 + 0x78);
      *(float *)(iVar10 + 8) = fVar6;
      if (fVar3 < fVar6) {
        *(float *)(iVar10 + 0x7c) = *(float *)(iVar10 + 0x7c) - fVar4;
      }
      fVar6 = *(float *)(iVar10 + 0x1f0) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x1f0) = fVar6;
      *(undefined4 *)(iVar10 + 0x178) = *(undefined4 *)(iVar10 + 0x1ec);
      *(float *)(iVar10 + 0x17c) = fVar6;
      if (fVar3 < fVar6) {
        *(float *)(iVar10 + 0x1f0) = *(float *)(iVar10 + 0x1f0) - fVar4;
      }
      fVar6 = *(float *)(iVar10 + 0x364) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x364) = fVar6;
      *(undefined4 *)(iVar10 + 0x2ec) = *(undefined4 *)(iVar10 + 0x360);
      *(float *)(iVar10 + 0x2f0) = fVar6;
      if (fVar3 < fVar6) {
        *(float *)(iVar10 + 0x364) = *(float *)(iVar10 + 0x364) - fVar4;
      }
      fVar6 = *(float *)(iVar10 + 0x4d8) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x4d8) = fVar6;
      *(undefined4 *)(iVar10 + 0x460) = *(undefined4 *)(iVar10 + 0x4d4);
      *(float *)(iVar10 + 0x464) = fVar6;
      if (fVar3 < fVar6) {
        *(float *)(iVar10 + 0x4d8) = *(float *)(iVar10 + 0x4d8) - fVar4;
      }
      fVar6 = FLOAT_80574e1c;
      iVar10 = iVar10 + 0x5d0;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    bVar11 = *(float *)(param_1 + 0x7c) - FLOAT_80574e1c < FLOAT_80574e1c;
    *(float *)(param_1 + 0x16ec) =
         *(float *)(param_1 + 0x16ec) - *(float *)(param_1 + 0x16ec) / FLOAT_80574d68;
    if ((bVar11) && (fVar6 <= *(float *)(param_1 + 0x7c))) {
      FUN_801719e8(param_1);
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    break;
  case 6:
    dVar14 = FUN_80262b10(DOUBLE_80574e10);
    if (*(float *)(param_1 + 0x78) ==
        FLOAT_80574df0 * (float)dVar14 +
        -(FLOAT_80574ce4 * *(float *)(param_1 + 0x1810) * FLOAT_80574d08 - FLOAT_80574d04)) {
      FUN_801722b0(param_1,6);
      if (*(char *)(param_1 + 0x16f0) == '\x01') {
        return;
      }
      *(float *)(param_1 + 0x16ec) = FLOAT_80574e1c;
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    fVar6 = FLOAT_80574e28;
    fVar3 = FLOAT_80574ce4;
    fVar4 = FLOAT_80574cd8;
    iVar13 = 2;
    iVar10 = param_1;
    do {
      fVar5 = *(float *)(iVar10 + 0x78) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x78) = fVar5;
      *(float *)(iVar10 + 4) = fVar5;
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x7c);
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x78) = *(float *)(iVar10 + 0x78) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x1ec) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x1ec) = fVar5;
      *(float *)(iVar10 + 0x178) = fVar5;
      *(undefined4 *)(iVar10 + 0x17c) = *(undefined4 *)(iVar10 + 0x1f0);
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x1ec) = *(float *)(iVar10 + 0x1ec) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x360) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x360) = fVar5;
      *(float *)(iVar10 + 0x2ec) = fVar5;
      *(undefined4 *)(iVar10 + 0x2f0) = *(undefined4 *)(iVar10 + 0x364);
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x360) = *(float *)(iVar10 + 0x360) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x4d4) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x4d4) = fVar5;
      *(float *)(iVar10 + 0x460) = fVar5;
      *(undefined4 *)(iVar10 + 0x464) = *(undefined4 *)(iVar10 + 0x4d8);
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x4d4) = *(float *)(iVar10 + 0x4d4) + fVar6;
      }
      iVar10 = iVar10 + 0x5d0;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    fVar4 = FLOAT_80574e1c + *(float *)(param_1 + 0x78);
    fVar3 = -(FLOAT_80574ce4 * *(float *)(param_1 + 0x1810) * FLOAT_80574d08 - FLOAT_80574d04);
    *(float *)(param_1 + 0x16ec) =
         *(float *)(param_1 + 0x16ec) - *(float *)(param_1 + 0x16ec) / FLOAT_80574e2c;
    if ((fVar3 < fVar4) && (*(float *)(param_1 + 0x78) <= fVar3)) {
      FUN_801719e8(param_1);
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    break;
  case 7:
    dVar14 = FUN_80262b10(DOUBLE_80574e10);
    if (*(float *)(param_1 + 0x78) ==
        FLOAT_80574df0 * (float)dVar14 +
        -(FLOAT_80574ce4 * *(float *)(param_1 + 0x1810) * FLOAT_80574d08 - FLOAT_80574d04)) {
      FUN_801722b0(param_1,7);
      if (*(char *)(param_1 + 0x16f0) == '\x01') {
        return;
      }
      *(float *)(param_1 + 0x16ec) = FLOAT_80574e1c;
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    fVar3 = FLOAT_80574e28;
    fVar4 = FLOAT_80574d18;
    iVar13 = 2;
    iVar10 = param_1;
    do {
      fVar6 = *(float *)(iVar10 + 0x78) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x78) = fVar6;
      *(float *)(iVar10 + 4) = fVar6;
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x7c);
      if (fVar4 < fVar6) {
        *(float *)(iVar10 + 0x78) = *(float *)(iVar10 + 0x78) - fVar3;
      }
      fVar6 = *(float *)(iVar10 + 0x1ec) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x1ec) = fVar6;
      *(float *)(iVar10 + 0x178) = fVar6;
      *(undefined4 *)(iVar10 + 0x17c) = *(undefined4 *)(iVar10 + 0x1f0);
      if (fVar4 < fVar6) {
        *(float *)(iVar10 + 0x1ec) = *(float *)(iVar10 + 0x1ec) - fVar3;
      }
      fVar6 = *(float *)(iVar10 + 0x360) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x360) = fVar6;
      *(float *)(iVar10 + 0x2ec) = fVar6;
      *(undefined4 *)(iVar10 + 0x2f0) = *(undefined4 *)(iVar10 + 0x364);
      if (fVar4 < fVar6) {
        *(float *)(iVar10 + 0x360) = *(float *)(iVar10 + 0x360) - fVar3;
      }
      fVar6 = *(float *)(iVar10 + 0x4d4) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x4d4) = fVar6;
      *(float *)(iVar10 + 0x460) = fVar6;
      *(undefined4 *)(iVar10 + 0x464) = *(undefined4 *)(iVar10 + 0x4d8);
      if (fVar4 < fVar6) {
        *(float *)(iVar10 + 0x4d4) = *(float *)(iVar10 + 0x4d4) - fVar3;
      }
      iVar10 = iVar10 + 0x5d0;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    fVar4 = *(float *)(param_1 + 0x78) - FLOAT_80574e1c;
    fVar3 = -(FLOAT_80574ce4 * *(float *)(param_1 + 0x1810) * FLOAT_80574d08 - FLOAT_80574d04);
    *(float *)(param_1 + 0x16ec) =
         *(float *)(param_1 + 0x16ec) - *(float *)(param_1 + 0x16ec) / FLOAT_80574e2c;
    if ((fVar4 < fVar3) && (fVar3 <= *(float *)(param_1 + 0x78))) {
      FUN_801719e8(param_1);
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
  }
  return;
}



// ===== 801712a4 FUN_801712a4 =====

/* WARNING: Removing unreachable block (ram,0x801719c0) */
/* WARNING: Removing unreachable block (ram,0x801719b8) */
/* WARNING: Removing unreachable block (ram,0x801719b0) */
/* WARNING: Removing unreachable block (ram,0x801719a8) */
/* WARNING: Removing unreachable block (ram,0x801719a0) */
/* WARNING: Removing unreachable block (ram,0x80171998) */
/* WARNING: Removing unreachable block (ram,0x80171990) */
/* WARNING: Removing unreachable block (ram,0x80171988) */
/* WARNING: Removing unreachable block (ram,0x80171980) */
/* WARNING: Removing unreachable block (ram,0x80171978) */
/* WARNING: Removing unreachable block (ram,0x80171970) */
/* WARNING: Removing unreachable block (ram,0x80171968) */
/* WARNING: Removing unreachable block (ram,0x80171960) */
/* WARNING: Removing unreachable block (ram,0x80171958) */
/* WARNING: Removing unreachable block (ram,0x80171950) */
/* WARNING: Removing unreachable block (ram,0x80171324) */
/* WARNING: Removing unreachable block (ram,0x8017131c) */
/* WARNING: Removing unreachable block (ram,0x80171314) */
/* WARNING: Removing unreachable block (ram,0x8017130c) */
/* WARNING: Removing unreachable block (ram,0x80171304) */
/* WARNING: Removing unreachable block (ram,0x801712fc) */
/* WARNING: Removing unreachable block (ram,0x801712f4) */
/* WARNING: Removing unreachable block (ram,0x801712ec) */
/* WARNING: Removing unreachable block (ram,0x801712e4) */
/* WARNING: Removing unreachable block (ram,0x801712dc) */
/* WARNING: Removing unreachable block (ram,0x801712d4) */
/* WARNING: Removing unreachable block (ram,0x801712cc) */
/* WARNING: Removing unreachable block (ram,0x801712c4) */
/* WARNING: Removing unreachable block (ram,0x801712bc) */
/* WARNING: Removing unreachable block (ram,0x801712b4) */

void FUN_801712a4(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  dVar16 = DOUBLE_80574de8;
  if ((DAT_80571100 == 1) && (FLOAT_80574ce0 == *(float *)(param_1 + 0x1810))) {
    dVar15 = (double)FLOAT_80574ce4;
    uVar5 = 0;
    dVar13 = (double)(float)(dVar15 - dVar15);
    *(float *)(param_1 + 0x1810) = FLOAT_80574cdc;
    dVar17 = (double)FLOAT_80574df8;
    dVar18 = (double)FLOAT_80574df0;
    dVar19 = (double)FLOAT_80574d08;
    dVar20 = (double)FLOAT_80574d04;
    dVar21 = (double)FLOAT_80574cfc;
    dVar10 = (double)FLOAT_80574cf0;
    dVar11 = (double)FLOAT_80574e30;
    dVar12 = (double)FLOAT_80574d4c;
    iVar6 = param_1;
    do {
      fVar1 = (float)(dVar15 * (double)*(float *)(param_1 + 0x1810));
      *(float *)(iVar6 + 0x14) = fVar1;
      *(float *)(iVar6 + 0x10) = (float)dVar15;
      dVar14 = (double)(float)(dVar15 * (double)*(float *)(param_1 + 0x1810) - (double)fVar1);
      iVar4 = FUN_80171bf4(param_1,uVar5);
      if (iVar4 != 0) {
        dVar8 = (double)(float)(dVar13 + (double)*(float *)(iVar6 + 0x7c));
        dVar7 = (double)*(float *)(iVar6 + 0x80);
        dVar9 = (double)(float)(dVar14 * (double)*(float *)(param_1 + 0x1810) +
                               (double)*(float *)(iVar6 + 0x78));
        iVar4 = FUN_80171bf4(param_1,uVar5);
        *(float *)(iVar4 + 4) = (float)dVar9;
        *(float *)(iVar4 + 8) = (float)dVar8;
        *(float *)(iVar4 + 0xc) = (float)dVar7;
      }
      dVar7 = FUN_80262b10((double)(float)(dVar17 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                     uVar5 ^ 
                                                  0x80000000) - dVar16)));
      uVar5 = uVar5 + 1;
      *(float *)(iVar6 + 0x78) = (float)(dVar18 * (double)(float)dVar7);
      fVar1 = (float)(dVar18 * (double)(float)dVar7) +
              -(float)((double)(float)(dVar15 * (double)*(float *)(param_1 + 0x1810)) * dVar19 -
                      dVar20);
      dVar7 = (double)fVar1;
      *(float *)(iVar6 + 0x78) = fVar1;
      *(float *)(iVar6 + 4) = (float)(dVar14 * dVar19 + dVar7);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x7c);
      *(float *)(iVar6 + 0xa0) = (float)(dVar21 * (double)*(float *)(param_1 + 0x1810));
      *(float *)(iVar6 + 0x9c) = (float)dVar10;
      *(float *)(iVar6 + 0x114) = (float)(dVar21 * (double)*(float *)(param_1 + 0x1810));
      *(float *)(iVar6 + 0x110) = (float)dVar10;
      *(float *)(iVar6 + 0x90) = (float)(dVar12 * (double)*(float *)(param_1 + 0x1810) + dVar7);
      *(float *)(iVar6 + 0x94) = (float)(dVar11 + (double)*(float *)(iVar6 + 0x7c));
      *(float *)(iVar6 + 0x104) =
           -(float)(dVar21 * (double)*(float *)(param_1 + 0x1810) -
                   (double)(float)(dVar12 * (double)*(float *)(param_1 + 0x1810) + dVar7));
      *(float *)(iVar6 + 0x108) = (float)(dVar11 + (double)*(float *)(iVar6 + 0x7c));
      dVar7 = DOUBLE_80574d60;
      dVar14 = DOUBLE_80574d58;
      iVar6 = iVar6 + 0x174;
    } while ((int)uVar5 < 8);
    iVar4 = 4;
    iVar6 = param_1;
    do {
      *(float *)(iVar6 + 0x1038) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x10a8);
      *(undefined4 *)(iVar6 + 0x1034) = *(undefined4 *)(iVar6 + 0x10ac);
      fVar1 = (float)((dVar14 - (double)*(float *)(param_1 + 0x1810)) *
                      (double)*(float *)(iVar6 + 0x10a8) * dVar7 +
                     (double)*(float *)(iVar6 + 0x10b0));
      *(float *)(iVar6 + 0x10b0) = fVar1;
      *(float *)(iVar6 + 0x1028) = *(float *)(iVar6 + 0x109c) + fVar1;
      *(undefined4 *)(iVar6 + 0x102c) = *(undefined4 *)(iVar6 + 0x10a0);
      *(float *)(iVar6 + 0x10c8) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x1138);
      *(undefined4 *)(iVar6 + 0x10c4) = *(undefined4 *)(iVar6 + 0x113c);
      fVar1 = (float)((dVar14 - (double)*(float *)(param_1 + 0x1810)) *
                      (double)*(float *)(iVar6 + 0x10a8) * dVar7 +
                     (double)*(float *)(iVar6 + 0x1140));
      *(float *)(iVar6 + 0x1140) = fVar1;
      *(float *)(iVar6 + 0x10b8) = *(float *)(iVar6 + 0x112c) + fVar1;
      *(undefined4 *)(iVar6 + 0x10bc) = *(undefined4 *)(iVar6 + 0x1130);
      *(float *)(iVar6 + 0x1158) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x11c8);
      *(undefined4 *)(iVar6 + 0x1154) = *(undefined4 *)(iVar6 + 0x11cc);
      fVar1 = (float)((dVar14 - (double)*(float *)(param_1 + 0x1810)) *
                      (double)*(float *)(iVar6 + 0x1138) * dVar7 +
                     (double)*(float *)(iVar6 + 0x11d0));
      *(float *)(iVar6 + 0x11d0) = fVar1;
      *(float *)(iVar6 + 0x1148) = *(float *)(iVar6 + 0x11bc) + fVar1;
      *(undefined4 *)(iVar6 + 0x114c) = *(undefined4 *)(iVar6 + 0x11c0);
      dVar16 = DOUBLE_80574d60;
      iVar6 = iVar6 + 0x1b0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    dVar10 = DOUBLE_80574d58 - (double)*(float *)(param_1 + 0x1810);
    *(float *)(param_1 + 0x1718) =
         (float)((double)*(float *)(param_1 + 0x1788) * (double)*(float *)(param_1 + 0x1810));
    fVar2 = FLOAT_80574cec;
    *(undefined4 *)(param_1 + 0x1714) = *(undefined4 *)(param_1 + 0x178c);
    fVar3 = FLOAT_80574e34;
    *(undefined4 *)(param_1 + 0x170c) = *(undefined4 *)(param_1 + 0x1780);
    fVar1 = (float)((double)*(float *)(param_1 + 0x1788) * dVar10 * dVar16 +
                   (double)*(float *)(param_1 + 0x1790));
    *(float *)(param_1 + 0x1790) = fVar1;
    *(float *)(param_1 + 0x1708) = *(float *)(param_1 + 0x177c) + fVar1;
    iVar4 = 3;
    iVar6 = param_1;
    do {
      *(float *)(iVar6 + 0x182c) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x189c);
      *(undefined4 *)(iVar6 + 0x1828) = *(undefined4 *)(iVar6 + 0x18a0);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar6 + 0x1890)) + *(float *)(iVar6 + 0x18a4);
      *(float *)(iVar6 + 0x18a4) = fVar1;
      *(float *)(iVar6 + 0x181c) = *(float *)(iVar6 + 0x1890) + fVar1;
      *(undefined4 *)(iVar6 + 0x1820) = *(undefined4 *)(iVar6 + 0x1894);
      *(float *)(iVar6 + 0x18bc) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x192c);
      *(undefined4 *)(iVar6 + 0x18b8) = *(undefined4 *)(iVar6 + 0x1930);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar6 + 0x1920)) + *(float *)(iVar6 + 0x1934);
      *(float *)(iVar6 + 0x1934) = fVar1;
      *(float *)(iVar6 + 0x18ac) = *(float *)(iVar6 + 0x1920) + fVar1;
      *(undefined4 *)(iVar6 + 0x18b0) = *(undefined4 *)(iVar6 + 0x1924);
      *(float *)(iVar6 + 0x194c) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x19bc);
      *(undefined4 *)(iVar6 + 0x1948) = *(undefined4 *)(iVar6 + 0x19c0);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar6 + 0x19b0)) + *(float *)(iVar6 + 0x19c4);
      *(float *)(iVar6 + 0x19c4) = fVar1;
      *(float *)(iVar6 + 0x193c) = *(float *)(iVar6 + 0x19b0) + fVar1;
      *(undefined4 *)(iVar6 + 0x1940) = *(undefined4 *)(iVar6 + 0x19b4);
      iVar6 = iVar6 + 0x1b0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else if ((DAT_80571100 == 0) && (FLOAT_80574cdc == *(float *)(param_1 + 0x1810))) {
    dVar17 = (double)FLOAT_80574ce4;
    uVar5 = 0;
    dVar10 = (double)(float)(dVar17 - dVar17);
    *(float *)(param_1 + 0x1810) = FLOAT_80574ce0;
    dVar15 = (double)FLOAT_80574df8;
    dVar13 = (double)FLOAT_80574df0;
    dVar12 = (double)FLOAT_80574d08;
    dVar11 = (double)FLOAT_80574d04;
    iVar6 = param_1;
    do {
      fVar1 = (float)(dVar17 * (double)*(float *)(param_1 + 0x1810));
      *(float *)(iVar6 + 0x14) = fVar1;
      *(float *)(iVar6 + 0x10) = (float)dVar17;
      dVar18 = (double)(float)(dVar17 * (double)*(float *)(param_1 + 0x1810) - (double)fVar1);
      iVar4 = FUN_80171bf4(param_1,uVar5);
      if (iVar4 != 0) {
        dVar20 = (double)(float)(dVar10 + (double)*(float *)(iVar6 + 0x7c));
        dVar21 = (double)*(float *)(iVar6 + 0x80);
        dVar19 = (double)(float)(dVar18 * (double)*(float *)(param_1 + 0x1810) +
                                (double)*(float *)(iVar6 + 0x78));
        iVar4 = FUN_80171bf4(param_1,uVar5);
        *(float *)(iVar4 + 4) = (float)dVar19;
        *(float *)(iVar4 + 8) = (float)dVar20;
        *(float *)(iVar4 + 0xc) = (float)dVar21;
      }
      dVar19 = FUN_80262b10((double)(float)(dVar15 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                      uVar5 ^ 
                                                  0x80000000) - dVar16)));
      uVar5 = uVar5 + 1;
      *(float *)(iVar6 + 0x78) = (float)(dVar13 * (double)(float)dVar19);
      fVar1 = (float)(dVar13 * (double)(float)dVar19) +
              -(float)((double)(float)(dVar17 * (double)*(float *)(param_1 + 0x1810)) * dVar12 -
                      dVar11);
      *(float *)(iVar6 + 0x78) = fVar1;
      *(float *)(iVar6 + 4) = (float)(dVar18 * dVar12 + (double)fVar1);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x7c);
      fVar1 = FLOAT_80574cd8;
      iVar6 = iVar6 + 0x174;
    } while ((int)uVar5 < 8);
    iVar4 = 4;
    iVar6 = param_1;
    do {
      *(float *)(iVar6 + 0x1038) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x10a8);
      *(undefined4 *)(iVar6 + 0x1034) = *(undefined4 *)(iVar6 + 0x10ac);
      *(float *)(iVar6 + 0x10b0) = fVar1;
      *(float *)(iVar6 + 0x1028) = *(float *)(iVar6 + 0x109c) + fVar1;
      *(undefined4 *)(iVar6 + 0x102c) = *(undefined4 *)(iVar6 + 0x10a0);
      *(float *)(iVar6 + 0x10c8) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x1138);
      *(undefined4 *)(iVar6 + 0x10c4) = *(undefined4 *)(iVar6 + 0x113c);
      *(float *)(iVar6 + 0x1140) = fVar1;
      *(float *)(iVar6 + 0x10b8) = *(float *)(iVar6 + 0x112c) + fVar1;
      *(undefined4 *)(iVar6 + 0x10bc) = *(undefined4 *)(iVar6 + 0x1130);
      *(float *)(iVar6 + 0x1158) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x11c8);
      *(undefined4 *)(iVar6 + 0x1154) = *(undefined4 *)(iVar6 + 0x11cc);
      *(float *)(iVar6 + 0x11d0) = fVar1;
      *(float *)(iVar6 + 0x1148) = *(float *)(iVar6 + 0x11bc) + fVar1;
      *(undefined4 *)(iVar6 + 0x114c) = *(undefined4 *)(iVar6 + 0x11c0);
      fVar2 = FLOAT_80574cd8;
      iVar6 = iVar6 + 0x1b0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    fVar1 = *(float *)(param_1 + 0x177c) + FLOAT_80574cd8;
    *(undefined4 *)(param_1 + 0x1714) = *(undefined4 *)(param_1 + 0x178c);
    *(float *)(param_1 + 0x1718) = *(float *)(param_1 + 0x1788) * *(float *)(param_1 + 0x1810);
    *(float *)(param_1 + 0x1790) = fVar2;
    *(float *)(param_1 + 0x1708) = fVar1;
    *(undefined4 *)(param_1 + 0x170c) = *(undefined4 *)(param_1 + 0x1780);
    iVar4 = 3;
    iVar6 = param_1;
    do {
      *(float *)(iVar6 + 0x182c) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x189c);
      *(undefined4 *)(iVar6 + 0x1828) = *(undefined4 *)(iVar6 + 0x18a0);
      *(float *)(iVar6 + 0x18a4) = fVar2;
      *(float *)(iVar6 + 0x181c) = *(float *)(iVar6 + 0x1890) + fVar2;
      *(undefined4 *)(iVar6 + 0x1820) = *(undefined4 *)(iVar6 + 0x1894);
      *(float *)(iVar6 + 0x18bc) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x192c);
      *(undefined4 *)(iVar6 + 0x18b8) = *(undefined4 *)(iVar6 + 0x1930);
      *(float *)(iVar6 + 0x1934) = fVar2;
      *(float *)(iVar6 + 0x18ac) = *(float *)(iVar6 + 0x1920) + fVar2;
      *(undefined4 *)(iVar6 + 0x18b0) = *(undefined4 *)(iVar6 + 0x1924);
      *(float *)(iVar6 + 0x194c) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x19bc);
      *(undefined4 *)(iVar6 + 0x1948) = *(undefined4 *)(iVar6 + 0x19c0);
      *(float *)(iVar6 + 0x19c4) = fVar2;
      *(float *)(iVar6 + 0x193c) = *(float *)(iVar6 + 0x19b0) + fVar2;
      *(undefined4 *)(iVar6 + 0x1940) = *(undefined4 *)(iVar6 + 0x19b4);
      iVar6 = iVar6 + 0x1b0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



// ===== 801719e8 FUN_801719e8 =====

/* WARNING: Removing unreachable block (ram,0x80171b34) */
/* WARNING: Removing unreachable block (ram,0x80171b2c) */
/* WARNING: Removing unreachable block (ram,0x80171b24) */
/* WARNING: Removing unreachable block (ram,0x80171b1c) */
/* WARNING: Removing unreachable block (ram,0x80171b14) */
/* WARNING: Removing unreachable block (ram,0x80171b0c) */
/* WARNING: Removing unreachable block (ram,0x80171b04) */
/* WARNING: Removing unreachable block (ram,0x80171afc) */
/* WARNING: Removing unreachable block (ram,0x80171a30) */
/* WARNING: Removing unreachable block (ram,0x80171a28) */
/* WARNING: Removing unreachable block (ram,0x80171a20) */
/* WARNING: Removing unreachable block (ram,0x80171a18) */
/* WARNING: Removing unreachable block (ram,0x80171a10) */
/* WARNING: Removing unreachable block (ram,0x80171a08) */
/* WARNING: Removing unreachable block (ram,0x80171a00) */
/* WARNING: Removing unreachable block (ram,0x801719f8) */

void FUN_801719e8(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar6 = (double)FLOAT_80574df8;
  dVar7 = (double)FLOAT_80574df0;
  uVar3 = 0;
  dVar8 = (double)FLOAT_80574e18;
  dVar9 = (double)FLOAT_80574ce4;
  dVar10 = (double)FLOAT_80574d08;
  dVar11 = (double)FLOAT_80574d04;
  dVar12 = (double)FLOAT_80574dfc;
  iVar4 = param_1;
  dVar13 = DOUBLE_80574de8;
  do {
    dVar5 = FUN_80262b10((double)(float)(dVar6 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                  uVar3 ^ 0x80000000
                                                                                 ) - dVar13)));
    *(float *)(iVar4 + 0x78) = (float)(dVar7 * (double)(float)dVar5);
    dVar5 = FUN_80262704((double)(float)(dVar6 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                  uVar3 ^ 0x80000000
                                                                                 ) - dVar13)));
    uVar3 = uVar3 + 1;
    *(float *)(iVar4 + 0x7c) = (float)(dVar8 * (double)(float)dVar5);
    fVar1 = (float)((double)(float)(dVar8 * (double)(float)dVar5) + dVar12);
    fVar2 = *(float *)(iVar4 + 0x78) +
            -(float)((double)(float)(dVar9 * (double)*(float *)(param_1 + 0x1810)) * dVar10 - dVar11
                    );
    *(float *)(iVar4 + 0x78) = fVar2;
    *(float *)(iVar4 + 0x7c) = fVar1;
    *(float *)(iVar4 + 4) = fVar2;
    *(float *)(iVar4 + 8) = fVar1;
    iVar4 = iVar4 + 0x174;
  } while ((int)uVar3 < 8);
  return;
}



// ===== 80171b5c FUN_80171b5c =====

undefined2 * FUN_80171b5c(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x16f8) == 3) {
    puVar2 = (undefined2 *)0x0;
    iVar1 = (int)*(char *)(param_1 + param_2 * 0xc + 0x17ac);
    if (iVar1 != 0x3c) {
      puVar2 = &DAT_80499240 + iVar1 * 2;
    }
    return puVar2;
  }
  iVar1 = param_1 + *(int *)(param_1 + 0x16f8) * 4;
  uVar3 = param_2 + *(int *)(param_1 + 0x16f4) * 8;
  if (uVar3 < *(uint *)(iVar1 + 0x1804)) {
    return &DAT_80499240 + *(char *)(*(int *)(iVar1 + 0x1798) + uVar3 * 0xc + 8) * 2;
  }
  return (undefined2 *)0x0;
}



// ===== 80171bf4 FUN_80171bf4 =====

undefined4 FUN_80171bf4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x16f8) == 3) {
    return *(undefined4 *)(param_1 + param_2 * 0xc + 0x17a8);
  }
  iVar1 = param_1 + *(int *)(param_1 + 0x16f8) * 4;
  uVar2 = param_2 + *(int *)(param_1 + 0x16f4) * 8;
  if (uVar2 < *(uint *)(iVar1 + 0x1804)) {
    return *(undefined4 *)(*(int *)(iVar1 + 0x1798) + uVar2 * 0xc + 4);
  }
  return 0;
}



// ===== 80171c4c FUN_80171c4c =====

void FUN_80171c4c(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar7 = FUN_80171bf4(param_1,param_2);
  puVar8 = FUN_80171b5c(param_1,param_2);
  uVar6 = (uint)*puVar8;
  local_20 = FLOAT_80574d80 * (float)(&DAT_804a1a24)[uVar6 * 0xd];
  local_1c = FLOAT_80574d80 * (float)(&DAT_804a1a28)[uVar6 * 0xd];
  local_2c = (float)(&DAT_804a1a18)[uVar6 * 0xd];
  local_18 = FLOAT_80574d80 * (float)(&DAT_804a1a2c)[uVar6 * 0xd];
  local_28 = (float)(&DAT_804a1a1c)[uVar6 * 0xd];
  local_24 = (&DAT_804a1a20)[uVar6 * 0xd];
  local_38 = (float)(&DAT_804a1a30)[uVar6 * 0xd];
  local_34 = (&DAT_804a1a34)[uVar6 * 0xd];
  local_30 = (&DAT_804a1a38)[uVar6 * 0xd];
  FUN_802343c8((double)FLOAT_80574e38,&local_38,&local_38);
  *(float *)(iVar7 + 0x1c) = local_38;
  iVar9 = param_1 + param_2 * 0x174;
  *(undefined4 *)(iVar7 + 0x20) = local_34;
  fVar4 = FLOAT_80574d08;
  fVar3 = FLOAT_80574ce4;
  *(undefined4 *)(iVar7 + 0x24) = local_30;
  *(float *)(iVar7 + 0x10) = local_20;
  *(float *)(iVar7 + 0x14) = local_1c;
  fVar5 = FLOAT_80574d34;
  *(float *)(iVar7 + 0x18) = local_18;
  fVar1 = *(float *)(iVar9 + 0x7c);
  uVar2 = *(undefined4 *)(iVar9 + 0x80);
  *(float *)(iVar7 + 4) =
       *(float *)(iVar9 + 0x78) + fVar3 * *(float *)(param_1 + 0x1810) * fVar4 + local_2c;
  *(float *)(iVar7 + 8) = fVar5 + local_28 + fVar1;
  *(undefined4 *)(iVar7 + 0xc) = uVar2;
  return;
}



// ===== 80171dac FUN_80171dac =====

void FUN_80171dac(int param_1)

{
  ushort uVar1;
  sbyte sVar3;
  uint uVar2;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x1804) = 0;
  *(undefined4 *)(param_1 + 0x1808) = 0;
  *(undefined4 *)(param_1 + 0x180c) = 0;
  do {
    if (iVar4 < 0x3c) {
      uVar1 = *(ushort *)((int)&DAT_80499240 + iVar5);
      sVar3 = FUN_800cd6e4((uint)uVar1);
      if (uVar1 != 0x2e8) {
        uVar2 = 1 << sVar3;
        if ((uVar2 & 0x1fe0) == 0) {
          if ((uVar2 & 0x1e000) == 0) {
            if ((uVar2 & 0x60000) != 0) {
              *(int *)(param_1 + 0x180c) = *(int *)(param_1 + 0x180c) + 1;
            }
          }
          else {
            *(int *)(param_1 + 0x1808) = *(int *)(param_1 + 0x1808) + 1;
          }
        }
        else {
          *(int *)(param_1 + 0x1804) = *(int *)(param_1 + 0x1804) + 1;
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 0x40);
  return;
}



// ===== 80171e70 FUN_80171e70 =====

uint FUN_80171e70(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x16f8) != 3) {
    if (*(byte *)(param_1 + 0x16e4) != 8) {
      iVar2 = param_1 + *(int *)(param_1 + 0x16f8) * 4;
      uVar1 = (uint)*(byte *)(param_1 + 0x16e4) + *(int *)(param_1 + 0x16f4) * 8;
      if (uVar1 < *(uint *)(iVar2 + 0x1804)) {
        return (uint)*(byte *)(*(int *)(iVar2 + 0x1798) + uVar1 * 0xc + 8);
      }
    }
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 0x16e4) == 8) ||
     (uVar1 = (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x16e4) * 0xc + 0x17ac),
     uVar1 == 0x3c)) {
    return 0xffffffff;
  }
  return uVar1;
}



// ===== 80171eec FUN_80171eec =====

void FUN_80171eec(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_800f95b4();
  *(undefined1 *)(param_1 + 0x17ac) = 0x3c;
  iVar5 = 0;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x17a4) = 0;
  *(undefined4 *)(param_1 + 0x17a8) = 0;
  *(undefined1 *)(param_1 + 0x17b8) = 0x3c;
  *(undefined4 *)(param_1 + 0x17b0) = 0;
  *(undefined4 *)(param_1 + 0x17b4) = 0;
  *(undefined1 *)(param_1 + 0x17c4) = 0x3c;
  *(undefined4 *)(param_1 + 0x17bc) = 0;
  *(undefined4 *)(param_1 + 0x17c0) = 0;
  *(undefined1 *)(param_1 + 0x17d0) = 0x3c;
  *(undefined4 *)(param_1 + 0x17c8) = 0;
  *(undefined4 *)(param_1 + 0x17cc) = 0;
  *(undefined1 *)(param_1 + 0x17dc) = 0x3c;
  *(undefined4 *)(param_1 + 0x17d4) = 0;
  *(undefined4 *)(param_1 + 0x17d8) = 0;
  *(undefined1 *)(param_1 + 0x17e8) = 0x3c;
  *(undefined4 *)(param_1 + 0x17e0) = 0;
  *(undefined4 *)(param_1 + 0x17e4) = 0;
  *(undefined1 *)(param_1 + 0x17f4) = 0x3c;
  *(undefined4 *)(param_1 + 0x17ec) = 0;
  *(undefined4 *)(param_1 + 0x17f0) = 0;
  *(undefined1 *)(param_1 + 0x1800) = 0x3c;
  *(undefined4 *)(param_1 + 0x17f8) = 0;
  *(undefined4 *)(param_1 + 0x17fc) = 0;
  do {
    if (*(short *)((int)&DAT_8049917c + iVar4) != 0x2e8) {
      cVar3 = '\0';
      iVar1 = 0;
      iVar6 = 0x3c;
      do {
        if (((*(short *)((int)&DAT_80499240 + iVar1) != 0x2e8) &&
            (*(short *)((int)&DAT_80499240 + iVar1) == *(short *)((int)&DAT_8049917c + iVar4))) &&
           ((&DAT_80499243)[iVar1] == (&DAT_8049917f)[iVar4])) {
          *(char *)(param_1 + 0x17ac) = cVar3;
          iVar1 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)((int)&DAT_80499240 + iVar1));
          *(int *)(param_1 + 0x17a4) = iVar1;
          piVar2 = (int *)FUN_800545e4();
          if (piVar2[4] == 0) {
            if (piVar2[8] == 0) {
              piVar2 = (int *)FUN_80040cd8(*piVar2,0x48,piVar2[3],piVar2 + 6);
            }
            else {
              piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x48);
            }
          }
          else {
            piVar2 = (int *)FUN_80040db8(*piVar2,0x48,piVar2[3],piVar2 + 6);
          }
          if (piVar2 != (int *)0x0) {
            FUN_800514a0(piVar2,*(int *)(param_1 + 0x17a4));
          }
          *(int **)(param_1 + 0x17a8) = piVar2;
          break;
        }
        cVar3 = cVar3 + '\x01';
        iVar1 = iVar1 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 6;
    param_1 = param_1 + 0xc;
    if (7 < iVar5) {
      return;
    }
  } while( true );
}



// ===== 80172094 FUN_80172094 =====

uint FUN_80172094(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x16f8);
  if (param_2 == 5) {
    if (uVar2 == 3) {
      uVar3 = 2;
      do {
        uVar2 = FUN_80172618(param_1,uVar3,0);
        if (uVar2 != 0) goto LAB_80172290;
        uVar3 = uVar3 - 1;
      } while (-1 < (int)uVar3);
      uVar2 = 3;
    }
    else {
      uVar3 = uVar2 - 1;
      if ((int)uVar3 < 0) {
        uVar3 = 3;
      }
      if (((int)uVar3 < 0) && (uVar1 = FUN_80172618(param_1,3,0), uVar1 != 0)) {
        uVar3 = 3;
      }
      else {
        do {
          uVar1 = FUN_80172618(param_1,uVar3,0);
          if (uVar1 != 0) break;
          uVar3 = uVar3 - 1;
          if ((int)uVar3 < 0) {
            uVar3 = FUN_80172618(param_1,3,0);
            if (uVar3 != 0) {
              return 3;
            }
            uVar3 = 2;
          }
        } while (uVar3 != uVar2);
      }
LAB_80172290:
      uVar2 = uVar3;
    }
  }
  else if ((param_2 < 5) && (3 < param_2)) {
    if (uVar2 == 3) {
      uVar3 = 0;
      do {
        uVar2 = FUN_80172618(param_1,uVar3,0);
        if (uVar2 != 0) goto LAB_801721c4;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 3);
      uVar2 = 3;
    }
    else {
      uVar3 = uVar2 + 1;
      if (3 < (int)uVar3) {
        uVar3 = 0;
      }
      if (((int)uVar3 < 3) || (uVar1 = FUN_80172618(param_1,3,0), uVar1 == 0)) {
        do {
          uVar1 = FUN_80172618(param_1,uVar3,0);
          if (uVar1 != 0) break;
          uVar3 = uVar3 + 1;
          uVar3 = uVar3 & ~(-(uint)(3 < uVar3) - ((int)uVar3 >> 0x1f));
          if (2 < (int)uVar3) {
            uVar1 = FUN_80172618(param_1,3,0);
            if (uVar1 != 0) {
              return 3;
            }
            uVar3 = (int)uVar3 % 3;
          }
        } while (uVar3 != uVar2);
      }
      else {
        uVar3 = 3;
      }
LAB_801721c4:
      uVar2 = uVar3;
    }
  }
  return uVar2;
}



// ===== 801722b0 FUN_801722b0 =====

void FUN_801722b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 6) {
    if (*(int *)(param_1 + 0x16f8) == 3) {
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x16f4);
      iVar1 = iVar3 + -1;
      iVar4 = 7;
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      *(int *)(param_1 + 0x16f4) = iVar4;
      while (*(uint *)(param_1 + *(int *)(param_1 + 0x16f8) * 4 + 0x1804) <=
             (uint)(*(int *)(param_1 + 0x16f4) << 3)) {
        *(int *)(param_1 + 0x16f4) = *(int *)(param_1 + 0x16f4) + -1;
      }
      if (*(int *)(param_1 + 0x16f4) == iVar3) {
        *(undefined1 *)(param_1 + 0x16f0) = 1;
      }
    }
  }
  else if (param_2 < 6) {
    if (param_2 == 4) {
      iVar4 = *(int *)(param_1 + 0x16f8);
      if (iVar4 == 3) {
        *(undefined4 *)(param_1 + 0x16f8) = 0;
        do {
          uVar2 = FUN_80172618(param_1,*(int *)(param_1 + 0x16f8),*(int *)(param_1 + 0x16f4));
          if (uVar2 != 0) {
            return;
          }
          iVar4 = *(int *)(param_1 + 0x16f8) + 1;
          *(int *)(param_1 + 0x16f8) = iVar4;
        } while (iVar4 != 3);
      }
      else {
        *(undefined4 *)(param_1 + 0x16f4) = 0;
        *(int *)(param_1 + 0x16f8) = iVar4 + 1;
        if (3 < iVar4 + 1) {
          *(undefined4 *)(param_1 + 0x16f8) = 0;
        }
        if ((*(int *)(param_1 + 0x16f8) < 3) ||
           (uVar2 = FUN_80172618(param_1,3,*(int *)(param_1 + 0x16f4)), uVar2 == 0)) {
          do {
            uVar2 = FUN_80172618(param_1,*(int *)(param_1 + 0x16f8),*(int *)(param_1 + 0x16f4));
            if (uVar2 != 0) {
              return;
            }
            uVar2 = *(int *)(param_1 + 0x16f8) + 1;
            uVar2 = uVar2 & ~(-(uint)(3 < uVar2) - ((int)uVar2 >> 0x1f));
            *(uint *)(param_1 + 0x16f8) = uVar2;
            if (2 < (int)uVar2) {
              uVar2 = FUN_80172618(param_1,3,*(int *)(param_1 + 0x16f4));
              if (uVar2 != 0) {
                *(undefined4 *)(param_1 + 0x16f8) = 3;
                return;
              }
              *(int *)(param_1 + 0x16f8) = *(int *)(param_1 + 0x16f8) % 3;
            }
          } while (*(int *)(param_1 + 0x16f8) != iVar4);
        }
        else {
          *(undefined4 *)(param_1 + 0x16f8) = 3;
        }
      }
    }
    else if (3 < param_2) {
      iVar4 = *(int *)(param_1 + 0x16f8);
      if (iVar4 == 3) {
        *(undefined4 *)(param_1 + 0x16f8) = 2;
        do {
          uVar2 = FUN_80172618(param_1,*(int *)(param_1 + 0x16f8),*(int *)(param_1 + 0x16f4));
          if (uVar2 != 0) {
            return;
          }
          iVar4 = *(int *)(param_1 + 0x16f8) + -1;
          *(int *)(param_1 + 0x16f8) = iVar4;
        } while (-1 < iVar4);
        *(undefined4 *)(param_1 + 0x16f8) = 3;
      }
      else {
        *(undefined4 *)(param_1 + 0x16f4) = 0;
        *(int *)(param_1 + 0x16f8) = iVar4 + -1;
        if (iVar4 + -1 < 0) {
          *(undefined4 *)(param_1 + 0x16f8) = 3;
        }
        if ((*(int *)(param_1 + 0x16f8) < 0) &&
           (uVar2 = FUN_80172618(param_1,3,*(int *)(param_1 + 0x16f4)), uVar2 != 0)) {
          *(undefined4 *)(param_1 + 0x16f8) = 3;
        }
        else {
          do {
            uVar2 = FUN_80172618(param_1,*(int *)(param_1 + 0x16f8),*(int *)(param_1 + 0x16f4));
            if (uVar2 != 0) {
              return;
            }
            iVar1 = *(int *)(param_1 + 0x16f8) + -1;
            *(int *)(param_1 + 0x16f8) = iVar1;
            if (iVar1 < 0) {
              uVar2 = FUN_80172618(param_1,3,*(int *)(param_1 + 0x16f4));
              if (uVar2 != 0) {
                *(undefined4 *)(param_1 + 0x16f8) = 3;
                return;
              }
              *(undefined4 *)(param_1 + 0x16f8) = 2;
            }
          } while (*(int *)(param_1 + 0x16f8) != iVar4);
        }
      }
    }
  }
  else if (param_2 < 8) {
    if (*(int *)(param_1 + 0x16f8) == 3) {
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x16f4);
      iVar1 = iVar3 + 1;
      iVar4 = iVar1 >> 0x1f;
      iVar4 = (iVar4 * 8 | (uint)(iVar1 * 0x20000000 + iVar4) >> 0x1d) - iVar4;
      *(int *)(param_1 + 0x16f4) = iVar4;
      if (*(uint *)(param_1 + *(int *)(param_1 + 0x16f8) * 4 + 0x1804) <= (uint)(iVar4 * 8)) {
        *(undefined4 *)(param_1 + 0x16f4) = 0;
      }
      if (*(int *)(param_1 + 0x16f4) == iVar3) {
        *(undefined1 *)(param_1 + 0x16f0) = 1;
      }
    }
  }
  return;
}



// ===== 80172618 FUN_80172618 =====

uint FUN_80172618(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 != 3) {
    uVar1 = *(uint *)(param_1 + param_2 * 4 + 0x1804);
    iVar2 = countLeadingZeros(uVar1 ^ param_3 << 3);
    return (uVar1 << iVar2) >> 0x1f;
  }
  uVar1 = (uint)(*(char *)(param_1 + 0x17ac) == '<');
  if (*(char *)(param_1 + 0x17b8) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17c4) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17d0) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17dc) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17e8) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x17f4) == '<') {
    uVar1 = uVar1 + 1;
  }
  if (*(char *)(param_1 + 0x1800) == '<') {
    uVar1 = uVar1 + 1;
  }
  return (8 - uVar1 | uVar1 - 8) >> 0x1f;
}



// ===== 801726f8 FUN_801726f8 =====

void FUN_801726f8(undefined4 param_1,int param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = FLOAT_80574e48;
  dVar5 = DOUBLE_80574e40;
  dVar4 = DOUBLE_80574de8;
  fVar3 = FLOAT_80574ce0;
  fVar2 = FLOAT_80574cd8;
  fVar1 = FLOAT_80574e48 *
          (float)((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - DOUBLE_80574de8);
  *(float *)(param_2 + 0x40) = FLOAT_80574cd8;
  fVar7 = FLOAT_80574e4c;
  *(float *)(param_2 + 0x40) = fVar2;
  *(float *)(param_2 + 0x48) = fVar3;
  *(float *)(param_2 + 0x3c) = (float)(dVar5 * (double)fVar1);
  *(float *)(param_2 + 0x44) =
       fVar7 * (fVar6 * (float)((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - dVar4) +
               fVar6);
  return;
}



// ===== 80172770 FUN_80172770 =====

/* WARNING: Removing unreachable block (ram,0x80172c6c) */
/* WARNING: Removing unreachable block (ram,0x80172c64) */
/* WARNING: Removing unreachable block (ram,0x80172c5c) */
/* WARNING: Removing unreachable block (ram,0x80172c54) */
/* WARNING: Removing unreachable block (ram,0x80172c4c) */
/* WARNING: Removing unreachable block (ram,0x80172c44) */
/* WARNING: Removing unreachable block (ram,0x80172c3c) */
/* WARNING: Removing unreachable block (ram,0x80172c34) */
/* WARNING: Removing unreachable block (ram,0x80172c2c) */
/* WARNING: Removing unreachable block (ram,0x80172c24) */
/* WARNING: Removing unreachable block (ram,0x80172c1c) */
/* WARNING: Removing unreachable block (ram,0x80172c14) */
/* WARNING: Removing unreachable block (ram,0x801727d8) */
/* WARNING: Removing unreachable block (ram,0x801727d0) */
/* WARNING: Removing unreachable block (ram,0x801727c8) */
/* WARNING: Removing unreachable block (ram,0x801727c0) */
/* WARNING: Removing unreachable block (ram,0x801727b8) */
/* WARNING: Removing unreachable block (ram,0x801727b0) */
/* WARNING: Removing unreachable block (ram,0x801727a8) */
/* WARNING: Removing unreachable block (ram,0x801727a0) */
/* WARNING: Removing unreachable block (ram,0x80172798) */
/* WARNING: Removing unreachable block (ram,0x80172790) */
/* WARNING: Removing unreachable block (ram,0x80172788) */
/* WARNING: Removing unreachable block (ram,0x80172780) */

void FUN_80172770(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  undefined8 extraout_f1;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  
  iVar10 = FUN_802559f0();
  uVar18 = extraout_f1;
  piVar11 = (int *)FUN_800545e4();
  iVar12 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar11,0x574
                        ,1,0,0xffffffff);
  iVar13 = FUN_80045be0(iVar12);
  iVar13 = FUN_8004bf2c(iVar13,0);
  dVar27 = (double)FLOAT_80574ce0;
  dVar21 = (double)FLOAT_80574e50;
  piVar17 = (int *)(iVar10 + 0x1818);
  *(int *)(iVar10 + 0x1d28) = iVar13;
  piVar16 = (int *)(iVar10 + 0x18a8);
  dVar30 = (double)(float)(dVar27 + dVar21);
  dVar22 = (double)FLOAT_80574d30;
  dVar23 = (double)FLOAT_80574d34;
  piVar11 = (int *)(iVar10 + 0x1938);
  uVar15 = 0;
  dVar25 = (double)FLOAT_80574d08;
  dVar26 = (double)FLOAT_80574cd8;
  dVar28 = (double)FLOAT_80574d3c;
  dVar29 = (double)FLOAT_80574e2c;
  dVar31 = (double)FLOAT_80574d38;
  dVar20 = (double)FLOAT_80574e54;
  iVar13 = iVar10;
  dVar24 = DOUBLE_80574de8;
  do {
    *(float *)(iVar13 + 0x189c) = (float)dVar22;
    *(float *)(iVar13 + 0x18a0) = (float)dVar23;
    (**(code **)(*piVar17 + 0xc))(piVar17);
    *(undefined4 *)(iVar13 + 0x1874) = 1;
    dVar19 = (double)FLOAT_80574e2c;
    *(undefined4 *)(iVar13 + 0x1830) = *(undefined4 *)(iVar10 + 0x1d28);
    (**(code **)(*piVar17 + 0x1c))
              (dVar19,(double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                       uVar15 ^ 0x80000000) - dVar24
                                                     ) * (double)*(float *)(iVar13 + 0x18a0) +
                                     -(double)(float)((double)*(float *)(iVar13 + 0x18a0) * dVar25 -
                                                     dVar21)),(double)*(float *)(iVar13 + 0x189c),
               piVar17);
    *(undefined4 *)(iVar13 + 0x1840) = 0;
    *(undefined4 *)(iVar13 + 0x1890) = *(undefined4 *)(iVar13 + 0x181c);
    *(undefined4 *)(iVar13 + 0x1894) = *(undefined4 *)(iVar13 + 0x1820);
    if ((*(int *)(iVar13 + 0x1830) != 0) &&
       (iVar14 = FUN_8004c630(*(int *)(iVar13 + 0x1830)), 2 < iVar14)) {
      *(undefined4 *)(iVar13 + 0x1834) = 2;
    }
    *(float *)(iVar13 + 0x1854) = (float)dVar26;
    *(float *)(iVar13 + 0x1858) = (float)dVar26;
    *(float *)(iVar13 + 0x185c) = (float)dVar27;
    *(float *)(iVar13 + 0x1860) = (float)dVar27;
    *(float *)(iVar13 + 0x192c) = (float)dVar28;
    *(float *)(iVar13 + 0x1930) = (float)dVar28;
    (**(code **)(*piVar16 + 0xc))(piVar16);
    *(undefined4 *)(iVar13 + 0x1904) = 1;
    *(undefined4 *)(iVar13 + 0x18c0) = *(undefined4 *)(iVar10 + 0x1d28);
    (**(code **)(*piVar16 + 0x1c))
              (-(double)(float)((double)*(float *)(iVar13 + 0x192c) * dVar25 -
                               (double)(float)(dVar29 + (double)*(float *)(iVar13 + 0x1890))),
               (double)((float)((double)CONCAT44(0x43300000,uVar15 ^ 0x80000000) - dVar24) *
                        *(float *)(iVar13 + 0x18a0) +
                       -(float)((double)*(float *)(iVar13 + 0x1930) * dVar25 - dVar30)),piVar16);
    *(undefined4 *)(iVar13 + 0x18d0) = 0;
    *(undefined4 *)(iVar13 + 0x1920) = *(undefined4 *)(iVar13 + 0x18ac);
    *(undefined4 *)(iVar13 + 0x1924) = *(undefined4 *)(iVar13 + 0x18b0);
    if ((*(int *)(iVar13 + 0x18c0) != 0) &&
       (iVar14 = FUN_8004c630(*(int *)(iVar13 + 0x18c0)), 0 < iVar14)) {
      *(undefined4 *)(iVar13 + 0x18c4) = 0;
    }
    *(float *)(iVar13 + 0x19bc) = (float)dVar31;
    *(float *)(iVar13 + 0x19c0) = (float)dVar28;
    (**(code **)(*piVar11 + 0xc))(piVar11);
    *(undefined4 *)(iVar13 + 0x1994) = 1;
    *(undefined4 *)(iVar13 + 0x1950) = *(undefined4 *)(iVar10 + 0x1d28);
    (**(code **)(*piVar11 + 0x1c))
              ((double)(float)(dVar20 + (double)(*(float *)(iVar13 + 0x1920) +
                                                *(float *)(iVar13 + 0x192c))),
               (double)((float)((double)CONCAT44(0x43300000,uVar15 ^ 0x80000000) - dVar24) *
                        *(float *)(iVar13 + 0x18a0) +
                       -(float)((double)*(float *)(iVar13 + 0x19c0) * dVar25 - dVar21)),
               (double)*(float *)(iVar13 + 0x19bc),piVar11);
    *(undefined4 *)(iVar13 + 0x1960) = 0;
    *(undefined4 *)(iVar13 + 0x19b0) = *(undefined4 *)(iVar13 + 0x193c);
    *(undefined4 *)(iVar13 + 0x19b4) = *(undefined4 *)(iVar13 + 0x1940);
    if ((*(int *)(iVar13 + 0x1950) != 0) &&
       (iVar14 = FUN_8004c630(*(int *)(iVar13 + 0x1950)), 3 < iVar14)) {
      *(undefined4 *)(iVar13 + 0x1954) = 3;
    }
    uVar15 = uVar15 + 1;
    piVar17 = piVar17 + 0x6c;
    piVar16 = piVar16 + 0x6c;
    piVar11 = piVar11 + 0x6c;
    iVar13 = iVar13 + 0x1b0;
  } while ((int)uVar15 < 3);
  piVar11 = (int *)FUN_800545e4();
  if (piVar11[4] == 0) {
    if (piVar11[8] == 0) {
      FUN_80040e98(*piVar11,iVar12);
    }
    else {
      FUN_80094ec0((int)(piVar11 + 9),iVar12);
    }
  }
  else {
    FUN_80040e98(*piVar11,iVar12);
  }
  fVar9 = FLOAT_80574e68;
  fVar8 = FLOAT_80574e64;
  fVar7 = FLOAT_80574e60;
  fVar6 = FLOAT_80574e5c;
  fVar5 = FLOAT_80574e58;
  fVar4 = FLOAT_80574d08;
  fVar2 = FLOAT_80574ce0;
  fVar1 = FLOAT_80574cd8;
  *(float *)(iVar10 + 0x18e4) = FLOAT_80574cd8;
  fVar3 = FLOAT_80574cec;
  *(float *)(iVar10 + 0x18e8) = fVar1;
  *(float *)(iVar10 + 0x18ec) = fVar5;
  *(float *)(iVar10 + 0x18f0) = fVar4;
  *(float *)(iVar10 + 0x1a94) = fVar5;
  *(float *)(iVar10 + 0x1a98) = fVar1;
  *(float *)(iVar10 + 0x1a9c) = fVar6;
  *(float *)(iVar10 + 0x1aa0) = fVar4;
  *(float *)(iVar10 + 0x1c44) = fVar7;
  *(float *)(iVar10 + 0x1c48) = fVar1;
  *(float *)(iVar10 + 0x1c4c) = fVar2;
  *(float *)(iVar10 + 0x1c50) = fVar8;
  *(undefined4 *)(iVar10 + 0x1d2c) = 0;
  *(undefined4 *)(iVar10 + 0x1d30) = 0;
  *(undefined4 *)(iVar10 + 0x1d34) = 0;
  *(float *)(iVar10 + 0x1d38) = fVar9;
  iVar12 = 3;
  iVar13 = iVar10;
  do {
    *(float *)(iVar13 + 0x182c) = *(float *)(iVar10 + 0x1810) * *(float *)(iVar13 + 0x189c);
    *(undefined4 *)(iVar13 + 0x1828) = *(undefined4 *)(iVar13 + 0x18a0);
    fVar1 = (fVar2 - *(float *)(iVar10 + 0x1810)) * (fVar3 - *(float *)(iVar13 + 0x1890));
    *(float *)(iVar13 + 0x18a4) = fVar1;
    *(float *)(iVar13 + 0x181c) = *(float *)(iVar13 + 0x1890) + fVar1;
    *(undefined4 *)(iVar13 + 0x1820) = *(undefined4 *)(iVar13 + 0x1894);
    *(float *)(iVar13 + 0x18bc) = *(float *)(iVar10 + 0x1810) * *(float *)(iVar13 + 0x192c);
    *(undefined4 *)(iVar13 + 0x18b8) = *(undefined4 *)(iVar13 + 0x1930);
    fVar1 = (fVar2 - *(float *)(iVar10 + 0x1810)) * (fVar3 - *(float *)(iVar13 + 0x1920));
    *(float *)(iVar13 + 0x1934) = fVar1;
    *(float *)(iVar13 + 0x18ac) = *(float *)(iVar13 + 0x1920) + fVar1;
    *(undefined4 *)(iVar13 + 0x18b0) = *(undefined4 *)(iVar13 + 0x1924);
    *(float *)(iVar13 + 0x194c) = *(float *)(iVar10 + 0x1810) * *(float *)(iVar13 + 0x19bc);
    *(undefined4 *)(iVar13 + 0x1948) = *(undefined4 *)(iVar13 + 0x19c0);
    fVar1 = (fVar2 - *(float *)(iVar10 + 0x1810)) * (fVar3 - *(float *)(iVar13 + 0x19b0));
    *(float *)(iVar13 + 0x19c4) = fVar1;
    *(float *)(iVar13 + 0x193c) = *(float *)(iVar13 + 0x19b0) + fVar1;
    *(undefined4 *)(iVar13 + 0x1940) = *(undefined4 *)(iVar13 + 0x19b4);
    iVar13 = iVar13 + 0x1b0;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  FUN_80255a3c();
  return;
}



// ===== 80172c8c FUN_80172c8c =====

void FUN_80172c8c(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  fVar5 = FLOAT_80574e5c;
  fVar4 = FLOAT_80574e58;
  fVar3 = FLOAT_80574d08;
  fVar2 = FLOAT_80574ce0;
  fVar1 = FLOAT_80574cd8;
  iVar8 = DAT_804863d8;
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    *(float *)(param_1 + 0x18e4) = FLOAT_80574cd8;
    *(float *)(param_1 + 0x18e8) = fVar3;
    *(float *)(param_1 + 0x18ec) = fVar4;
    *(float *)(param_1 + 0x18f0) = fVar2;
    *(float *)(param_1 + 0x1a94) = fVar4;
    *(float *)(param_1 + 0x1a98) = fVar3;
    *(float *)(param_1 + 0x1a9c) = fVar5;
    *(float *)(param_1 + 0x1aa0) = fVar2;
  }
  else {
    *(float *)(param_1 + 0x18e4) = FLOAT_80574cd8;
    *(float *)(param_1 + 0x18e8) = fVar1;
    *(float *)(param_1 + 0x18ec) = fVar4;
    *(float *)(param_1 + 0x18f0) = fVar3;
    *(float *)(param_1 + 0x1a94) = fVar4;
    *(float *)(param_1 + 0x1a98) = fVar1;
    *(float *)(param_1 + 0x1a9c) = fVar5;
    *(float *)(param_1 + 0x1aa0) = fVar3;
  }
  uVar6 = FUN_80171e70(param_1);
  if ((char)uVar6 < '\0') {
    uVar6 = FUN_80069478(iVar8,0);
    if (uVar6 == 0) {
      *(undefined4 *)(param_1 + 0x1d2c) = 0x3b;
    }
    else {
      *(undefined4 *)(param_1 + 0x1d2c) = 0x3a;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1d2c) = 0x39;
  }
  *(undefined4 *)(param_1 + 0x1d30) = 0x3b;
  iVar8 = *(int *)(param_1 + 0x1d2c);
  *(undefined4 *)(param_1 + 0x1d34) = 0;
  if ((*(int *)(param_1 + 0x1950) != 0) &&
     (iVar7 = FUN_8004c630(*(int *)(param_1 + 0x1950)), iVar8 < iVar7)) {
    *(int *)(param_1 + 0x1954) = iVar8;
  }
  iVar8 = *(int *)(param_1 + 0x1d30);
  if ((*(int *)(param_1 + 0x1b00) != 0) &&
     (iVar7 = FUN_8004c630(*(int *)(param_1 + 0x1b00)), iVar8 < iVar7)) {
    *(int *)(param_1 + 0x1b04) = iVar8;
  }
  iVar8 = *(int *)(param_1 + 0x1d34);
  if ((*(int *)(param_1 + 0x1cb0) != 0) &&
     (iVar7 = FUN_8004c630(*(int *)(param_1 + 0x1cb0)), iVar8 < iVar7)) {
    *(int *)(param_1 + 0x1cb4) = iVar8;
  }
  return;
}



// ===== 80172df0 FUN_80172df0 =====

void FUN_80172df0(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  fVar1 = *(float *)(param_1 + 0x1d38);
  iVar4 = 3;
  iVar3 = param_1;
  do {
    *(undefined1 *)(iVar3 + 0x1864) = 0xff;
    *(undefined1 *)(iVar3 + 0x1865) = 0xff;
    *(undefined1 *)(iVar3 + 0x1866) = 0xff;
    uVar2 = (undefined1)(int)fVar1;
    *(undefined1 *)(iVar3 + 0x1867) = uVar2;
    *(undefined1 *)(iVar3 + 0x1868) = 0xff;
    *(undefined1 *)(iVar3 + 0x1869) = 0xff;
    *(undefined1 *)(iVar3 + 0x186a) = 0xff;
    *(undefined1 *)(iVar3 + 0x186b) = uVar2;
    *(undefined1 *)(iVar3 + 0x186c) = 0xff;
    *(undefined1 *)(iVar3 + 0x186d) = 0xff;
    *(undefined1 *)(iVar3 + 0x186e) = 0xff;
    *(undefined1 *)(iVar3 + 0x186f) = uVar2;
    *(undefined1 *)(iVar3 + 0x1870) = 0xff;
    *(undefined1 *)(iVar3 + 0x1871) = 0xff;
    *(undefined1 *)(iVar3 + 0x1872) = 0xff;
    *(undefined1 *)(iVar3 + 0x1873) = uVar2;
    *(undefined1 *)(iVar3 + 0x18f4) = 0xff;
    *(undefined1 *)(iVar3 + 0x18f5) = 0xff;
    *(undefined1 *)(iVar3 + 0x18f6) = 0xff;
    *(undefined1 *)(iVar3 + 0x18f7) = uVar2;
    *(undefined1 *)(iVar3 + 0x18f8) = 0xff;
    *(undefined1 *)(iVar3 + 0x18f9) = 0xff;
    *(undefined1 *)(iVar3 + 0x18fa) = 0xff;
    *(undefined1 *)(iVar3 + 0x18fb) = uVar2;
    *(undefined1 *)(iVar3 + 0x18fc) = 0xff;
    *(undefined1 *)(iVar3 + 0x18fd) = 0xff;
    *(undefined1 *)(iVar3 + 0x18fe) = 0xff;
    *(undefined1 *)(iVar3 + 0x18ff) = uVar2;
    *(undefined1 *)(iVar3 + 0x1900) = 0xff;
    *(undefined1 *)(iVar3 + 0x1901) = 0xff;
    *(undefined1 *)(iVar3 + 0x1902) = 0xff;
    *(undefined1 *)(iVar3 + 0x1903) = uVar2;
    *(undefined1 *)(iVar3 + 0x1984) = 0xff;
    *(undefined1 *)(iVar3 + 0x1985) = 0xff;
    *(undefined1 *)(iVar3 + 0x1986) = 0xff;
    *(undefined1 *)(iVar3 + 0x1987) = uVar2;
    *(undefined1 *)(iVar3 + 0x1988) = 0xff;
    *(undefined1 *)(iVar3 + 0x1989) = 0xff;
    *(undefined1 *)(iVar3 + 0x198a) = 0xff;
    *(undefined1 *)(iVar3 + 0x198b) = uVar2;
    *(undefined1 *)(iVar3 + 0x198c) = 0xff;
    *(undefined1 *)(iVar3 + 0x198d) = 0xff;
    *(undefined1 *)(iVar3 + 0x198e) = 0xff;
    *(undefined1 *)(iVar3 + 0x198f) = uVar2;
    *(undefined1 *)(iVar3 + 0x1990) = 0xff;
    *(undefined1 *)(iVar3 + 0x1991) = 0xff;
    *(undefined1 *)(iVar3 + 0x1992) = 0xff;
    *(undefined1 *)(iVar3 + 0x1993) = uVar2;
    iVar3 = iVar3 + 0x1b0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (2 < *(int *)(param_1 + 0x1d2c)) {
    FUN_8005250c(param_1 + 0x1818);
    *(undefined4 *)(param_1 + 0x1840) = 1;
    FUN_8005250c(param_1 + 0x18a8);
    *(undefined4 *)(param_1 + 0x18d0) = 1;
    FUN_8005250c(param_1 + 0x1938);
    *(undefined4 *)(param_1 + 0x1960) = 1;
  }
  if (2 < *(int *)(param_1 + 0x1d30)) {
    FUN_8005250c(param_1 + 0x19c8);
    *(undefined4 *)(param_1 + 0x19f0) = 1;
    FUN_8005250c(param_1 + 0x1a58);
    *(undefined4 *)(param_1 + 0x1a80) = 1;
    FUN_8005250c(param_1 + 0x1ae8);
    *(undefined4 *)(param_1 + 0x1b10) = 1;
  }
  if (2 < *(int *)(param_1 + 0x1d34)) {
    FUN_8005250c(param_1 + 0x1b78);
    *(undefined4 *)(param_1 + 0x1ba0) = 1;
    FUN_8005250c(param_1 + 0x1c08);
    *(undefined4 *)(param_1 + 0x1c30) = 1;
    FUN_8005250c(param_1 + 0x1c98);
    *(undefined4 *)(param_1 + 0x1cc0) = 1;
  }
  iVar3 = FUN_80059e38();
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0x16f0) == '\0') {
      fVar1 = FLOAT_80574d6c + *(float *)(param_1 + 0x1d38);
      if (FLOAT_80574e68 <= fVar1) {
        *(float *)(param_1 + 0x1d38) = FLOAT_80574e68;
      }
      else {
        *(float *)(param_1 + 0x1d38) = fVar1;
      }
    }
    else if ((byte)(*(char *)(param_1 + 0x16f0) - 2U) < 2) {
      fVar1 = *(float *)(param_1 + 0x1d38) - FLOAT_80574d6c;
      if (fVar1 <= FLOAT_80574cd8) {
        *(float *)(param_1 + 0x1d38) = FLOAT_80574cd8;
      }
      else {
        *(float *)(param_1 + 0x1d38) = fVar1;
      }
    }
  }
  return;
}



// ===== 80173018 FUN_80173018 =====

void FUN_80173018(int param_1)

{
  *(undefined4 *)(param_1 + 0x1840) = 0;
  *(undefined4 *)(param_1 + 0x1960) = 0;
  *(undefined4 *)(param_1 + 0x18d0) = 0;
  *(undefined4 *)(param_1 + 0x19f0) = 0;
  *(undefined4 *)(param_1 + 0x1b10) = 0;
  *(undefined4 *)(param_1 + 0x1a80) = 0;
  *(undefined4 *)(param_1 + 0x1ba0) = 0;
  *(undefined4 *)(param_1 + 0x1cc0) = 0;
  *(undefined4 *)(param_1 + 0x1c30) = 0;
  if (*(int *)(param_1 + 0x1d28) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x1d28));
    *(undefined4 *)(param_1 + 0x1d28) = 0xffffffff;
  }
  return;
}



// ===== 80173088 FUN_80173088 =====

void FUN_80173088(void)

{
  FUN_801702c0();
  return;
}



// ===== 80173094 FUN_80173094 =====

void FUN_80173094(void)

{
  uint uVar1;
  
  if (DAT_804c093c == '\x01') {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) {
      DAT_804c093c = '\x04';
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) {
      DAT_804c093c = '\x05';
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) {
      DAT_804c093c = '\x06';
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) {
      DAT_804c093c = '\a';
    }
  }
  FUN_801e6900();
  FUN_80170644(-0x7fb40db4);
  return;
}



// ===== 801733e0 FUN_801733e0 =====

void FUN_801733e0(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8)

{
  FUN_8016f7f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 801733ec FUN_801733ec =====

void FUN_801733ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_8016e370(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8016e298(-0x7fb40db4);
  return;
}



// ===== 80173424 FUN_80173424 =====

void FUN_80173424(void)

{
  FUN_8016e2c0(-0x7fb40db4);
  return;
}



// ===== 80173430 FUN_80173430 =====

void FUN_80173430(void)

{
  FUN_8016e348(-0x7fb40db4);
  return;
}



// ===== 8017343c FUN_8017343c =====

void FUN_8017343c(void)

{
  FUN_8016dde0(-0x7fb40db4);
  FUN_802551b8(&DAT_804bf24c,FUN_80173484,(undefined4 *)&DAT_804bf240);
  return;
}



// ===== 80173484 FUN_80173484 =====

int FUN_80173484(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x1818,FUN_8016e214,0x1b0,3);
    if (param_1 + 0x1704 != 0) {
      FUN_80079f14(param_1 + 0x1704,-1);
    }
    FUN_8025571c(param_1 + 0x1024,FUN_8016e108,0x1b0,4);
    FUN_8025571c(param_1 + 0xd54,FUN_8016e028,0x90,5);
    if (param_1 + 0xcc0 != 0) {
      FUN_80079f14(param_1 + 0xcc0,-1);
    }
    FUN_8025571c(param_1 + 0xba0,FUN_8016e028,0x90,2);
    FUN_8025571c(param_1,FUN_8016df74,0x174,8);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8017356c FUN_8017356c =====

undefined4 * FUN_8017356c(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_8036e190;
  param_1[0x48] = 7;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  return param_1;
}



// ===== 801735bc FUN_801735bc =====

int FUN_801735bc(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 801736ac FUN_801736ac =====

void FUN_801736ac(int *param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if ((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) {
    iVar1 = param_1[0x48];
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0xa4))(param_1);
    }
    else if (iVar1 == 1) {
      (**(code **)(*param_1 + 0xb0))(param_1);
      FUN_800da354((int)param_1);
    }
    else if (iVar1 == 3) {
      FUN_800da354((int)param_1);
    }
    else if (iVar1 == 6) {
      dVar2 = (double)FLOAT_80574e70;
      param_1[0x48] = 5;
      FUN_800da490(dVar2,(int)param_1);
      FUN_800da4b8((double)FLOAT_80574e74,(int)param_1);
    }
    else if (iVar1 != 5) {
      if (iVar1 == 4) {
        param_1[0x48] = 6;
        (**(code **)(*param_1 + 0xb4))(param_1);
        if (param_1[0x29] != 0) {
          FUN_800cb5a8((int)(param_1 + 0x20));
        }
        (**(code **)(*param_1 + 0xac))(param_1);
      }
      else if (iVar1 == 2) {
        (**(code **)(*param_1 + 0xa8))(param_1);
      }
    }
  }
  return;
}



// ===== 80173820 FUN_80173820 =====

void FUN_80173820(int *param_1)

{
  (**(code **)(*param_1 + 0xb0))();
  param_1[0x48] = 3;
  return;
}



// ===== 80173860 FUN_80173860 =====

void FUN_80173860(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_800da840(param_1,*(int *)(param_1 + 0x124));
    piVar1 = *(int **)(param_1 + 0x11c);
    if (piVar1 != (int *)0x0) {
      if (*(int *)(param_1 + 0x128) == 0) {
        (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
      }
      else {
        (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,6);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x120) = 2;
  return;
}



// ===== 801738f0 FUN_801738f0 =====

void FUN_801738f0(int *param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  FUN_8010a754(-0x7fb46260,0x108d,pfVar1);
  return;
}



// ===== 80173930 FUN_80173930 =====

void FUN_80173930(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_1 + 0x128) == 0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,6);
    }
    else {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
    }
  }
  FUN_800da354(param_1);
  return;
}



// ===== 801739d8 FUN_801739d8 =====

int * FUN_801739d8(int *param_1)

{
  float fVar1;
  
  FUN_800c9dcc(param_1);
  fVar1 = FLOAT_80574e78;
  *param_1 = (int)&DAT_8036e248;
  param_1[0x51] = 0;
  param_1[0x52] = (int)fVar1;
  param_1[0x53] = (int)fVar1;
  return param_1;
}



// ===== 80173a28 FUN_80173a28 =====

int FUN_80173a28(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800c9e30(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80173af4 FUN_80173af4 =====

void FUN_80173af4(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1[0x20] < 0) {
    FUN_800c9f10(param_1);
    fVar2 = FLOAT_80574e7c;
    fVar1 = FLOAT_80574e78;
    iVar3 = param_1[0x51];
    uVar6 = (uint)DAT_80492824;
    uVar4 = (uint)(byte)(&DAT_8034fd7b)[(uint)DAT_80492821 * 5];
    uVar5 = (uint)DAT_80492825 + uVar6 * 0x3c;
    if (iVar3 == 2) {
      if ((uVar6 < uVar4) && ((byte)(&DAT_8034fd7c)[(uint)DAT_80492821 * 5] <= uVar6)) {
        param_1[0x51] = 3;
      }
    }
    else if (iVar3 < 2) {
      if (iVar3 == 0) {
        if ((uVar5 < uVar4 * 0x3c) || (uVar4 * 0x3c + 3 <= uVar5)) {
          if ((uVar5 < uVar4 * 0x3c + 3) &&
             (uVar4 = (uint)(byte)(&DAT_8034fd7c)[(uint)DAT_80492821 * 5] * 0x3c, uVar4 - 3 <= uVar5
             )) {
            if (uVar5 < uVar4) {
              param_1[0x51] = 3;
              param_1[0x52] = (int)fVar2;
            }
          }
          else {
            param_1[0x51] = 2;
            param_1[0x52] = (int)fVar2;
          }
        }
        else {
          param_1[0x51] = 1;
        }
      }
      else if ((-1 < iVar3) &&
              (fVar1 = (float)param_1[0x52] + FLOAT_80574e80, param_1[0x52] = (int)fVar1,
              fVar2 <= fVar1)) {
        param_1[0x52] = (int)fVar2;
        param_1[0x51] = 2;
      }
    }
    else if ((iVar3 < 4) &&
            (fVar2 = (float)param_1[0x52] - FLOAT_80574e80, param_1[0x52] = (int)fVar2,
            fVar2 <= fVar1)) {
      param_1[0x52] = (int)fVar1;
      param_1[0x51] = 0;
    }
  }
  return;
}



// ===== 80173c80 FUN_80173c80 =====

/* WARNING: Removing unreachable block (ram,0x80173d30) */
/* WARNING: Removing unreachable block (ram,0x80173c90) */

void FUN_80173c80(int param_1,uint param_2)

{
  int iVar1;
  double dVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*(int *)(param_1 + 0x80) < 0) {
    iVar1 = *(int *)(param_1 + 0x144);
    if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 < 4)) &&
       (FLOAT_80574e78 < *(float *)(param_1 + 0x148))) {
      dVar2 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = *(float *)(param_1 + 0x148);
      FUN_8004a4fc(&local_28);
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
      local_1c = (float)dVar2;
      FUN_8004a4fc(&local_28);
    }
  }
  return;
}



// ===== 80173d50 FUN_80173d50 =====

undefined4 * FUN_80173d50(undefined4 *param_1)

{
  FUN_800f41bc(param_1);
  *param_1 = &DAT_8036e2b8;
  return param_1;
}



// ===== 80173d8c FUN_80173d8c =====

int FUN_80173d8c(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cfce4(param_1 + 0x20,-1);
    if (param_1 != 0) {
      FUN_800ce518(param_1,0);
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80173e98 FUN_80173e98 =====

undefined4
FUN_80173e98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  piVar2 = DAT_804863d8;
  uVar6 = 1;
  iVar3 = *(int *)(param_9 + 0x4c);
  if (iVar3 == 2) {
    if (DAT_804863d8[0x44] != 0) {
      *(undefined4 *)(param_9 + 0x50) = 0;
      psVar4 = &DAT_80499528;
      bVar1 = false;
      iVar3 = 0x78;
      do {
        if (*psVar4 == 0x2e8) {
          piVar5 = (int *)piVar2[0x292];
          *psVar4 = (short)piVar5[0x1d];
          *(undefined1 *)((int)psVar4 + 3) = *(undefined1 *)(piVar5 + 0x1e);
          *(undefined1 *)(psVar4 + 1) = *(undefined1 *)((int)piVar5 + 0x79);
          FUN_800c4a78((int)piVar2);
          (**(code **)(*piVar5 + 0x18))(piVar5);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))(piVar5,1);
          }
          bVar1 = true;
          break;
        }
        psVar4 = psVar4 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      uVar7 = FUN_800bf1d4((double)FLOAT_80574e90,piVar2,1,0);
      piVar2[0xa4] = 0;
      if (!bVar1) {
        FUN_80052e74(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_8033a8a0,2,
                     0xffffffff,0,0x80,0,3);
      }
      FUN_800f3ca4(*(int **)(param_9 + 0x44));
      *(undefined4 *)(param_9 + 0x4c) = 3;
    }
  }
  else if (iVar3 < 2) {
    if (iVar3 == 0) {
      if (DAT_804863d8[0x292] == 0) {
        uVar6 = 1;
        *(undefined4 *)(param_9 + 0x4c) = 1;
      }
      else {
        iVar3 = FUN_800f3c58(*(int **)(param_9 + 0x44));
        if (iVar3 == 0) {
          uVar6 = 0;
          *(undefined4 *)(param_9 + 0x50) = 0;
        }
        else {
          uVar6 = 1;
          *(undefined4 *)(param_9 + 0x4c) = 1;
        }
      }
    }
    else if (-1 < iVar3) {
      if (DAT_804863d8[0x292] == 0) {
        uVar6 = 0;
        *(undefined4 *)(param_9 + 0x4c) = 0;
        *(undefined4 *)(param_9 + 0x50) = 1;
        FUN_800975d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      else if (*(int *)(*(int *)(param_9 + 0x44) + 0x128) == 2) {
        (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_80574e90,DAT_804863d8,0x1e,0,1);
        *(undefined4 *)(param_9 + 0x4c) = 2;
      }
    }
  }
  else if ((iVar3 < 4) && (*(int *)(*(int *)(param_9 + 0x44) + 0x128) == 0)) {
    uVar6 = 0;
    *(undefined4 *)(param_9 + 0x4c) = 0;
  }
  return uVar6;
}



// ===== 801740d8 FUN_801740d8 =====

undefined4 * FUN_801740d8(undefined4 *param_1)

{
  FUN_800f41bc(param_1);
  *param_1 = &DAT_8036e300;
  return param_1;
}



// ===== 80174114 FUN_80174114 =====

int FUN_80174114(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cfce4(param_1 + 0x20,-1);
    if (param_1 != 0) {
      FUN_800ce518(param_1,0);
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80174200 FUN_80174200 =====

uint FUN_80174200(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800c4168(DAT_804863d8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800f42f4(param_1);
  }
  return uVar2;
}



// ===== 8017424c FUN_8017424c =====

undefined4 FUN_8017424c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 == 1) {
    if (DAT_804863d8[0x44] != 0) {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_80574ea0,DAT_804863d8,0x60,0,1);
    uVar2 = 1;
    *(undefined4 *)(param_1 + 0x4c) = 1;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return uVar2;
}



// ===== 801742ec FUN_801742ec =====

undefined4 * FUN_801742ec(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_8036e348;
  param_1[0x48] = 5;
  param_1[0x49] = 0;
  return param_1;
}



// ===== 80174338 FUN_80174338 =====

int FUN_80174338(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80174414 FUN_80174414 =====

void FUN_80174414(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) && (param_1[0x48] == 0)) {
    if (param_1[0x49] != 0) {
      FUN_800da840(param_1,param_1[0x49]);
      piVar2 = (int *)param_1[0x47];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))(piVar2,param_1,5);
      }
    }
    param_1[0x48] = 1;
  }
  return;
}



// ===== 801744b4 FUN_801744b4 =====

/* WARNING: Removing unreachable block (ram,0x801745b4) */
/* WARNING: Removing unreachable block (ram,0x801744c4) */

undefined4 * FUN_801744b4(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  double dVar5;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x54,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x54);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x54,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f41bc(puVar2);
  }
  dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
  bVar4 = FUN_800f4210(dVar5,(double)FLOAT_80574ea8,(double)FLOAT_80574eac,(int)puVar2,param_1,5,
                       puVar3,0);
  if (bVar4) {
    param_1[0x4a] = (int)puVar2;
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}



// ===== 801745d4 FUN_801745d4 =====

uint FUN_801745d4(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = 0;
  if (param_2 == 0x34) {
    uVar1 = countLeadingZeros(param_3 + -0x1c7);
    return uVar1 >> 5;
  }
  if (0x33 < param_2) {
    if (param_2 == 0x36) {
      uVar1 = countLeadingZeros(param_3 + -0x1c6);
      return uVar1 >> 5;
    }
    if (param_2 < 0x36) {
      uVar1 = countLeadingZeros(param_3 + -0x1c5);
      return uVar1 >> 5;
    }
    return uVar1;
  }
  if (param_2 == 0x10) {
    uVar2 = countLeadingZeros(param_3 + -0x1c4);
    uVar1 = countLeadingZeros(param_3 + -0x1c5);
    uVar3 = countLeadingZeros(param_3 + -0x1c6);
    uVar4 = countLeadingZeros(param_3 + -0x1c7);
    return (uVar4 | uVar3 | uVar2 | uVar1) >> 5;
  }
  if (param_2 < 0x10) {
    return uVar1;
  }
  if (param_2 < 0x33) {
    return uVar1;
  }
  uVar1 = countLeadingZeros(param_3 + -0x1c4);
  return uVar1 >> 5;
}



// ===== 8017468c FUN_8017468c =====

undefined4 FUN_8017468c(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_1[0x48] == 4) {
    uVar1 = 0;
  }
  else if (param_1[0x47] == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_801745d4(param_1,*(int *)(param_1[0x47] + 0xf8),param_2);
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      FUN_80174750((int)param_1);
      local_18 = FLOAT_80574eb0;
      local_14 = FLOAT_80574eb4;
      local_10 = FLOAT_80574eb0;
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_800d782c(0x76,puVar3,&local_18,&DAT_804b15c0);
      uVar1 = 1;
      param_1[0x48] = 4;
    }
  }
  return uVar1;
}



// ===== 80174750 FUN_80174750 =====

void FUN_80174750(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80174774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,10);
  return;
}



// ===== 80174784 FUN_80174784 =====

undefined4 * FUN_80174784(undefined4 *param_1)

{
  FUN_80148ae4(param_1);
  *param_1 = &DAT_8036e3f0;
  FUN_800cdb68(param_1 + 0x1f1);
  param_1[0x50] = 0x100010;
  param_1[0x1df] = 0x1079;
  param_1[0x1e4] = 0x19;
  return param_1;
}



// ===== 80174820 FUN_80174820 =====

void FUN_80174820(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  FUN_800cdc78((double)FLOAT_80574ed0,(double)FLOAT_80574ed4,(double)FLOAT_80574ed4,
               (double)(float)((double)CONCAT44(0x43300000,param_1[0x4c]) - DOUBLE_80574ed8),
               (int)(param_1 + 0x1f1),puVar1,0x8f,1,(int *)0x0);
  return;
}



// ===== 80174898 FUN_80174898 =====

int FUN_80174898(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cdbc0(param_1 + 0x7c4,-1);
    FUN_80148cdc(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 8017495c FUN_8017495c =====

undefined4 * FUN_8017495c(undefined4 *param_1)

{
  FUN_80148ae4(param_1);
  param_1[0x50] = 0x10010;
  *param_1 = &DAT_8036e4e0;
  param_1[0x1e4] = 0x3d;
  return param_1;
}



// ===== 801749ac FUN_801749ac =====

undefined4 FUN_801749ac(int *param_1)

{
  int *piVar1;
  
  FUN_80148db4(param_1);
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  return 0;
}



// ===== 80174a68 FUN_80174a68 =====

int FUN_80174a68(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80174b5c FUN_80174b5c =====

int FUN_80174b5c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80174c14 FUN_80174c14 =====

undefined4 * FUN_80174c14(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_801efc58(param_1);
  *param_1 = &DAT_8036e6c0;
  FUN_8006f1b4(param_1 + 0x61);
  fVar5 = FLOAT_80574f18;
  fVar4 = FLOAT_80574f14;
  fVar3 = FLOAT_80574f10;
  fVar2 = FLOAT_80574f0c;
  fVar1 = FLOAT_80574f08;
  param_1[0x61] = &DAT_80350198;
  param_1[0x9d] = fVar1;
  param_1[0x9c] = fVar1;
  param_1[0x9b] = fVar1;
  param_1[0xa0] = fVar1;
  param_1[0x9f] = fVar1;
  param_1[0x9e] = fVar1;
  param_1[0xa7] = fVar2;
  param_1[0xab] = fVar1;
  param_1[0xaf] = fVar1;
  param_1[0xa8] = fVar1;
  param_1[0xac] = fVar2;
  param_1[0xb0] = fVar1;
  param_1[0xa9] = fVar1;
  param_1[0xad] = fVar1;
  param_1[0xb1] = fVar2;
  param_1[0xaa] = fVar1;
  param_1[0xae] = fVar1;
  param_1[0xb2] = fVar1;
  param_1[0xb5] = fVar1;
  param_1[0xb4] = fVar1;
  param_1[0xb3] = fVar1;
  param_1[0xb6] = 0;
  param_1[0xa1] = 0;
  param_1[0xa4] = 0;
  param_1[0xa2] = 0x40;
  param_1[0xa3] = 2;
  *(undefined2 *)(param_1 + 0xb7) = 0xffff;
  param_1[0xa5] = fVar1;
  param_1[0x52] = 0;
  param_1[0x50] = 0xfffff;
  param_1[0x54] = 0xffffffff;
  param_1[0x53] = 0x107f;
  param_1[0x55] = 0;
  param_1[0x57] = 0x1c;
  param_1[0x58] = 0x1a;
  param_1[0x5b] = fVar3;
  param_1[0x5c] = fVar3;
  param_1[0x5d] = 0x1e;
  param_1[0x9a] = fVar4;
  param_1[0x60] = 0x96;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x5a] = fVar5;
  param_1[0x59] = fVar1;
  return param_1;
}



// ===== 80174d78 FUN_80174d78 =====

int FUN_80174d78(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 + 0x184 != 0) {
      FUN_8006f3ec(param_1 + 0x184,0);
    }
    FUN_801efcc0(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80174e44 FUN_80174e44 =====

undefined4 FUN_80174e44(int *param_1)

{
  int iVar1;
  
  FUN_801f02a4((int)param_1);
  param_1[0x52] = 0;
  FUN_801751f4(param_1);
  iVar1 = FUN_800dacf8(param_1,param_1[0x4c]);
  if (iVar1 == 1) {
    FUN_801f0368((int)param_1);
  }
  FUN_801752cc(param_1);
  return 0;
}



// ===== 80174ea8 FUN_80174ea8 =====

undefined4 FUN_80174ea8(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (DAT_804863d8 != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_1c = *pfVar1;
    local_18 = pfVar1[1];
    local_14 = pfVar1[2];
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_28 = local_1c;
    local_24 = local_18;
    local_20 = local_14;
    FUN_802343a4(&local_28,pfVar1,&local_28);
    dVar2 = FUN_80234440(&local_28);
    if ((double)(FLOAT_80574f1c * (float)param_1[0x5c]) <= dVar2) {
      return 1;
    }
  }
  FUN_80175468();
  return 1;
}



// ===== 80174f78 FUN_80174f78 =====

undefined4
FUN_80174f78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = *(int **)(param_9 + 0x11c);
  if (piVar1 != (int *)0x0) {
    param_11 = 5;
    param_1 = (**(code **)(*piVar1 + 0x7c))(piVar1,param_9);
  }
  uVar3 = *(uint *)(param_9 + 0x130);
  iVar2 = FUN_800dacf8(param_9,uVar3);
  if (iVar2 == -1) {
    FUN_800dad3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8014d968(*(uint *)(param_9 + 0x130));
  }
  else if (iVar2 == 0) {
    FUN_800dad3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return 0;
}



// ===== 80175004 FUN_80175004 =====

bool FUN_80175004(int *param_1)

{
  bool bVar1;
  
  bVar1 = FLOAT_80574f08 < (float)param_1[0x59];
  if (!bVar1) {
    FUN_80175160(param_1);
  }
  param_1[0x59] = (int)((float)param_1[0x59] - FLOAT_80574f0c);
  return bVar1;
}



// ===== 80175060 FUN_80175060 =====

void FUN_80175060(int *param_1,int *param_2,int param_3)

{
  if (param_3 == 5) {
    FUN_801f0368((int)param_1);
    param_1[0x59] = param_1[0x5a];
  }
  else {
    FUN_800da6bc(param_1,param_2,param_3);
  }
  return;
}



// ===== 801750a4 FUN_801750a4 =====

void FUN_801750a4(int *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if (param_1[0x54] != -1) {
      FUN_801206f4(-0x7fb46180,param_1[0x54]);
      param_1[0x54] = -1;
    }
    if ((int *)param_1[0x55] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x55]);
      param_1[0x55] = 0;
    }
  }
  else if (((param_1[0x1e] != 0) && (param_1[0x54] == -1)) && (param_1[0x53] != -1)) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x53],pfVar1);
    param_1[0x54] = iVar2;
  }
  return;
}



// ===== 80175160 FUN_80175160 =====

void FUN_80175160(int *param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  
  FUN_80175268((int)param_1);
  if (param_1[0x58] != -1) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800d783c(param_1[0x58],puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_8010a754(-0x7fb46260,0x1078,pfVar2);
  }
  return;
}



// ===== 801751f4 FUN_801751f4 =====

void FUN_801751f4(int *param_1)

{
  float *pfVar1;
  int iVar2;
  
  if (((param_1[0x1e] != 0) && (param_1[0x54] == -1)) && (param_1[0x53] != -1)) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x53],pfVar1);
    param_1[0x54] = iVar2;
  }
  return;
}



// ===== 80175268 FUN_80175268 =====

void FUN_80175268(int param_1)

{
  if (*(int *)(param_1 + 0x150) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x150));
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  }
  if (*(int **)(param_1 + 0x154) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x154));
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  return;
}



// ===== 801752cc FUN_801752cc =====

void FUN_801752cc(int *param_1)

{
  undefined4 *puVar1;
  double dVar2;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  int iStack_c;
  
  local_1c = (float)param_1[1];
  local_18 = (float)param_1[2];
  local_14 = (float)param_1[3];
  local_28 = FLOAT_80574f08 + (float)param_1[0x5b];
  local_2c = FLOAT_80574f08 + (float)param_1[0x5c];
  local_3c = local_18 - FLOAT_80574f28;
  local_48 = local_18 + FLOAT_80574f24;
  local_4c = FLOAT_80574f20 * (float)param_1[0x5b] + local_1c;
  local_20 = FLOAT_80574f08;
  local_24 = FLOAT_80574f08;
  local_30 = FLOAT_80574f08;
  local_40 = -(FLOAT_80574f20 * (float)param_1[0x5b] - local_1c);
  local_34 = FLOAT_80574f08;
  local_44 = FLOAT_80574f20 * (float)param_1[0x5c] + local_14;
  local_38 = -(FLOAT_80574f20 * (float)param_1[0x5c] - local_14);
  dVar2 = (double)(**(code **)(*param_1 + 0x2c))();
  FUN_800ca4dc(dVar2,(float *)(param_1 + 0x9b),&local_1c,&local_40,&local_4c);
  FUN_800cb5f4((float *)(param_1 + 0x9b),&local_1c);
  iStack_c = param_1[0x4c];
  local_10 = 0x43300000;
  param_1[0x9a] = (int)(float)((double)CONCAT44(0x43300000,iStack_c) - DOUBLE_80574f30);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
  FUN_8006e674((double)FLOAT_80574f2c,(double)(float)param_1[0x9a],(int)(param_1 + 0x61),0,puVar1,
               (int *)0x0,0,0x208005);
  param_1[0x5d] = 0x3c;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  return;
}



// ===== 80175468 FUN_80175468 =====

/* WARNING: Removing unreachable block (ram,0x80175620) */
/* WARNING: Removing unreachable block (ram,0x80175478) */

void FUN_80175468(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  float *pfVar5;
  bool bVar7;
  int iVar6;
  int *piVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar2 = (int *)FUN_80255a08();
  FUN_801751f4(piVar2);
  iVar1 = piVar2[0x5d];
  piVar2[0x5d] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_80040a00();
    FUN_80040a00();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_3c = *puVar3;
    local_38 = puVar3[1];
    local_34 = puVar3[2];
    if ((&DAT_8035616c)[piVar2[0x57]] == 0) {
      piVar4 = FUN_800d783c(0x1c,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar4 = FUN_800d7768(0x1c,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if (piVar4 != (int *)0x0) {
      FUN_80157f70((int)piVar4,0x3c);
    }
    piVar2[0x5d] = 0x46;
  }
  dVar9 = (double)FLOAT_80574f38;
  iVar1 = 0;
  piVar4 = piVar2;
  do {
    piVar8 = (int *)0x0;
    if (iVar1 == 0) {
      piVar8 = DAT_804863d8;
    }
    else if (iVar1 == 1) {
      piVar8 = DAT_80571140;
    }
    if (piVar8 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
      local_48 = *pfVar5;
      local_44 = pfVar5[1];
      local_40 = pfVar5[2];
      bVar7 = FUN_80093428((double)(float)piVar8[0x2c],(float *)(piVar2 + 0x9b),&local_48);
      if (bVar7) {
        iVar6 = piVar4[0x5e];
        piVar4[0x5e] = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          local_44 = (float)((double)local_44 + dVar9);
          (**(code **)(*piVar8 + 0x74))(piVar8,piVar2 + 0x61,&local_48);
          piVar4[0x5e] = piVar2[0x60];
        }
      }
      else {
        piVar4[0x5e] = 0;
      }
    }
    iVar1 = iVar1 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar1 < 2);
  FUN_80255a54();
  return;
}



// ===== 8017567c FUN_8017567c =====

undefined4 * FUN_8017567c(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_800d9ce0(param_1);
  fVar2 = FLOAT_80574f44;
  fVar1 = FLOAT_80574f40;
  *param_1 = &DAT_8036e9f8;
  param_1[0x49] = 0xd;
  param_1[0x4b] = fVar1;
  param_1[0x4a] = fVar2;
  param_1[0x48] = 0;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x52] = 0x3c;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  return param_1;
}



// ===== 801756fc FUN_801756fc =====

int FUN_801756fc(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 801757d4 FUN_801757d4 =====

void FUN_801757d4(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if ((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) {
    uVar3 = param_1[0x49];
    if (uVar3 == 0) {
      if ((float *)(param_1 + 0x20) != (float *)0x0) {
        param_1[0x26] = 0;
        local_1c = (float)param_1[0x23];
        local_18 = param_1[0x24];
        local_14 = param_1[0x25];
        FUN_802343a4(&local_1c,(float *)(param_1 + 0x20),&local_1c);
        param_1[0x4b] = (int)(FLOAT_80574f48 * FLOAT_80574f4c * local_1c);
      }
      (**(code **)(*param_1 + 0xa4))(param_1);
      (**(code **)(*param_1 + 0xac))(param_1);
      param_1[0x49] = 1;
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      local_28 = *puVar2;
      local_24 = puVar2[1];
      local_20 = puVar2[2];
      (**(code **)(*param_1 + 0xb8))
                ((double)(float)param_1[0x4b],(double)(float)param_1[0x4a],param_1,&local_28);
    }
    else if (uVar3 == 1) {
      (**(code **)(*param_1 + 0xb0))(param_1);
    }
    else if (uVar3 == 2) {
      FUN_800da354((int)param_1);
    }
    else if (2 < uVar3) {
      (**(code **)(*param_1 + 0xb4))(param_1);
    }
  }
  return;
}



// ===== 80175968 FUN_80175968 =====

void FUN_80175968(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1[0x49] == 1) {
    iVar1 = FUN_800da8b8(param_1,param_2,param_1[0x48]);
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      FUN_800dab98(param_1,param_2,param_3,1,1);
      (**(code **)(*param_1 + 0xc0))(param_1);
    }
  }
  return;
}



// ===== 80175a0c FUN_80175a0c =====

/* WARNING: Removing unreachable block (ram,0x80175b68) */
/* WARNING: Removing unreachable block (ram,0x80175b60) */
/* WARNING: Removing unreachable block (ram,0x80175a24) */
/* WARNING: Removing unreachable block (ram,0x80175a1c) */

void FUN_80175a0c(void)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps30_1;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  piVar1 = (int *)FUN_80255a08();
  dVar9 = (double)FLOAT_80574f50;
  dVar10 = (double)FLOAT_80574f54;
  iVar6 = 0;
  piVar7 = piVar1;
  do {
    piVar5 = (int *)0x0;
    if (iVar6 == 0) {
      piVar5 = DAT_804863d8;
    }
    else if (iVar6 == 1) {
      piVar5 = DAT_80571140;
    }
    if (piVar5 != (int *)0x0) {
      pfVar2 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      local_4c = *pfVar2;
      local_48 = pfVar2[1];
      local_44 = pfVar2[2];
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_58 = *pfVar2;
      local_54 = pfVar2[1];
      local_50 = pfVar2[2];
      FUN_802343a4(&local_58,&local_4c,&local_58);
      local_54 = (float)dVar9;
      dVar8 = FUN_80234440(&local_58);
      if (dVar8 <= (double)(float)piVar1[0x4b]) {
        iVar3 = piVar7[0x50];
        piVar7[0x50] = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          piVar7[0x50] = piVar1[0x52];
          local_48 = (float)((double)local_48 + dVar10);
          uVar4 = (**(code **)(*piVar1 + 0xbc))(piVar1);
          (**(code **)(*piVar5 + 0x74))(piVar5,uVar4,&local_4c);
        }
      }
      else {
        piVar7[0x50] = 0;
      }
    }
    iVar6 = iVar6 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar6 < 2);
  FUN_80255a54();
  return;
}



// ===== 80175bbc FUN_80175bbc =====

void FUN_80175bbc(int *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_2 == 0) {
    if (param_1[0x4f] != -1) {
      FUN_801206f4(-0x7fb46180,param_1[0x4f]);
      param_1[0x4f] = -1;
    }
  }
  else if (((param_1[0x49] != 0) && (param_1[0x4f] == -1)) && (param_1[0x4c] != -1)) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x4c],&local_18);
    param_1[0x4f] = iVar2;
  }
  return;
}



// ===== 80175c78 FUN_80175c78 =====

undefined4 * FUN_80175c78(undefined4 *param_1)

{
  FUN_8017567c(param_1);
  *param_1 = &DAT_8036e930;
  FUN_8006f1b4(param_1 + 0x53);
  param_1[0x53] = &DAT_80350198;
  param_1[0x4d] = 0x1074;
  param_1[0x4e] = 0x17;
  return param_1;
}



// ===== 80175ce4 FUN_80175ce4 =====

int FUN_80175ce4(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 + 0x14c != 0) {
      FUN_8006f3ec(param_1 + 0x14c,0);
    }
    FUN_801756fc(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80175dac FUN_80175dac =====

/* WARNING: Removing unreachable block (ram,0x80175e24) */
/* WARNING: Removing unreachable block (ram,0x80175dbc) */

void FUN_80175dac(int param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  FUN_80175e44(param_1);
  iVar2 = *(int *)(param_1 + 0x78);
  iVar1 = FUN_8013ec7c(-0x7fb951c0,*(int *)(param_1 + 0xf8),0);
  FUN_80035740(iVar2,iVar1,0);
  dVar4 = (double)*(float *)(*(int *)(iVar2 + 0x48) + 0x18);
  dVar3 = FUN_80040a00();
  *(float *)(iVar2 + 0x54) =
       *(float *)(iVar2 + 0x58) *
       (float)(dVar4 / (double)FLOAT_80574f58) * (float)((double)FLOAT_80574f58 * dVar3);
  return;
}



// ===== 80175e44 FUN_80175e44 =====

void FUN_80175e44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013ecb4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
  if (iVar1 != 0) {
    uVar2 = FUN_8013ece4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    FUN_80040040(*(int *)(param_1 + 0x78),iVar1,uVar2);
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x4000000;
  }
  return;
}



// ===== 80175ee0 FUN_80175ee0 =====

void FUN_80175ee0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_80175a0c();
  iVar1 = FUN_800355ac(*(int *)(param_1 + 0x78),0);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    iVar1 = FUN_8013ec7c(-0x7fb951c0,*(int *)(param_1 + 0xf8),0);
    FUN_80035740(uVar2,iVar1,0);
  }
  return;
}



// ===== 80175f54 FUN_80175f54 =====

undefined4 * FUN_80175f54(undefined4 *param_1)

{
  FUN_8017567c(param_1);
  *param_1 = &DAT_8036e868;
  FUN_8006f1b4(param_1 + 0x54);
  param_1[0x54] = &DAT_80350198;
  param_1[0x53] = 0;
  param_1[0x48] = 0x201000;
  param_1[0x4c] = 0x1073;
  param_1[0x4d] = 0x1074;
  param_1[0x4e] = 0x17;
  return param_1;
}



// ===== 80175fdc FUN_80175fdc =====

int FUN_80175fdc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 + 0x150 != 0) {
      FUN_8006f3ec(param_1 + 0x150,0);
    }
    FUN_801756fc(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 801760a8 FUN_801760a8 =====

void FUN_801760a8(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_800da8b8(param_1,param_2,param_1[0x48]);
  if (iVar2 != 0) {
    if (((*(int *)(param_2 + 0x2c) == 0) ||
        (uVar1 = countLeadingZeros(*(undefined4 *)(*(int *)(param_2 + 0x2c) + 0xb8)),
        uVar1 >> 5 == 0)) || (0 < DAT_80499178)) {
      (**(code **)(*param_1 + 0xc0))(param_1);
    }
  }
  return;
}



// ===== 80176168 FUN_80176168 =====

void FUN_80176168(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_1[0x53] == 0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    piVar2 = FUN_800d7768(0x11,puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x53] = (int)piVar2;
  }
  if ((param_1[0x4f] == -1) && (param_1[0x4c] != -1)) {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *pfVar3;
    local_14 = pfVar3[1];
    local_10 = pfVar3[2];
    iVar4 = FUN_8010a85c(-0x7fb46260,param_1[0x4c],&local_18);
    param_1[0x4f] = iVar4;
  }
  return;
}



// ===== 8017622c FUN_8017622c =====

void FUN_8017622c(int *param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_1[0x4d] != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,param_1[0x4d]);
  }
  if (param_1[0x4e] != -1) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *puVar1;
    local_14 = puVar1[1];
    local_10 = puVar1[2];
    FUN_800d783c(param_1[0x4e],&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if (param_1[0x4f] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[0x4f]);
    param_1[0x4f] = -1;
  }
  if ((int *)param_1[0x53] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x53]);
    param_1[0x53] = 0;
  }
  return;
}



// ===== 80176300 FUN_80176300 =====

void FUN_80176300(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_80175bbc(param_1,param_2);
  if (param_2 == 0) {
    if ((int *)param_1[0x53] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x53]);
      param_1[0x53] = 0;
    }
  }
  else if ((param_1[0x49] != 0) && (param_1[0x53] == 0)) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    piVar2 = FUN_800d7768(0x11,puVar1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x53] = (int)piVar2;
  }
  return;
}



// ===== 801763ac FUN_801763ac =====

undefined4 * FUN_801763ac(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80175c78(param_1);
  *param_1 = &DAT_8036e7a0;
  FUN_8006f1b4(param_1 + 0x8c);
  fVar1 = FLOAT_80574f50;
  param_1[0x8c] = &DAT_80350198;
  param_1[0x4c] = 0x1075;
  param_1[0x4d] = 0x1076;
  param_1[0x4e] = 0x17;
  param_1[0xc5] = fVar1;
  param_1[0x4a] = fVar1;
  return param_1;
}



// ===== 8017642c FUN_8017642c =====

int FUN_8017642c(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 + 0x230 != 0) {
      FUN_8006f3ec(param_1 + 0x230,0);
    }
    FUN_80175ce4(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80176514 FUN_80176514 =====

void FUN_80176514(int *param_1)

{
  float *pfVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  
  if ((param_1[0x4f] == -1) && (param_1[0x4c] != -1)) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x4c],&local_18);
    param_1[0x4f] = iVar2;
  }
  return;
}



// ===== 80176594 FUN_80176594 =====

void FUN_80176594(int *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  double dVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_1[0x4d] != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,param_1[0x4d]);
  }
  if (param_1[0x4e] != -1) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *puVar2;
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    FUN_800d782c(param_1[0x4e],&local_18,(float *)&DAT_804890c8,&DAT_804b15c0);
  }
  fVar1 = FLOAT_80574f60;
  param_1[0x49] = 3;
  dVar3 = (double)FLOAT_80574f5c;
  param_1[0xc5] = (int)fVar1;
  FUN_800da490(dVar3,(int)param_1);
  FUN_800da4b8((double)FLOAT_80574f4c,(int)param_1);
  return;
}



// ===== 80176654 FUN_80176654 =====

void FUN_80176654(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if (param_2 == 3) {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    fVar2 = FLOAT_80574f64;
    local_18 = *puVar3;
    local_14 = (float)puVar3[1] - FLOAT_8057088c;
    local_10 = puVar3[2];
    fVar1 = (float)param_1[0xc5] - FLOAT_8057088c;
    param_1[0xc5] = (int)fVar1;
    if (fVar1 <= fVar2) {
      param_1[0x49] = 2;
    }
    (**(code **)(*param_1 + 0x1c))(param_1,&local_18);
  }
  return;
}



// ===== 80176718 FUN_80176718 =====

undefined4 * FUN_80176718(undefined4 *param_1)

{
  FUN_800f41bc(param_1);
  *param_1 = &DAT_8036eac0;
  return param_1;
}



// ===== 80176754 FUN_80176754 =====

int FUN_80176754(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cfce4(param_1 + 0x20,-1);
    if (param_1 != 0) {
      FUN_800ce518(param_1,0);
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 801768a8 FUN_801768a8 =====

undefined4 * FUN_801768a8(undefined4 *param_1)

{
  FUN_801efc58(param_1);
  *param_1 = &DAT_8036eb08;
  param_1[0x52] = 0;
  param_1[0x50] = 0x102010;
  param_1[0x53] = 0x107b;
  param_1[0x54] = 0x80;
  return param_1;
}



// ===== 80176908 FUN_80176908 =====

int FUN_80176908(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801efcc0(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 801769bc FUN_801769bc =====

void FUN_801769bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined8 extraout_f1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_28 = FLOAT_80574f70;
  iVar3 = DAT_80571320 + 10000;
  DAT_80571320 = DAT_80571320 + 1;
  param_9[0x52] = iVar3;
  local_24 = local_28;
  local_20 = local_28;
  local_1c = local_28;
  local_18 = 0;
  local_14 = 0;
  local_13 = 0;
  pfVar1 = (float *)(**(code **)(*param_9 + 0x28))();
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  local_18 = param_9[0x52];
  uVar4 = param_9[0x4d];
  FUN_800eb44c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,7);
  FUN_8010a6e0(-0x7fb46260);
  piVar2 = FUN_800eb4f0(uVar4,0,&local_28,0);
  FUN_8007b03c(&DAT_8046ad74,piVar2);
  piVar2[0x57] = DAT_8046ad78;
  iVar3 = (**(code **)(*piVar2 + 0x13c))(piVar2);
  if (iVar3 != 0) {
    (**(code **)(*piVar2 + 0x1b0))(piVar2,1);
  }
  piVar2[0x52] = piVar2[0x52] | 0x400000;
  return;
}



// ===== 80176ae8 FUN_80176ae8 =====

undefined4
FUN_80176ae8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  FUN_801f02a4((int)param_9);
  FUN_801769bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return 0;
}



// ===== 80176b20 FUN_80176b20 =====

undefined4
FUN_80176b20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  FUN_801769bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return 0;
}



// ===== 80176b44 FUN_80176b44 =====

undefined4 FUN_80176b44(int *param_1)

{
  int *piVar1;
  
  FUN_80176ca0(param_1);
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  return 0;
}



// ===== 80176b98 FUN_80176b98 =====

void FUN_80176b98(int *param_1,int *param_2,int param_3)

{
  if (param_3 == 5) {
    FUN_80176c48(param_1);
    FUN_800da354((int)param_1);
  }
  else {
    FUN_800da6bc(param_1,param_2,param_3);
  }
  return;
}



// ===== 80176bdc FUN_80176bdc =====

void FUN_80176bdc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = DAT_8046ad74;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    puVar1 = (undefined4 *)*puVar2;
    piVar3 = (int *)puVar2[2];
    puVar2 = puVar1;
  } while ((piVar3 == (int *)0x0) || (*(int *)(param_1 + 0x148) != piVar3[0x55]));
  if (param_2 == 0) {
    piVar3[0x52] = piVar3[0x52] | 0x10000000;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80176c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x1b0))(piVar3,0);
  return;
}



// ===== 80176c48 FUN_80176c48 =====

void FUN_80176c48(int *param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  FUN_8010a754(-0x7fb46260,0x108d,pfVar1);
  FUN_80176bdc((int)param_1,1);
  return;
}



// ===== 80176ca0 FUN_80176ca0 =====

void FUN_80176ca0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (param_1[0x53] != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,param_1[0x53]);
  }
  if (param_1[0x54] != -1) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *puVar1;
    local_14 = puVar1[1];
    local_10 = puVar1[2];
    FUN_800d783c(param_1[0x54],&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  FUN_80176bdc((int)param_1,0);
  return;
}



// ===== 80176d44 FUN_80176d44 =====

undefined4 * FUN_80176d44(undefined4 *param_1)

{
  FUN_80148ae4(param_1);
  *param_1 = &DAT_8036eeac;
  param_1[0x1de] = 0x105d;
  param_1[0x1df] = 0x105e;
  param_1[0x1e0] = 0x105f;
  param_1[0x1e3] = 0x3b;
  param_1[0x1e4] = 0x18;
  param_1[0x1e5] = 0x3f;
  param_1[0x1f0] = 1;
  param_1[0x50] = 0x10002010;
  return param_1;
}



// ===== 80176e00 FUN_80176e00 =====

undefined4 * FUN_80176e00(undefined4 *param_1)

{
  FUN_80176d44(param_1);
  *param_1 = &DAT_8036edc0;
  param_1[0x50] = 0x2010;
  param_1[0x1df] = 0x108e;
  return param_1;
}



// ===== 80176e4c FUN_80176e4c =====

int FUN_80176e4c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80176f00 FUN_80176f00 =====

undefined4 * FUN_80176f00(undefined4 *param_1)

{
  FUN_80176d44(param_1);
  param_1[0x51] = 2;
  *param_1 = &DAT_8036ecd4;
  return param_1;
}



// ===== 80176f44 FUN_80176f44 =====

undefined4 * FUN_80176f44(undefined4 *param_1)

{
  FUN_80176d44(param_1);
  param_1[0x51] = 3;
  *param_1 = &DAT_8036ebe8;
  return param_1;
}



// ===== 80176f8c FUN_80176f8c =====

int FUN_80176f8c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80177044 FUN_80177044 =====

int FUN_80177044(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 801770fc FUN_801770fc =====

int FUN_801770fc(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 801771b4 FUN_801771b4 =====

bool FUN_801771b4(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 2) {
    return true;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
LAB_801771f4:
      iVar1 = FUN_8014d9a4(0x202d);
      if (iVar1 == 1) {
        return true;
      }
      return false;
    }
    if (param_2 < 0) {
      return true;
    }
  }
  else {
    if (8 < param_2) {
      return true;
    }
    if (param_2 < 6) goto LAB_801771f4;
  }
  iVar1 = FUN_8014d9a4(0x202d);
  return iVar1 == 2;
}



// ===== 80177238 FUN_80177238 =====

undefined4 FUN_80177238(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 1) {
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 2) {
      uVar2 = 1;
    }
  }
  else if (param_2 < 1) {
    if ((-1 < param_2) && (iVar1 = FUN_8014d9a4(0x202d), iVar1 != 2)) {
      uVar2 = 1;
    }
  }
  else if (param_2 < 3) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 801772bc FUN_801772bc =====

void FUN_801772bc(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 1) {
    *(undefined4 *)(param_1 + 0x2a8) = 0;
  }
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 2) {
    *(undefined4 *)(param_1 + 0x2b0) = 0;
  }
  return;
}



// ===== 80177314 FUN_80177314 =====

void FUN_80177314(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 1) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 2) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  *(undefined4 *)(param_1 + 0x38) = 1;
  return;
}



// ===== 80177374 FUN_80177374 =====

void FUN_80177374(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 1) {
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  iVar1 = FUN_8014d9a4(0x202d);
  if (iVar1 != 2) {
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  return;
}



// ===== 801773cc FUN_801773cc =====

void FUN_801773cc(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_804c0f98;
  iVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x48) != 0) {
      FUN_80177c88((int)puVar2);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x1ec;
  } while (iVar1 < 200);
  return;
}



// ===== 80177428 FUN_80177428 =====

void FUN_80177428(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_804c0f98;
  iVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x48) != 0) {
      FUN_80070068((int)puVar2);
      FUN_80177c88((int)puVar2);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x1ec;
  } while (iVar1 < 200);
  return;
}



// ===== 8017748c FUN_8017748c =====

/* WARNING: Removing unreachable block (ram,0x80177718) */
/* WARNING: Removing unreachable block (ram,0x8017749c) */

undefined * FUN_8017748c(double param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  double dVar5;
  int local_48 [2];
  longlong local_40;
  longlong local_38;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  longlong local_20;
  
  puVar3 = &DAT_804c0f98;
  iVar4 = 200;
  do {
    if (*(int *)(puVar3 + 0x48) == 0) {
      *(int *)(puVar3 + 0xe8) = param_2;
      *(undefined4 *)(puVar3 + 0xec) = param_3;
      if (param_2 == -1) {
        FUN_80177aac((int)puVar3);
      }
      else {
        local_48[0] = param_2;
        uVar1 = FUN_80149f58(local_48);
        *(undefined4 *)(puVar3 + 0xf0) = uVar1;
        uVar1 = FUN_80149e10(local_48);
        *(undefined4 *)(puVar3 + 0x14c) = uVar1;
        uVar1 = FUN_80149e40(local_48);
        *(undefined4 *)(puVar3 + 0x154) = uVar1;
        uVar1 = FUN_80149e70(local_48);
        *(undefined4 *)(puVar3 + 0x160) = uVar1;
        bVar2 = FUN_80149ee8(local_48);
        puVar3[0x1a4] = bVar2 << 7 | puVar3[0x1a4] & 0x7f;
        bVar2 = FUN_80149f04(local_48);
        puVar3[0x1a4] = (bVar2 & 1) << 6 | puVar3[0x1a4] & 0xbf;
        bVar2 = FUN_80149f20(local_48);
        puVar3[0x1a4] = (bVar2 & 1) << 5 | puVar3[0x1a4] & 0xdf;
        bVar2 = FUN_80149f3c(local_48);
        puVar3[0x1a4] = (bVar2 & 1) << 4 | puVar3[0x1a4] & 0xef;
        dVar5 = FUN_80149f70(local_48);
        *(float *)(puVar3 + 0x128) = (float)dVar5;
        dVar5 = FUN_80149f88(local_48);
        *(float *)(puVar3 + 300) = (float)dVar5;
        dVar5 = FUN_80149fa0(local_48);
        *(float *)(puVar3 + 0x13c) = (float)dVar5;
        dVar5 = FUN_80149fe8(local_48);
        *(float *)(puVar3 + 0x138) = (float)dVar5;
        dVar5 = FUN_8014a000(local_48);
        *(float *)(puVar3 + 0x144) = (float)dVar5;
        dVar5 = FUN_8014a060(local_48);
        *(float *)(puVar3 + 0x134) = (float)dVar5;
        uVar1 = FUN_8014a078(local_48);
        *(undefined4 *)(puVar3 + 0x148) = uVar1;
        dVar5 = FUN_80149fb8(local_48);
        local_40 = (longlong)(int)((double)FLOAT_80574f88 * dVar5);
        *(short *)(puVar3 + 0x140) = (short)(int)((double)FLOAT_80574f88 * dVar5);
        dVar5 = FUN_80149fd0(local_48);
        local_30 = 0x43300000;
        local_38 = (longlong)(int)((double)FLOAT_80574f88 * dVar5);
        uStack_2c = (int)(short)(int)((double)FLOAT_80574f88 * dVar5) ^ 0x80000000;
        iVar4 = (int)((double)FLOAT_80574f8c * param_1 +
                     (double)(float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80574f98));
        local_28 = (longlong)iVar4;
        *(short *)(puVar3 + 0x142) = (short)iVar4;
        iVar4 = FUN_80149e28(local_48);
        FUN_801796d4((int)puVar3,iVar4);
        iVar4 = FUN_80149e58(local_48);
        FUN_80179718((int)puVar3,iVar4);
        dVar5 = FUN_8014a018(local_48);
        *(float *)(puVar3 + 0x15c) = (float)dVar5;
        iVar4 = FUN_80149e88(local_48);
        FUN_8017975c((int)puVar3,iVar4);
        dVar5 = FUN_8014a030(local_48);
        *(float *)(puVar3 + 0x168) = (float)dVar5;
        uVar1 = FUN_8014a090(local_48);
        *(undefined4 *)(puVar3 + 0x16c) = uVar1;
        uVar1 = FUN_8014a0a8(local_48);
        *(undefined4 *)(puVar3 + 0x170) = uVar1;
        uVar1 = FUN_8014a0c0(local_48);
        *(undefined4 *)(puVar3 + 0x178) = uVar1;
        uVar1 = FUN_8014a0d8(local_48);
        *(undefined4 *)(puVar3 + 0x17c) = uVar1;
        uVar1 = FUN_80149ea0(local_48);
        *(undefined4 *)(puVar3 + 0x180) = uVar1;
        iVar4 = FUN_80149eb8(local_48);
        FUN_801797a0((int)puVar3,iVar4);
        dVar5 = FUN_8014a048(local_48);
        local_20 = (longlong)(int)dVar5;
        *(int *)(puVar3 + 0x188) = (int)dVar5;
        uVar1 = FUN_80149ed0(local_48);
        *(undefined4 *)(puVar3 + 0x18c) = uVar1;
        *(float *)(puVar3 + 0x174) = FLOAT_80574f90;
      }
      FUN_8006ff58((int)puVar3);
      return puVar3;
    }
    puVar3 = puVar3 + 0x1ec;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return (undefined *)0x0;
}



// ===== 80177734 FUN_80177734 =====

void FUN_80177734(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  puVar4 = FUN_8017748c((double)(FLOAT_80574fa0 *
                                (float)((double)CONCAT44(0x43300000,
                                                         (int)*(short *)(param_1 + 0x142) ^
                                                         0x80000000) - DOUBLE_80574f98)),param_2,
                        *(undefined4 *)(param_1 + 0xec));
  if (puVar4 != (undefined *)0x0) {
    *(undefined4 *)(puVar4 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    uVar1 = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(puVar4 + 0x100) = uVar1;
    uVar2 = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(puVar4 + 0x104) = uVar2;
    uVar3 = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(puVar4 + 0x108) = uVar3;
    *(undefined4 *)(puVar4 + 8) = uVar1;
    *(undefined4 *)(puVar4 + 0xc) = uVar2;
    *(undefined4 *)(puVar4 + 0x10) = uVar3;
    FUN_80177d54((int)puVar4,*(int **)(param_1 + 0x2c));
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(puVar4 + 0x130) = uVar1;
    *(undefined4 *)(puVar4 + 0x24) = uVar1;
    puVar4[0x28] = *(undefined1 *)(param_1 + 0x28);
    puVar4[0x29] = *(undefined1 *)(param_1 + 0x29);
    puVar4[0x2a] = *(undefined1 *)(param_1 + 0x2a);
    puVar4[0x2b] = *(undefined1 *)(param_1 + 0x2b);
  }
  return;
}



// ===== 80177804 FUN_80177804 =====

void FUN_80177804(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  puVar7 = (undefined4 *)FUN_80255a0c();
  FUN_8006f1b4(puVar7);
  fVar5 = FLOAT_80574fa8;
  fVar4 = FLOAT_80574fa4;
  pfVar8 = (float *)(puVar7 + 0x75);
  pfVar9 = (float *)(puVar7 + 0x7b);
  *puVar7 = &DAT_8036f010;
  puVar7[0x39] = 0;
  puVar7[0x3a] = 0xffffffff;
  puVar7[0x3b] = 0;
  puVar7[0x3c] = 0xffffffff;
  puVar7[0x3f] = fVar4;
  puVar7[0x3e] = fVar4;
  puVar7[0x3d] = fVar4;
  puVar7[0x40] = fVar4;
  puVar7[0x41] = fVar4;
  puVar7[0x42] = fVar4;
  puVar7[0x43] = fVar4;
  puVar7[0x44] = fVar4;
  puVar7[0x45] = fVar4;
  puVar7[0x46] = fVar4;
  puVar7[0x47] = fVar4;
  puVar7[0x48] = fVar4;
  puVar7[0x49] = 0;
  puVar7[0x4a] = fVar4;
  puVar7[0x4b] = fVar4;
  puVar7[0x4c] = fVar4;
  puVar7[0x4d] = fVar4;
  puVar7[0x4e] = fVar4;
  *(undefined2 *)(puVar7 + 0x50) = 0;
  *(undefined2 *)((int)puVar7 + 0x142) = 0;
  puVar7[0x51] = fVar5;
  puVar7[0x52] = 0;
  puVar7[0x53] = 0xffffffff;
  puVar7[0x65] = 0;
  puVar7[0x66] = fVar4;
  puVar7[0x67] = 0;
  *(byte *)(puVar7 + 0x69) = *(byte *)(puVar7 + 0x69) & 0x7f;
  puVar7[0x6d] = fVar4;
  puVar7[0x6c] = fVar4;
  puVar7[0x6b] = fVar4;
  puVar7[0x74] = fVar4;
  puVar7[0x73] = fVar4;
  puVar7[0x72] = fVar4;
  fVar4 = FLOAT_80574fa4;
  if (pfVar8 < pfVar9) {
    uVar10 = (int)pfVar9 - (int)(puVar7 + 0x75);
    uVar11 = uVar10 + 0xb;
    iVar6 = (int)uVar11 / 0xc + ((int)uVar11 >> 0x1f);
    uVar12 = iVar6 - (iVar6 >> 0x1f);
    uVar13 = uVar12 + 1;
    if (8 < (int)uVar13) {
      bVar3 = false;
      bVar2 = false;
      if (puVar7 + 0x75 <= pfVar9) {
        bVar1 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar12 & 0x80000000) == 0) && ((uVar13 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar10 = (uint)((int)puVar7 + (0x1eb - (int)pfVar8)) / 0x60;
        if (pfVar8 < puVar7 + 99) {
          do {
            pfVar8[2] = fVar4;
            pfVar8[1] = fVar4;
            *pfVar8 = fVar4;
            pfVar8[5] = fVar4;
            pfVar8[4] = fVar4;
            pfVar8[3] = fVar4;
            pfVar8[8] = fVar4;
            pfVar8[7] = fVar4;
            pfVar8[6] = fVar4;
            pfVar8[0xb] = fVar4;
            pfVar8[10] = fVar4;
            pfVar8[9] = fVar4;
            pfVar8[0xe] = fVar4;
            pfVar8[0xd] = fVar4;
            pfVar8[0xc] = fVar4;
            pfVar8[0x11] = fVar4;
            pfVar8[0x10] = fVar4;
            pfVar8[0xf] = fVar4;
            pfVar8[0x14] = fVar4;
            pfVar8[0x13] = fVar4;
            pfVar8[0x12] = fVar4;
            pfVar8[0x17] = fVar4;
            pfVar8[0x16] = fVar4;
            pfVar8[0x15] = fVar4;
            pfVar8 = pfVar8 + 0x18;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
    }
    fVar4 = FLOAT_80574fa4;
    uVar10 = (uint)((int)puVar7 + (0x1f7 - (int)pfVar8)) / 0xc;
    if (pfVar8 < puVar7 + 0x7b) {
      do {
        pfVar8[2] = fVar4;
        pfVar8[1] = fVar4;
        *pfVar8 = fVar4;
        pfVar8 = pfVar8 + 3;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80177aac FUN_80177aac =====

void FUN_80177aac(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  fVar3 = FLOAT_80574fa8;
  fVar2 = FLOAT_80574fa4;
  *(undefined4 *)(param_1 + 0x100) = DAT_804890c8;
  fVar1 = FLOAT_80574f90;
  *(undefined4 *)(param_1 + 0x104) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x108) = DAT_804890d0;
  *(undefined4 *)(param_1 + 0x10c) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x110) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x114) = DAT_804890d0;
  *(undefined4 *)(param_1 + 0x118) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x11c) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x120) = DAT_804890d0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(float *)(param_1 + 0x128) = fVar2;
  *(float *)(param_1 + 300) = fVar2;
  *(float *)(param_1 + 0x130) = fVar2;
  *(float *)(param_1 + 0x134) = fVar2;
  *(float *)(param_1 + 0x138) = fVar2;
  *(float *)(param_1 + 0x13c) = fVar3;
  *(undefined2 *)(param_1 + 0x140) = 0;
  *(undefined2 *)(param_1 + 0x142) = 0;
  *(float *)(param_1 + 0x144) = fVar3;
  *(float *)(param_1 + 0x15c) = fVar3;
  *(float *)(param_1 + 0x168) = fVar3;
  *(undefined4 *)(param_1 + 0x188) = 1;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x160) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(float *)(param_1 + 0x198) = fVar2;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(byte *)(param_1 + 0x1a4) = *(byte *)(param_1 + 0x1a4) & 0xf;
  *(undefined1 *)(param_1 + 0x1a5) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(float *)(param_1 + 0x174) = fVar1;
  *(undefined4 *)(param_1 + 0x178) = 0x5a;
  *(undefined4 *)(param_1 + 0x17c) = 1;
  *(undefined4 *)(param_1 + 0x180) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x184) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  return;
}



// ===== 80177bb8 FUN_80177bb8 =====

undefined4 * FUN_80177bb8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8036f010;
    FUN_80177c88((int)param_1);
    FUN_8006f3ec((int)param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 80177c88 FUN_80177c88 =====

void FUN_80177c88(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x194);
  if (piVar2 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x1a4) >> 5 & 1) == 0) {
      FUN_80157f30(piVar2);
    }
    else {
      FUN_80157e6c(piVar2);
    }
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x154);
  if ((iVar1 != -1) && ((&DAT_8035616c)[iVar1] == 0)) {
    piVar2 = FUN_800d783c(iVar1,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,(float *)&DAT_804890c8
                         );
    if (piVar2 != (int *)0x0) {
      piVar2[8] = *(int *)(param_1 + 0x158);
      piVar2[9] = 0;
      FUN_80157f78((double)*(float *)(param_1 + 0x15c),piVar2);
    }
  }
  FUN_8006ff00(param_1);
  return;
}



// ===== 80177d54 FUN_80177d54 =====

/* WARNING: Removing unreachable block (ram,0x80177ff8) */
/* WARNING: Removing unreachable block (ram,0x80177d64) */

void FUN_80177d54(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  uVar3 = 0;
  iVar1 = *(int *)(param_1 + 0xec);
  if (iVar1 == 3) {
    uVar3 = 0xd;
  }
  else if (iVar1 < 3) {
    if (iVar1 == 1) {
      uVar3 = 5;
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 10;
    }
  }
  else if (iVar1 == 5) {
    uVar3 = 0xf;
  }
  else if (iVar1 < 5) {
    uVar3 = 7;
  }
  if ((*(byte *)(param_1 + 0x1a4) >> 6 & 1) == 0) {
    uVar3 = uVar3 | 0x20;
  }
  FUN_8006f570((double)*(float *)(param_1 + 0x134),(double)*(float *)(param_1 + 0x130),param_1,1,
               (undefined4 *)(param_1 + 0x100),param_2,0,uVar3 | *(uint *)(param_1 + 0x124));
  FUN_802558bc(param_1);
  iVar1 = *(int *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x40) = 2;
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0x7fffffff;
  if (iVar1 != -1) {
    if ((&DAT_8035616c)[iVar1] == 0) {
      piVar2 = FUN_800d783c(iVar1,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      if (piVar2 != (int *)0x0) {
        FUN_80157f78((double)*(float *)(param_1 + 0x144),piVar2);
        piVar2[8] = *(int *)(param_1 + 0x150);
        piVar2[9] = 0;
        if (*(char *)(param_1 + 0x1a4) < '\0') {
          local_28 = 0x43300000;
          uStack_24 = (int)*(short *)(param_1 + 0x142) ^ 0x80000000;
          dVar5 = (double)(FLOAT_80574fa0 *
                          (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574f98));
          dVar4 = FUN_80178164(param_1);
          local_58 = (float)dVar4;
          local_54 = (float)dVar5;
          local_38 = FLOAT_80574fa4;
          local_50 = FLOAT_80574fa4;
          local_40 = local_58;
          local_3c = local_54;
          FUN_801582b4(piVar2,&local_58);
        }
      }
    }
    else {
      piVar2 = FUN_800d7768(iVar1,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      *(int **)(param_1 + 0x194) = piVar2;
      if (piVar2 != (int *)0x0) {
        FUN_80157f78((double)*(float *)(param_1 + 0x144),piVar2);
        if (*(char *)(param_1 + 0x1a4) < '\0') {
          local_28 = 0x43300000;
          uStack_24 = (int)*(short *)(param_1 + 0x142) ^ 0x80000000;
          dVar5 = (double)(FLOAT_80574fa0 *
                          (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574f98));
          dVar4 = FUN_80178164(param_1);
          local_4c = (float)dVar4;
          local_48 = (float)dVar5;
          local_2c = FLOAT_80574fa4;
          local_44 = FLOAT_80574fa4;
          local_34 = local_4c;
          local_30 = local_48;
          FUN_801582b4(*(int **)(param_1 + 0x194),&local_4c);
        }
        iVar1 = *(int *)(param_1 + 0x194);
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x150);
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
    }
  }
  if ((*(byte *)(param_1 + 0x1a4) >> 4 & 1) != 0) {
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x20000000;
  }
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined1 *)(param_1 + 0x1a5) = 0;
  return;
}



// ===== 80178018 FUN_80178018 =====

/* WARNING: Removing unreachable block (ram,0x80178140) */
/* WARNING: Removing unreachable block (ram,0x80178138) */
/* WARNING: Removing unreachable block (ram,0x80178030) */
/* WARNING: Removing unreachable block (ram,0x80178028) */

uint FUN_80178018(double param_1,double param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  bool bVar3;
  uint uVar2;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  if (*(int *)(param_3 + 0x19c) < *(int *)(param_3 + 0x170)) {
    return 0;
  }
  iVar1 = *(int *)(param_3 + 0xf0);
  if (iVar1 == 2) {
    local_48 = *(float *)(param_3 + 0x100);
    local_44 = *(undefined4 *)(param_3 + 0x104);
    local_40 = *(undefined4 *)(param_3 + 0x108);
    FUN_80234380(&local_48,(float *)(param_3 + 0xf4),&local_48);
    uVar2 = FUN_800968c0(param_1,param_2,param_4,(float *)(param_3 + 0x100),&local_48,param_5);
    return uVar2;
  }
  if (iVar1 < 2) {
    if (-1 < iVar1) {
LAB_80178088:
      if (ABS((float)(param_2 - param_1)) < FLOAT_80574fac) {
        bVar3 = FUN_80078ba4(param_1,(double)*(float *)(param_3 + 0x20),param_4,param_5,
                             (float *)(param_3 + 0x14),(float *)(param_3 + 8));
        return (uint)bVar3;
      }
      bVar3 = FUN_80078964(param_1,param_2,(double)*(float *)(param_3 + 0x20),param_4,param_5,
                           (float *)(param_3 + 0x14),(float *)(param_3 + 8));
      return (uint)bVar3;
    }
  }
  else if (iVar1 < 5) goto LAB_80178088;
  return 0;
}



// ===== 80178164 FUN_80178164 =====

double FUN_80178164(int param_1)

{
  double dVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = FLOAT_80574fa4;
  local_18 = FLOAT_80574fa4;
  local_1c = FLOAT_80574fa4;
  FUN_8004c730(&local_1c,(float *)(param_1 + 0x10c));
  local_28 = local_1c;
  local_24 = FLOAT_80574fa4;
  local_20 = local_14;
  dVar1 = FUN_80234440(&local_28);
  dVar1 = thunk_FUN_8025f2dc(-(double)local_18,dVar1);
  return (double)(FLOAT_80574fb4 *
                 FLOAT_80574fb0 *
                 (float)((double)CONCAT44(0x43300000,
                                          (int)(short)(int)(FLOAT_80574f8c * (float)dVar1) ^
                                          0x80000000) - DOUBLE_80574f98));
}



// ===== 8017821c FUN_8017821c =====

/* WARNING: Removing unreachable block (ram,0x80178484) */
/* WARNING: Removing unreachable block (ram,0x8017822c) */

void FUN_8017821c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  uint uStack_2c;
  
  if (*(int *)(param_1 + 0xe8) != -1) {
    iVar4 = 0;
    local_58 = *(int *)(param_1 + 0xe8);
    do {
      iVar1 = FUN_8014a0f0(&local_58,iVar4);
      if ((iVar1 != -1) &&
         (iVar2 = FUN_8014a110(&local_58,iVar4), *(int *)(param_1 + 0x19c) == iVar2)) {
        FUN_80177734(param_1,iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
  }
  if (*(char *)(param_1 + 0x1a5) == '\0') {
    FUN_802558bc(param_1);
    if (*(int *)(param_1 + 0x194) != 0) {
      local_48 = *(undefined4 *)(param_1 + 0x100);
      local_44 = *(undefined4 *)(param_1 + 0x104);
      local_40 = *(undefined4 *)(param_1 + 0x108);
      FUN_8015811c(*(int **)(param_1 + 0x194),&local_48);
      if (*(char *)(param_1 + 0x1a4) < '\0') {
        local_30 = 0x43300000;
        uStack_2c = (int)*(short *)(param_1 + 0x142) ^ 0x80000000;
        dVar6 = (double)(FLOAT_80574fa0 *
                        (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80574f98));
        dVar5 = FUN_80178164(param_1);
        local_54 = (float)dVar5;
        local_50 = (float)dVar6;
        local_34 = FLOAT_80574fa4;
        local_4c = FLOAT_80574fa4;
        local_3c = local_54;
        local_38 = local_50;
        FUN_801582b4(*(int **)(param_1 + 0x194),&local_54);
      }
    }
    if (*(int *)(param_1 + 0x18c) != -1) {
      if (*(int *)(param_1 + 400) < 1) {
        iVar4 = *(int *)(param_1 + 0x180);
        *(int *)(param_1 + 400) = *(int *)(param_1 + 0x18c);
        if (iVar4 != -1) {
          if ((&DAT_8035616c)[iVar4] == 0) {
            piVar3 = FUN_800d783c(iVar4,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                                  (float *)&DAT_804890c8);
          }
          else {
            piVar3 = FUN_800d7768(iVar4,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                                  (float *)&DAT_804890c8);
            if (piVar3 != (int *)0x0) {
              FUN_80157f30(piVar3);
            }
          }
          dVar5 = DOUBLE_80574f98;
          if (piVar3 != (int *)0x0) {
            local_30 = 0x43300000;
            piVar3[8] = *(int *)(param_1 + 0x184);
            piVar3[9] = 0;
            uStack_2c = *(uint *)(param_1 + 0x188) ^ 0x80000000;
            FUN_80157f78((double)(float)((double)CONCAT44(0x43300000,uStack_2c) - dVar5),piVar3);
          }
        }
      }
      else {
        *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + -1;
      }
    }
    if ((0 < *(int *)(param_1 + 0x148)) &&
       (iVar4 = *(int *)(param_1 + 0x148) + -1, *(int *)(param_1 + 0x148) = iVar4, iVar4 < 1)) {
      *(undefined1 *)(param_1 + 0x1a5) = 1;
    }
    FUN_8006f778();
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
  }
  else {
    FUN_80177c88(param_1);
  }
  return;
}



// ===== 801784a8 FUN_801784a8 =====

void FUN_801784a8(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80574fa8;
  fVar1 = FLOAT_80574fa4;
  *(float *)(param_1 + 0x114) = FLOAT_80574fa4;
  *(float *)(param_1 + 0x10c) = fVar1;
  *(float *)(param_1 + 0x110) = fVar2;
  FUN_802343c8((double)*(float *)(param_1 + 0x128),(float *)(param_1 + 0x10c),
               (float *)(param_1 + 0x10c));
  fVar2 = FLOAT_80574fa8;
  fVar1 = FLOAT_80574fa4;
  *(float *)(param_1 + 0x11c) = FLOAT_80574fa4;
  *(float *)(param_1 + 0x118) = fVar1;
  *(float *)(param_1 + 0x11c) = fVar2;
  FUN_802343c8((double)*(float *)(param_1 + 300),(float *)(param_1 + 0x118),
               (float *)(param_1 + 0x118));
  fVar1 = FLOAT_80574fa4;
  *(float *)(param_1 + 0x198) = FLOAT_80574fa4;
  *(float *)(param_1 + 0x20) = fVar1;
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0xf0000000;
  return;
}



// ===== 80178530 FUN_80178530 =====

void FUN_80178530(int param_1)

{
  float fVar1;
  
  FUN_80234380((float *)(param_1 + 0x10c),(float *)(param_1 + 0x118),(float *)(param_1 + 0x10c));
  fVar1 = *(float *)(param_1 + 0x198) + *(float *)(param_1 + 0x110);
  *(float *)(param_1 + 0x198) = fVar1;
  if (*(float *)(param_1 + 0x134) <= fVar1) {
    *(float *)(param_1 + 0x198) = *(float *)(param_1 + 0x134);
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x198);
  return;
}



// ===== 80178594 FUN_80178594 =====

void FUN_80178594(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80574fa4;
  *(undefined4 *)(param_1 + 0xf4) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0xf8) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0xfc) = DAT_804890d0;
  *(undefined1 *)(param_1 + 0x1a6) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x1b0) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x1b4) = DAT_804890d0;
  *(undefined1 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(float *)(param_1 + 0x1c8) = fVar1;
  *(float *)(param_1 + 0x1cc) = fVar1;
  *(float *)(param_1 + 0x1d0) = fVar1;
  *(undefined1 *)(param_1 + 0x1b9) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(float *)(param_1 + 0x1d4) = fVar1;
  *(float *)(param_1 + 0x1d8) = fVar1;
  *(float *)(param_1 + 0x1dc) = fVar1;
  *(undefined1 *)(param_1 + 0x1ba) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(float *)(param_1 + 0x1e0) = fVar1;
  *(float *)(param_1 + 0x1e4) = fVar1;
  *(float *)(param_1 + 0x1e8) = fVar1;
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x70000000;
  FUN_80178da4(param_1);
  return;
}



// ===== 80178664 FUN_80178664 =====

void FUN_80178664(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  iVar2 = FUN_802559fc();
  if (*(int *)(iVar2 + 0x16c) < 1) {
    if (*(char *)(iVar2 + 0x1b8) == '\0') {
      FUN_80234380((float *)(iVar2 + 0xf4),(float *)(iVar2 + 0x10c),(float *)(iVar2 + 0xf4));
      FUN_802343c8((double)*(float *)(iVar2 + 0x13c),(float *)(iVar2 + 0x10c),
                   (float *)(iVar2 + 0x10c));
      FUN_80234380((float *)(iVar2 + 0x10c),(float *)(iVar2 + 0x118),(float *)(iVar2 + 0x10c));
      dVar8 = FUN_80234440((float *)(iVar2 + 0x10c));
      if ((double)*(float *)(iVar2 + 0x174) < dVar8) {
        bVar1 = false;
        if (((FLOAT_80574fa4 == *(float *)(iVar2 + 0x10c)) &&
            (FLOAT_80574fa4 == *(float *)(iVar2 + 0x110))) &&
           (FLOAT_80574fa4 == *(float *)(iVar2 + 0x114))) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4((float *)(iVar2 + 0x10c),(float *)(iVar2 + 0x10c));
        }
        FUN_802343c8((double)*(float *)(iVar2 + 0x174),(float *)(iVar2 + 0x10c),
                     (float *)(iVar2 + 0x10c));
      }
    }
  }
  else {
    *(int *)(iVar2 + 0x16c) = *(int *)(iVar2 + 0x16c) + -1;
  }
  local_a8 = *(float *)(iVar2 + 0x100);
  local_a4 = *(float *)(iVar2 + 0x104);
  local_a0 = *(float *)(iVar2 + 0x108);
  FUN_80234380(&local_a8,(float *)(iVar2 + 0xf4),&local_a8);
  if (*(char *)(iVar2 + 0x1a6) == '\0') {
    dVar8 = (double)FUN_80089fc8((double)local_a8,(double)local_a0,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    if (dVar8 < (double)local_a4) {
      *(undefined1 *)(iVar2 + 0x1a6) = 0;
      *(undefined4 *)(iVar2 + 0x1a8) = 0;
    }
    else if (*(char *)(iVar2 + 0x1a6) == '\0') {
      *(undefined1 *)(iVar2 + 0x1a6) = 1;
      *(float *)(iVar2 + 0x1ac) = local_a8;
      *(float *)(iVar2 + 0x1b0) = local_a4;
      *(float *)(iVar2 + 0x1b4) = local_a0;
      *(undefined4 *)(iVar2 + 0x1a8) = 0;
    }
  }
  else {
    if ((*(int *)(iVar2 + 0x1a8) == 0) && (*(int *)(iVar2 + 0x160) != -1)) {
      piVar3 = FUN_800d783c(*(int *)(iVar2 + 0x160),(undefined4 *)(iVar2 + 0x1ac),&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar6 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar6;
        piVar3[9] = 0;
      }
    }
    iVar6 = *(int *)(iVar2 + 0x1a8) + 1;
    *(int *)(iVar2 + 0x1a8) = iVar6;
    if (0x1d < iVar6) {
      *(undefined4 *)(iVar2 + 0x1a8) = 0;
    }
  }
  puVar5 = (undefined4 *)(iVar2 + 0x1c8);
  iVar7 = 0;
  iVar6 = iVar2;
  do {
    if (*(char *)(iVar2 + iVar7 + 0x1b8) == '\0') {
      local_88 = FLOAT_80574fa4;
      local_8c = FLOAT_80574fa4;
      local_90 = FLOAT_80574fa4;
      local_50 = FLOAT_80574fa4;
      local_54 = FLOAT_80574fa4;
      local_58 = FLOAT_80574fa4;
      local_98 = 0;
      local_84 = DAT_804890c8;
      local_80 = DAT_804890cc;
      local_7c = DAT_804890d0;
      local_64 = DAT_804890c8;
      local_60 = DAT_804890cc;
      local_5c = DAT_804890d0;
      local_34 = 0;
      local_3c = 0;
      local_38 = 0;
      local_94 = FLOAT_80574fb8;
      local_40 = FLOAT_80574fa4;
      local_44 = FLOAT_80574fa4;
      local_48 = FLOAT_80574fa4;
      local_4c = FLOAT_80574fa4;
      local_6c = FLOAT_80574fa4;
      local_70 = FLOAT_80574fa4;
      local_74 = FLOAT_80574fa4;
      local_78 = FLOAT_80574fa4;
      iVar6 = FUN_8008c458(&DAT_8046d8c8,&local_98,&local_a8,(float *)(iVar2 + 0x100),0,0xffff);
      if (iVar6 != 0) {
        *(undefined1 *)(iVar2 + iVar7 + 0x1b8) = 1;
        iVar6 = iVar2 + iVar7 * 0xc;
        *(float *)(iVar6 + 0x1c8) = local_90;
        *(float *)(iVar6 + 0x1cc) = local_8c;
        *(float *)(iVar6 + 0x1d0) = local_88;
        *(undefined4 *)(iVar2 + iVar7 * 4 + 0x1bc) = 0;
      }
      break;
    }
    if ((*(int *)(iVar6 + 0x1bc) == 0) && (*(int *)(iVar2 + 0x160) != -1)) {
      piVar3 = FUN_800d783c(*(int *)(iVar2 + 0x160),puVar5,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar3 != (int *)0x0) {
        iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar3[8] = iVar4;
        piVar3[9] = 0;
      }
    }
    iVar4 = *(int *)(iVar6 + 0x1bc) + 1;
    *(int *)(iVar6 + 0x1bc) = iVar4;
    if (iVar4 < 5) break;
    iVar7 = iVar7 + 1;
    puVar5 = puVar5 + 3;
    iVar6 = iVar6 + 4;
  } while (iVar7 < 3);
  *(float *)(iVar2 + 8) = local_a8;
  *(float *)(iVar2 + 0xc) = local_a4;
  *(float *)(iVar2 + 0x10) = local_a0;
  FUN_80255a48();
  return;
}



// ===== 80178a38 FUN_80178a38 =====

/* WARNING: Removing unreachable block (ram,0x80178d14) */
/* WARNING: Removing unreachable block (ram,0x80178d0c) */
/* WARNING: Removing unreachable block (ram,0x80178a50) */
/* WARNING: Removing unreachable block (ram,0x80178a48) */

void FUN_80178a38(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  uint uStack_34;
  
  piVar6 = (int *)FUN_80179664(param_1);
  if (piVar6 != (int *)0x0) {
    local_44 = *(float *)(param_1 + 0x10c);
    local_40 = *(float *)(param_1 + 0x110);
    local_3c = *(float *)(param_1 + 0x114);
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x28))();
    local_50 = *pfVar7;
    local_4c = pfVar7[1];
    local_48 = pfVar7[2];
    FUN_802343a4(&local_50,(float *)(param_1 + 0x100),&local_50);
    dVar8 = FUN_80234440(&local_50);
    if (((double)FLOAT_80574fbc < dVar8) &&
       (dVar8 = FUN_80234440(&local_44), (double)FLOAT_80574fbc < dVar8)) {
      bVar1 = false;
      if ((FLOAT_80574fa4 == local_44) &&
         ((FLOAT_80574fa4 == local_40 && (FLOAT_80574fa4 == local_3c)))) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_44,&local_44);
      }
      bVar1 = false;
      if (((FLOAT_80574fa4 == local_50) && (FLOAT_80574fa4 == local_4c)) &&
         (FLOAT_80574fa4 == local_48)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_50,&local_50);
      }
      uStack_34 = *(uint *)(param_1 + 0x178) ^ 0x80000000;
      local_38 = 0x43300000;
      dVar11 = (double)(FLOAT_80574fb4 *
                       (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574f98));
      dVar8 = FUN_80262b10(dVar11);
      dVar9 = (double)(float)dVar8;
      dVar8 = FUN_80262704(dVar11);
      fVar2 = local_44 * (float)dVar8 - (float)((double)local_3c * dVar9);
      dVar8 = FUN_80262704(dVar11);
      dVar10 = (double)(float)dVar8;
      dVar8 = FUN_80262b10(dVar11);
      dVar9 = (double)local_3c;
      fVar3 = local_44 * (float)dVar8 + (float)(dVar9 * dVar10);
      if (local_44 * local_50 + (float)(dVar9 * (double)local_48) <
          local_44 * fVar2 + (float)(dVar9 * (double)fVar3)) {
        dVar8 = FUN_80262b10(dVar11);
        dVar9 = (double)(float)dVar8;
        dVar8 = FUN_80262704(dVar11);
        fVar4 = local_44 * (float)dVar8 + (float)((double)local_3c * dVar9);
        dVar8 = FUN_80262704(dVar11);
        dVar9 = (double)(float)dVar8;
        dVar8 = FUN_80262b10(dVar11);
        fVar5 = local_44 * -(float)dVar8 + (float)((double)local_3c * dVar9);
        if (local_50 * fVar4 + local_48 * fVar5 < local_50 * fVar2 + local_48 * fVar3) {
          *(float *)(param_1 + 0x118) = fVar2 * *(float *)(param_1 + 300);
          *(float *)(param_1 + 0x120) = fVar3 * *(float *)(param_1 + 300);
        }
        else {
          *(float *)(param_1 + 0x118) = fVar4 * *(float *)(param_1 + 300);
          *(float *)(param_1 + 0x120) = fVar5 * *(float *)(param_1 + 300);
        }
      }
      else {
        *(float *)(param_1 + 0x118) = local_50 * *(float *)(param_1 + 300);
        *(float *)(param_1 + 0x120) = local_48 * *(float *)(param_1 + 300);
      }
    }
  }
  FUN_801792bc(param_1);
  return;
}



// ===== 80178d30 FUN_80178d30 =====

void FUN_80178d30(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  FUN_801784a8(param_1);
  piVar4 = (int *)FUN_80179664(param_1);
  if (piVar4 != (int *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x28))();
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0x100) = uVar1;
    uVar2 = puVar5[1];
    *(undefined4 *)(param_1 + 0x104) = uVar2;
    uVar3 = puVar5[2];
    *(undefined4 *)(param_1 + 0x108) = uVar3;
    *(undefined4 *)(param_1 + 8) = uVar1;
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  return;
}



// ===== 80178da4 FUN_80178da4 =====

/* WARNING: Removing unreachable block (ram,0x801792a0) */
/* WARNING: Removing unreachable block (ram,0x80178db4) */

void FUN_80178da4(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  fVar4 = FLOAT_80574fc0;
  fVar3 = FLOAT_80574fa0;
  dVar7 = DOUBLE_80574f98;
  fVar1 = FLOAT_80574fa0 *
          (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x140) ^ 0x80000000) -
                 DOUBLE_80574f98) + FLOAT_80574fc0;
  if (FLOAT_80574fc0 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      fVar1 = fVar1 * fVar1;
      dVar5 = (double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
    else {
      fVar1 = (fVar1 - FLOAT_80574fc0) * (fVar1 - FLOAT_80574fc0);
      dVar5 = -(double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    fVar1 = fVar1 * fVar1;
    dVar5 = -(double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
  }
  else {
    dVar5 = (double)((FLOAT_80574fc4 * fVar1 * fVar1 - FLOAT_80574fc8) * fVar1 * fVar1 +
                    FLOAT_80574fa8);
  }
  dVar5 = -dVar5;
  fVar1 = FLOAT_80574fa0 *
          (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x140) ^ 0x80000000) -
                 DOUBLE_80574f98) + FLOAT_80574fc0;
  if (FLOAT_80574fc0 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      fVar1 = -(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 + FLOAT_80574fa8)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80574fc0;
      fVar1 = -(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 + FLOAT_80574fa8)
               * fVar1);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    fVar1 = ((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 + FLOAT_80574fa8) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 + FLOAT_80574fa8) *
            fVar1;
  }
  fVar2 = FLOAT_80574fa0 *
          (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x142) ^ 0x80000000) -
                 DOUBLE_80574f98) + FLOAT_80574fc0;
  if (FLOAT_80574fc0 < fVar2) {
    if (FLOAT_80574fd0 <= fVar2) {
      fVar2 = FLOAT_80574fcc - (fVar2 - FLOAT_80574fd0);
      dVar6 = -(double)(((FLOAT_80574fd4 * fVar2 * fVar2 - FLOAT_80574fd8) * fVar2 * fVar2 +
                        FLOAT_80574fa8) * fVar2);
    }
    else {
      fVar2 = fVar2 - FLOAT_80574fc0;
      dVar6 = -(double)(((FLOAT_80574fd4 * fVar2 * fVar2 - FLOAT_80574fd8) * fVar2 * fVar2 +
                        FLOAT_80574fa8) * fVar2);
    }
  }
  else if (FLOAT_80574fcc < fVar2) {
    fVar2 = FLOAT_80574fcc - (fVar2 - FLOAT_80574fcc);
    dVar6 = (double)(((FLOAT_80574fd4 * fVar2 * fVar2 - FLOAT_80574fd8) * fVar2 * fVar2 +
                     FLOAT_80574fa8) * fVar2);
  }
  else {
    dVar6 = (double)(((FLOAT_80574fd4 * fVar2 * fVar2 - FLOAT_80574fd8) * fVar2 * fVar2 +
                     FLOAT_80574fa8) * fVar2);
  }
  *(float *)(param_1 + 0x10c) = (float)(dVar5 * -dVar6);
  fVar2 = FLOAT_80574fc4;
  *(float *)(param_1 + 0x110) = -fVar1;
  fVar1 = fVar3 * (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x142) ^ 0x80000000)
                         - dVar7) + fVar4;
  if (fVar4 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      fVar1 = fVar1 * fVar1;
      dVar7 = (double)((fVar2 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
    else {
      fVar1 = (fVar1 - fVar4) * (fVar1 - fVar4);
      dVar7 = -(double)((fVar2 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    fVar1 = fVar1 * fVar1;
    dVar7 = -(double)((fVar2 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
  }
  else {
    dVar7 = (double)((fVar2 * fVar1 * fVar1 - FLOAT_80574fc8) * fVar1 * fVar1 + FLOAT_80574fa8);
  }
  *(float *)(param_1 + 0x114) = (float)(dVar5 * -dVar7);
  FUN_802343c8((double)*(float *)(param_1 + 0x128),(float *)(param_1 + 0x10c),
               (float *)(param_1 + 0x10c));
  fVar4 = FLOAT_80574fa4;
  fVar3 = FLOAT_80574fa0;
  dVar7 = DOUBLE_80574f98;
  fVar1 = FLOAT_80574fa0 *
          (float)((double)(CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x142)) ^ 0x80000000) -
                 DOUBLE_80574f98) + FLOAT_80574fc0;
  if (FLOAT_80574fc0 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      dVar6 = -(double)(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 +
                        FLOAT_80574fa8) * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80574fc0;
      dVar6 = -(double)(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 +
                        FLOAT_80574fa8) * fVar1);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    dVar6 = (double)(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 +
                     FLOAT_80574fa8) * fVar1);
  }
  else {
    dVar6 = (double)(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 +
                     FLOAT_80574fa8) * fVar1);
  }
  *(float *)(param_1 + 0x118) = (float)(dVar5 * -dVar6);
  fVar2 = FLOAT_80574fc0;
  *(float *)(param_1 + 0x11c) = fVar4;
  fVar1 = fVar3 * (float)((double)(CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x142)) ^
                                  0x80000000) - dVar7) + fVar2;
  if (fVar2 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      fVar1 = fVar1 * fVar1;
      dVar7 = (double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
    else {
      fVar1 = (fVar1 - fVar2) * (fVar1 - fVar2);
      dVar7 = -(double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    fVar1 = fVar1 * fVar1;
    dVar7 = -(double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
  }
  else {
    dVar7 = (double)((FLOAT_80574fc4 * fVar1 * fVar1 - FLOAT_80574fc8) * fVar1 * fVar1 +
                    FLOAT_80574fa8);
  }
  *(float *)(param_1 + 0x120) = (float)(dVar5 * -dVar7);
  FUN_802343c8((double)*(float *)(param_1 + 300),(float *)(param_1 + 0x118),
               (float *)(param_1 + 0x118));
  *(float *)(param_1 + 0x11c) = -*(float *)(param_1 + 0x138);
  return;
}



// ===== 801792bc FUN_801792bc =====

void FUN_801792bc(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  if (*(int *)(param_1 + 0x16c) < 1) {
    FUN_80234380((float *)(param_1 + 0x100),(float *)(param_1 + 0x10c),(float *)(param_1 + 0x100));
    FUN_802343c8((double)*(float *)(param_1 + 0x13c),(float *)(param_1 + 0x10c),
                 (float *)(param_1 + 0x10c));
    FUN_80234380((float *)(param_1 + 0x10c),(float *)(param_1 + 0x118),(float *)(param_1 + 0x10c));
    dVar4 = FUN_80234440((float *)(param_1 + 0x10c));
    if ((double)*(float *)(param_1 + 0x174) < dVar4) {
      bVar1 = false;
      if (((FLOAT_80574fa4 == *(float *)(param_1 + 0x10c)) &&
          (FLOAT_80574fa4 == *(float *)(param_1 + 0x110))) &&
         (FLOAT_80574fa4 == *(float *)(param_1 + 0x114))) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4((float *)(param_1 + 0x10c),(float *)(param_1 + 0x10c));
      }
      FUN_802343c8((double)*(float *)(param_1 + 0x174),(float *)(param_1 + 0x10c),
                   (float *)(param_1 + 0x10c));
    }
  }
  else {
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x134);
  dVar4 = FUN_80179488(param_1);
  fVar3 = FLOAT_80574fe0;
  fVar2 = FLOAT_80574fdc;
  bVar1 = false;
  if ((*(byte *)(param_1 + 0x1a4) >> 3 & 1) == 0) {
    if ((*(byte *)(param_1 + 0x1a4) >> 4 & 1) == 0) {
      if ((double)*(float *)(param_1 + 0x104) < dVar4) {
        bVar1 = true;
      }
    }
    else if ((double)*(float *)(param_1 + 0x104) < dVar4) {
      if (dVar4 < (double)FLOAT_80574fe4) {
        if (ABS((float)(dVar4 - (double)*(float *)(param_1 + 0x104))) <= FLOAT_80574fe8) {
          *(float *)(param_1 + 0x104) = (float)dVar4;
          goto LAB_80179450;
        }
      }
      bVar1 = true;
    }
  }
  else if ((double)*(float *)(param_1 + 0x104) < dVar4) {
    *(float *)(param_1 + 0x104) = (float)dVar4;
    fVar2 = ABS(*(float *)(param_1 + 0x110)) * fVar2;
    *(float *)(param_1 + 0x110) = fVar2;
    if (fVar2 < fVar3) {
      bVar1 = true;
    }
  }
LAB_80179450:
  if ((double)FLOAT_80574fe4 <= dVar4) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_80177c88(param_1);
  }
  return;
}



// ===== 80179488 FUN_80179488 =====

/* WARNING: Removing unreachable block (ram,0x801795a0) */
/* WARNING: Removing unreachable block (ram,0x80179498) */

double FUN_80179488(int param_1)

{
  double dVar1;
  double dVar2;
  undefined4 local_28;
  undefined4 local_24 [3];
  
  dVar1 = (double)FUN_8008a2fc((double)*(float *)(param_1 + 0x100),
                               (double)*(float *)(param_1 + 0x108),
                               (double)(*(float *)(param_1 + 0x104) + *(float *)(param_1 + 0x134)),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,local_24,0);
  dVar2 = (double)FUN_80089fc8((double)*(float *)(param_1 + 0x100),
                               (double)*(float *)(param_1 + 0x108),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_28,0);
  if ((dVar1 < (double)FLOAT_80574fe4) || (dVar2 < (double)FLOAT_80574fe4)) {
    if (dVar1 < (double)FLOAT_80574fe4) {
      if (dVar2 < (double)FLOAT_80574fe4) {
        if (ABS((float)((double)*(float *)(param_1 + 0x104) - dVar1)) <
            ABS((float)((double)*(float *)(param_1 + 0x104) - dVar2))) {
          *(undefined4 *)(param_1 + 0xe4) = local_24[0];
        }
        else {
          *(undefined4 *)(param_1 + 0xe4) = local_28;
          dVar1 = dVar2;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xe4) = local_24[0];
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xe4) = local_28;
      dVar1 = dVar2;
    }
  }
  else {
    dVar1 = (double)*(float *)(param_1 + 0x104);
  }
  return dVar1;
}



// ===== 801795c0 FUN_801795c0 =====

void FUN_801795c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x160);
  if (iVar2 != -1) {
    if ((&DAT_8035616c)[iVar2] == 0) {
      piVar1 = FUN_800d783c(iVar2,(undefined4 *)(param_1 + 0x100),&DAT_804b15c0,
                            (float *)&DAT_804890c8);
      if (piVar1 != (int *)0x0) {
        piVar1[8] = *(int *)(param_1 + 0x164);
        piVar1[9] = 0;
        FUN_80157f78((double)*(float *)(param_1 + 0x168),piVar1);
      }
    }
  }
  if ((*(byte *)(param_1 + 0x1a4) >> 6 & 1) != 0) {
    FUN_80177c88(param_1);
  }
  return;
}



// ===== 80179664 FUN_80179664 =====

int FUN_80179664(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_804863d8 == *(int *)(param_1 + 0x1a0)) {
    return DAT_804863d8;
  }
  puVar3 = DAT_8046ad74;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
  } while ((-1 < *(int *)(iVar1 + 0x9c)) || (iVar1 != *(int *)(param_1 + 0x1a0)));
  return iVar1;
}



// ===== 801796c8 FUN_801796c8 =====

undefined * FUN_801796c8(void)

{
  return &DAT_804b9da0;
}



// ===== 801796d4 FUN_801796d4 =====

void FUN_801796d4(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_801796c8();
  iVar2 = FUN_8010b43c(puVar1,param_2);
  *(int *)(param_1 + 0x150) = iVar2;
  return;
}



// ===== 80179718 FUN_80179718 =====

void FUN_80179718(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_801796c8();
  iVar2 = FUN_8010b43c(puVar1,param_2);
  *(int *)(param_1 + 0x158) = iVar2;
  return;
}



// ===== 8017975c FUN_8017975c =====

void FUN_8017975c(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_801796c8();
  iVar2 = FUN_8010b43c(puVar1,param_2);
  *(int *)(param_1 + 0x164) = iVar2;
  return;
}



// ===== 801797a0 FUN_801797a0 =====

void FUN_801797a0(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_801796c8();
  iVar2 = FUN_8010b43c(puVar1,param_2);
  *(int *)(param_1 + 0x184) = iVar2;
  return;
}



// ===== 801797e4 FUN_801797e4 =====

void FUN_801797e4(void)

{
  FUN_80255624(-0x7fb3f068,FUN_80177804,FUN_80177bb8,0x1ec,200);
  FUN_802551b8(0,&LAB_8017983c,(undefined4 *)&DAT_804c0f88);
  return;
}



// ===== 80179858 FUN_80179858 =====

undefined4 * FUN_80179858(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8017356c(param_1);
  fVar1 = FLOAT_80574ff0;
  *param_1 = &DAT_8036f040;
  param_1[0x4d] = fVar1;
  param_1[0x4c] = fVar1;
  param_1[0x4b] = fVar1;
  param_1[0x4a] = 1;
  return param_1;
}



// ===== 801798ac FUN_801798ac =====

int FUN_801798ac(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801735bc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80179960 FUN_80179960 =====

float * FUN_80179960(int *param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  double dVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  iVar1 = FUN_80031cf8(param_1[0x1e],3);
  if (iVar1 == 0) {
    pfVar2 = (float *)FUN_800da1fc(param_1);
  }
  else {
    pfVar2 = (float *)(param_1 + 0x20);
    local_1c = FLOAT_80574ff0;
    local_20 = FLOAT_80574ff0;
    local_24 = FLOAT_80574ff0;
    local_30 = FLOAT_80574ff0;
    local_2c = FLOAT_80574ff0;
    local_28 = FLOAT_80574ff0;
    FUN_80042474(&local_24,*(float **)(iVar1 + 0x50),&local_30);
    FUN_80234380(&local_24,(float *)(param_1 + 1),&local_24);
    if (*(int *)(iVar1 + 0x40) == 0) {
      pfVar3 = *(float **)(iVar1 + 0x54);
    }
    else {
      pfVar3 = (float *)(*(int *)(*(int *)(iVar1 + 0x40) + 0x20) + 0x40);
    }
    local_3c = local_24;
    local_38 = local_20;
    local_34 = local_1c;
    FUN_80234380(&local_3c,pfVar3,&local_3c);
    local_48 = local_24;
    local_44 = local_20;
    local_40 = local_1c;
    FUN_80234380(&local_48,pfVar3 + 3,&local_48);
    dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    FUN_800ca4dc(dVar4,pfVar2,&local_24,&local_3c,&local_48);
  }
  return pfVar2;
}



// ===== 80179a9c FUN_80179a9c =====

void FUN_80179a9c(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  FUN_80173860(param_1);
  if (param_1 != -0x80) {
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  fVar2 = FLOAT_80575000;
  fVar1 = FLOAT_80574ffc;
  iVar3 = *(int *)(param_1 + 0xf8);
  if (iVar3 == 0x31) {
    *(float *)(param_1 + 300) = FLOAT_80574ff4;
  }
  else if (iVar3 == 0x32) {
    *(float *)(param_1 + 300) = FLOAT_80574ff8;
  }
  else if (iVar3 == 0x47) {
    *(float *)(param_1 + 300) = FLOAT_80574ff8;
    *(float *)(param_1 + 0x134) = fVar1;
  }
  else if (iVar3 == 0x48) {
    *(float *)(param_1 + 300) = FLOAT_80575000;
    *(float *)(param_1 + 0x134) = fVar2;
  }
  return;
}



// ===== 80179b34 FUN_80179b34 =====

/* WARNING: Removing unreachable block (ram,0x80179d24) */
/* WARNING: Removing unreachable block (ram,0x80179d1c) */
/* WARNING: Removing unreachable block (ram,0x80179b4c) */
/* WARNING: Removing unreachable block (ram,0x80179b44) */

void FUN_80179b34(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  float local_ac;
  int local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  if ((param_1 != (int *)0xffffff80) && (DAT_804863d8 != (int *)0x0)) {
    local_90 = FLOAT_80574ff0;
    local_94 = FLOAT_80574ff0;
    local_98 = FLOAT_80574ff0;
    local_58 = FLOAT_80574ff0;
    local_5c = FLOAT_80574ff0;
    local_60 = FLOAT_80574ff0;
    local_a0 = 0;
    local_8c = DAT_804890c8;
    local_88 = DAT_804890cc;
    local_84 = DAT_804890d0;
    local_6c = DAT_804890c8;
    local_68 = DAT_804890cc;
    local_64 = DAT_804890d0;
    local_3c = 0;
    local_44 = 0;
    local_40 = 0;
    local_9c = FLOAT_80575004;
    local_48 = FLOAT_80574ff0;
    local_4c = FLOAT_80574ff0;
    local_50 = FLOAT_80574ff0;
    local_54 = FLOAT_80574ff0;
    local_74 = FLOAT_80574ff0;
    local_78 = FLOAT_80574ff0;
    local_7c = FLOAT_80574ff0;
    local_80 = FLOAT_80574ff0;
    (**(code **)(*DAT_804863d8 + 0x28))();
    piVar1 = DAT_804863d8;
    dVar8 = (double)(float)DAT_804863d8[0x2c];
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x30))();
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
    iVar6 = FUN_800ca994(dVar8,(float *)(param_1 + 0x20),&local_a0,pfVar5,pfVar4);
    if (iVar6 != 0) {
      local_ac = (float)param_1[0x4b];
      local_a8 = param_1[0x4c];
      local_a4 = (float)param_1[0x4d];
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      fVar3 = local_a4;
      fVar2 = local_ac;
      dVar7 = FUN_80262704(dVar8);
      dVar7 = (double)(float)dVar7;
      dVar8 = FUN_80262b10(dVar8);
      local_ac = (float)((double)fVar2 * dVar7 +
                        (double)(float)((double)fVar3 * (double)(float)dVar8));
      local_a4 = (float)((double)fVar2 * -(double)(float)dVar8 +
                        (double)(float)((double)fVar3 * dVar7));
      FUN_802343c8((double)FLOAT_80575008,&local_ac,&local_ac);
      piVar1 = DAT_804863d8;
      DAT_804863d8[0x24] = (int)local_ac;
      piVar1[0x25] = local_a8;
      piVar1[0x26] = (int)local_a4;
    }
  }
  return;
}



// ===== 80179d4c FUN_80179d4c =====

void FUN_80179d4c(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar2 = DAT_804890cc;
  if (DAT_80570890 == 0) {
    iVar3 = DAT_805710e0 * 0x6d0;
    local_2c = *(float *)(&DAT_803d1a08 + iVar3);
    local_28 = *(float *)(&DAT_803d1a0c + iVar3);
    local_24 = *(float *)(&DAT_803d1a10 + iVar3);
    FUN_802343a4(&local_2c,(float *)(&DAT_803d19fc + iVar3),&local_2c);
    bVar1 = false;
    local_28 = FLOAT_80575010;
    if ((FLOAT_80575010 == local_2c) && (FLOAT_80575010 == local_24)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_2c,&local_2c);
    }
    FUN_802343c8((double)FLOAT_80575014,&local_2c,&local_2c);
    local_38 = *(float *)(&DAT_803d19fc + iVar3);
    local_34 = *(undefined4 *)(&DAT_803d1a00 + iVar3);
    local_30 = *(undefined4 *)(&DAT_803d1a04 + iVar3);
    FUN_80234380(&local_38,&local_2c,&local_38);
    fVar5 = param_2[1];
    fVar2 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = fVar5;
    param_1[2] = fVar2;
    FUN_802343a4(param_1,&local_38,param_1);
  }
  else if (DAT_804863d8 == (int *)0x0) {
    *param_1 = DAT_804890c8;
    param_1[1] = fVar2;
    param_1[2] = DAT_804890d0;
  }
  else {
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_20 = *pfVar4;
    local_1c = pfVar4[1];
    fVar5 = param_2[1];
    fVar2 = param_2[2];
    local_18 = pfVar4[2];
    *param_1 = *param_2;
    param_1[1] = fVar5;
    param_1[2] = fVar2;
    FUN_802343a4(param_1,&local_20,param_1);
  }
  return;
}



// ===== 80179f00 FUN_80179f00 =====

void FUN_80179f00(undefined4 param_1)

{
  DAT_80570890 = param_1;
  return;
}



// ===== 80179f08 FUN_80179f08 =====

void FUN_80179f08(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  double dVar3;
  
  FUN_80179d4c(param_1,param_2);
  fVar2 = FLOAT_80575010;
  dVar3 = FUN_80234428(param_1);
  if (dVar3 <= (double)FLOAT_80575018) {
    *param_1 = fVar2;
    param_1[1] = fVar2;
    param_1[2] = fVar2;
  }
  else {
    bVar1 = false;
    if (((FLOAT_80575010 == *param_1) && (FLOAT_80575010 == param_1[1])) &&
       (FLOAT_80575010 == param_1[2])) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(param_1,param_1);
    }
  }
  return;
}



// ===== 80179fb8 FUN_80179fb8 =====

/* WARNING: Removing unreachable block (ram,0x8017a074) */
/* WARNING: Removing unreachable block (ram,0x8017a06c) */
/* WARNING: Removing unreachable block (ram,0x8017a064) */
/* WARNING: Removing unreachable block (ram,0x80179fd8) */
/* WARNING: Removing unreachable block (ram,0x80179fd0) */
/* WARNING: Removing unreachable block (ram,0x80179fc8) */

double FUN_80179fb8(double param_1,double param_2,float *param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float afStack_48 [5];
  
  dVar3 = (double)FLOAT_8057501c;
  FUN_80179d4c(afStack_48,param_3);
  dVar1 = FUN_80234440(afStack_48);
  dVar2 = (double)(float)((double)FLOAT_8057501c / (double)(float)(param_2 - param_1));
  if (param_1 < dVar1) {
    if (param_4 == 2) {
      dVar3 = -(double)(float)(dVar2 * (double)(float)(dVar1 - param_1) - (double)FLOAT_8057501c);
      if (dVar3 < (double)FLOAT_80575010) {
        dVar3 = (double)FLOAT_80575010;
      }
    }
    else if ((param_4 < 2) && (0 < param_4)) {
      dVar3 = thunk_FUN_8025fc44(dVar2,(double)(float)(dVar1 - param_2));
      dVar3 = (double)(float)dVar3;
    }
  }
  return dVar3;
}



// ===== 8017a090 FUN_8017a090 =====

undefined4 FUN_8017a090(undefined *param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = -1;
  for (iVar6 = 0; iVar6 < param_2; iVar6 = iVar6 + 1) {
    puVar4 = (ushort *)(*(code *)param_1)(iVar6);
    if ((iVar5 < 0) && (0x2e7 < *puVar4)) {
      iVar5 = iVar6;
    }
    else {
      bVar2 = false;
      if ((*puVar4 == *param_3) && (*(char *)((int)puVar4 + 3) == *(char *)((int)param_3 + 3))) {
        bVar2 = true;
      }
      if (bVar2) {
        uVar3 = (uint)*(byte *)(puVar4 + 1) + (uint)*(byte *)(param_3 + 1);
        if (uVar3 < 100) {
          *(char *)(puVar4 + 1) = (char)uVar3;
          *(undefined1 *)(param_3 + 1) = 0;
          return 1;
        }
        *(byte *)(param_3 + 1) = *(byte *)(param_3 + 1) - ('c' - *(byte *)(puVar4 + 1));
        *(undefined1 *)(puVar4 + 1) = 99;
      }
    }
  }
  if (-1 < iVar5) {
    for (; iVar5 < param_2; iVar5 = iVar5 + 1) {
      puVar4 = (ushort *)(*(code *)param_1)(iVar5);
      if (0x2e7 < *puVar4) {
        *puVar4 = *param_3;
        *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)param_3 + 3);
        *(undefined1 *)(puVar4 + 1) = 0;
        bVar1 = *(byte *)(param_3 + 1);
        if (bVar1 < 100) {
          *(byte *)(puVar4 + 1) = bVar1;
          *(undefined1 *)(param_3 + 1) = 0;
          return 1;
        }
        *(byte *)(param_3 + 1) = bVar1 + 0x9d;
        *(undefined1 *)(puVar4 + 1) = 99;
      }
    }
  }
  return 0;
}



// ===== 8017a220 FUN_8017a220 =====

undefined4 * FUN_8017a220(undefined4 *param_1,undefined4 param_2)

{
  FUN_8017a250(param_1,param_2);
  return param_1;
}



// ===== 8017a250 FUN_8017a250 =====

void FUN_8017a250(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// ===== 8017a260 FUN_8017a260 =====

undefined4 FUN_8017a260(int param_1)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_1 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1);
    if ((((1 << sVar2 & 0x60000U) == 0) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x180000U) == 0)) &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x400000U) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 8017a340 FUN_8017a340 =====

undefined4 FUN_8017a340(int param_1)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_1 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1);
    if ((((1 << sVar2 & 0x1fU) == 0) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x1ffe0U) == 0)) &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x400000U) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 8017a420 FUN_8017a420 =====

uint FUN_8017a420(int param_1)

{
  uint uVar1;
  sbyte sVar2;
  byte bVar3;
  
  if (param_1 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1);
    if (((((1 << sVar2 & 0x1fU) == 0) &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x1ffe0U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x60000U) == 0)) &&
       (((sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x180000U) == 0 &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x400000U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x200000U) == 0)))) {
      uVar1 = 0;
    }
    else {
      bVar3 = FUN_8015f2d0(-0x7fb60e50,param_1);
      uVar1 = countLeadingZeros((uint)bVar3);
      uVar1 = uVar1 >> 5;
    }
  }
  return uVar1;
}



// ===== 8017a5b4 FUN_8017a5b4 =====

undefined4 FUN_8017a5b4(int param_1)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_1 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1);
    if (((1 << sVar2 & 0x80000U) == 0) &&
       (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x200000U) == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 8017a660 FUN_8017a660 =====

undefined4 FUN_8017a660(int param_1)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_1 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1);
    if (((((1 << sVar2 & 0x1fU) == 0) &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x1ffe0U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x60000U) == 0)) &&
       ((sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x400000U) == 0 &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x100000U) == 0)))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 8017a7a8 FUN_8017a7a8 =====

undefined4 FUN_8017a7a8(int param_1)

{
  undefined4 uVar1;
  sbyte sVar2;
  
  if (param_1 == 0x2e8) {
    uVar1 = 1;
  }
  else {
    sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1);
    if (((((1 << sVar2 & 0x1fU) == 0) &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x1ffe0U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x60000U) == 0)) &&
       (((sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x180000U) == 0 &&
         (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x400000U) == 0)) &&
        (sVar2 = FUN_8015f2b0(-0x7fb60e50,param_1), (1 << sVar2 & 0x200000U) == 0)))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 8017a924 FUN_8017a924 =====

void FUN_8017a924(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8017ad0c(param_1);
  (*(code *)(&PTR_FUN_8036f108)[iVar1])(param_2);
  return;
}



// ===== 8017a96c FUN_8017a96c =====

int FUN_8017a96c(undefined4 *param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = FUN_8017ad14(param_1);
  iVar3 = 0;
  while( true ) {
    if (iVar1 <= iVar3) {
      return -1;
    }
    psVar2 = (short *)FUN_8017aef8(param_1,iVar3);
    if (*psVar2 == 0x2e8) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}



// ===== 8017a9e4 FUN_8017a9e4 =====

undefined4 FUN_8017a9e4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8017a96c(param_1);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8017aef8(param_1,iVar1);
  }
  return uVar2;
}



// ===== 8017aa2c FUN_8017aa2c =====

int FUN_8017aa2c(undefined4 *param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = FUN_8017ad14(param_1);
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    psVar2 = (short *)FUN_8017aef8(param_1,iVar3);
    if (*psVar2 == 0x2e8) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}



// ===== 8017aaac FUN_8017aaac =====

void FUN_8017aaac(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_8017ad14(param_1);
  iVar4 = 0;
  do {
    if (iVar1 <= iVar4) {
      return;
    }
    puVar2 = (ushort *)FUN_8017aef8(param_1,iVar4);
    if ((*puVar2 == param_2) && ((param_4 == 0 || (*(byte *)((int)puVar2 + 3) == param_4)))) {
      uVar3 = FUN_8017ad98(puVar2,param_3);
      param_3 = uVar3 & 0xff;
      if (param_3 == 0) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}



// ===== 8017ab38 FUN_8017ab38 =====

undefined4 FUN_8017ab38(undefined4 *param_1,ushort *param_2,byte *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar4;
  ushort *puVar3;
  int iVar5;
  
  iVar1 = FUN_8017a924(param_1,(uint)*param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8017ad14(param_1);
    cVar4 = FUN_8017afec((uint)*param_2);
    for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      puVar3 = (ushort *)FUN_8017aef8(param_1,iVar5);
      if ((((*puVar3 == *param_2) && (*(char *)((int)puVar3 + 3) == *param_4)) &&
          (*(char *)(puVar3 + 1) != cVar4)) &&
         (FUN_8017add8((int)puVar3,param_2,param_3,param_4), *param_3 == 0)) {
        return 1;
      }
    }
    puVar3 = (ushort *)FUN_8017a9e4(param_1);
    if (puVar3 == (ushort *)0x0) {
      uVar2 = 0;
    }
    else {
      *puVar3 = *param_2;
      *(byte *)(puVar3 + 1) = *param_3;
      *(char *)((int)puVar3 + 3) = *param_4;
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 8017ac40 FUN_8017ac40 =====

undefined4 FUN_8017ac40(undefined4 *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar4;
  ushort *puVar3;
  int iVar5;
  
  iVar1 = FUN_8017a924(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8017aa2c(param_1);
    if (iVar1 < 1) {
      iVar1 = FUN_8017ad14(param_1);
      bVar4 = FUN_8017afec(param_2);
      for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
        puVar3 = (ushort *)FUN_8017aef8(param_1,iVar5);
        if (((*puVar3 == param_2) && (*(byte *)((int)puVar3 + 3) == param_4)) &&
           (param_3 = param_3 - ((uint)bVar4 - (uint)*(byte *)(puVar3 + 1)), param_3 < 1)) {
          return 1;
        }
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 8017ad0c FUN_8017ad0c =====

undefined4 FUN_8017ad0c(undefined4 *param_1)

{
  return *param_1;
}



// ===== 8017ad14 FUN_8017ad14 =====

undefined4 FUN_8017ad14(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_28[0] = DAT_8033a8b8;
  local_28[3] = DAT_8033a8c4;
  local_18 = DAT_8033a8c8;
  local_14 = DAT_8033a8cc;
  local_10 = DAT_8033a8d0;
  local_28[1] = DAT_80499430;
  local_28[2] = DAT_80499524;
  iVar1 = FUN_8017ad0c(param_1);
  return local_28[iVar1];
}



// ===== 8017ad98 FUN_8017ad98 =====

uint FUN_8017ad98(undefined2 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(byte *)(param_1 + 1) - param_2;
  uVar2 = param_2 - (uint)*(byte *)(param_1 + 1);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  *(char *)(param_1 + 1) = (char)uVar1;
  if ((uVar1 & 0xff) == 0) {
    *(undefined1 *)((int)param_1 + 3) = 0;
    *param_1 = 0x2e8;
  }
  return uVar2 & ~((int)uVar2 >> 0x1f);
}



// ===== 8017add8 FUN_8017add8 =====

void FUN_8017add8(int param_1,ushort *param_2,byte *param_3,undefined1 *param_4)

{
  byte bVar2;
  uint uVar1;
  int iVar3;
  uint uVar4;
  
  uVar4 = (uint)*(byte *)(param_1 + 2) + (uint)*param_3;
  bVar2 = FUN_8017afec((uint)*param_2);
  uVar1 = (uint)bVar2;
  iVar3 = uVar4 - uVar1;
  *param_3 = (byte)iVar3 & (char)((byte)((uint)-iVar3 >> 0x18) & ~(byte)((uint)iVar3 >> 0x18)) >> 7;
  if (uVar4 < uVar1) {
    uVar1 = uVar4;
  }
  *(char *)(param_1 + 2) = (char)uVar1;
  if (*param_3 == 0) {
    *param_4 = 0;
    *param_2 = 0x2e8;
  }
  return;
}



// ===== 8017ae64 FUN_8017ae64 =====

undefined4 FUN_8017ae64(undefined4 *param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  iVar1 = FUN_8017ad14(param_1);
  iVar3 = 0;
  while( true ) {
    if (iVar1 <= iVar3) {
      return 0;
    }
    puVar2 = (ushort *)FUN_8017aef8(param_1,iVar3);
    if ((*puVar2 == param_2) &&
       (((param_4 == 0 || (*(byte *)((int)puVar2 + 3) == param_4)) &&
        (param_3 = param_3 - (uint)*(byte *)(puVar2 + 1), param_3 < 1)))) break;
    iVar3 = iVar3 + 1;
  }
  return 1;
}



// ===== 8017aef8 FUN_8017aef8 =====

undefined4 FUN_8017aef8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8017ad14(param_1);
  if (param_2 < iVar1) {
    iVar1 = FUN_8017ad0c(param_1);
    uVar2 = (*(code *)(&PTR_LAB_8036f124)[iVar1])(param_2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8017af64 FUN_8017af64 =====

int FUN_8017af64(undefined4 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_8017ad14(param_1);
  iVar4 = 0;
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (ushort *)FUN_8017aef8(param_1,iVar3);
    if ((*puVar2 == param_2) && ((param_3 == 0 || (*(byte *)((int)puVar2 + 3) == param_3)))) {
      iVar4 = iVar4 + (uint)*(byte *)(puVar2 + 1);
    }
  }
  return iVar4;
}



// ===== 8017afec FUN_8017afec =====

undefined1 FUN_8017afec(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_800cd704(param_1);
  return uVar1;
}



// ===== 8017b010 FUN_8017b010 =====

undefined4 FUN_8017b010(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 == 3) {
    iVar1 = FUN_8014d9a4(0x2049);
    if (iVar1 != 2) {
      uVar2 = 0;
    }
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      iVar1 = FUN_8014d9a4(0x2049);
      if (iVar1 != 0) {
        uVar2 = 0;
      }
    }
    else if ((0 < param_2) && (iVar1 = FUN_8014d9a4(0x2049), iVar1 != 1)) {
      uVar2 = 0;
    }
  }
  else if ((param_2 < 5) && (iVar1 = FUN_8014d9a4(0x2049), iVar1 != 3)) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8017b0c0 FUN_8017b0c0 =====

void FUN_8017b0c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x2049);
  if (iVar1 == 3) {
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    *(undefined4 *)(param_1 + 0x2b0) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x2a8) = 1;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
  }
  return;
}



// ===== 8017b11c FUN_8017b11c =====

undefined4 FUN_8017b11c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 == 0xe) {
    iVar1 = FUN_8014d9a4(0x4c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  else if (((param_2 < 0xe) && (0xc < param_2)) && (iVar1 = FUN_8014d9a4(0x4c), iVar1 != 0)) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8017b190 FUN_8017b190 =====

int FUN_8017b190(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int local_1e8 [4];
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0 [4];
  int local_1b0 [4];
  int local_1a0 [4];
  int local_190 [4];
  int local_180 [4];
  int local_170 [4];
  int local_160 [4];
  int local_150 [4];
  int local_140;
  int local_138 [4];
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118 [4];
  int local_108;
  int local_104;
  int local_100;
  int local_fc [4];
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0 [4];
  int local_d0;
  int local_cc;
  int local_c8 [4];
  int local_b8;
  int local_b4;
  int local_b0;
  int local_a8 [4];
  int local_98;
  int local_94;
  int local_90 [4];
  int local_80;
  int local_7c [4];
  int local_6c;
  int local_68 [4];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40 [4];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  puVar1 = (uint *)FUN_800bf01c(param_2);
  if (*puVar1 < param_3) {
    iVar2 = 0;
  }
  else {
    switch(param_2) {
    case 0:
      iVar2 = param_1 + 0x840;
      break;
    case 1:
      local_7c[0] = param_1 + 0x1500;
      local_7c[1] = param_1 + 0x15a0;
      local_7c[2] = param_1 + 0x1600;
      local_7c[3] = param_1 + 0x1660;
      local_6c = param_1 + 0x16c0;
      iVar2 = local_7c[param_3];
      break;
    case 2:
      local_160[0] = param_1 + 0x1760;
      local_160[1] = param_1 + 0x1800;
      local_160[2] = param_1 + 0x18a0;
      local_160[3] = param_1 + 0x1900;
      iVar2 = local_160[param_3];
      break;
    case 3:
      local_170[0] = param_1 + 0x1960;
      local_170[1] = param_1 + 0x1a00;
      local_170[2] = param_1 + 0x1aa0;
      iVar2 = local_170[param_3];
      break;
    case 4:
      local_1d8 = param_1 + 0x1b00;
      local_1d4 = param_1 + 0x1ba0;
      iVar2 = local_1e8[param_3 + 4];
      break;
    case 5:
      iVar2 = param_1 + 0x1c40;
      break;
    case 6:
      local_180[0] = param_1 + 0x1ce0;
      local_180[1] = param_1 + 0x1e00;
      local_180[2] = param_1 + 0x1f20;
      local_180[3] = param_1 + 0x1fc0;
      iVar2 = local_180[param_3];
      break;
    case 7:
      local_40[0] = param_1 + 0x2060;
      local_40[1] = param_1 + 0x2100;
      local_40[2] = param_1 + 0x22c0;
      local_40[3] = param_1 + 0x2320;
      local_30 = param_1 + 0x2380;
      local_2c = param_1 + 0x23e0;
      local_28 = param_1 + 0x2480;
      local_24 = param_1 + 0x2520;
      local_20 = param_1 + 0x25c0;
      local_1c = param_1 + 0x2660;
      iVar2 = local_40[param_3];
      break;
    case 8:
      local_90[0] = param_1 + 0x26c0;
      local_90[1] = param_1 + 0x2760;
      local_90[2] = param_1 + 0x27c0;
      local_90[3] = param_1 + 0x2860;
      local_80 = param_1 + 0x2900;
      iVar2 = local_90[param_3];
      break;
    case 9:
      local_190[0] = param_1 + 0x29a0;
      local_190[1] = param_1 + 0x2a40;
      local_190[2] = param_1 + 0x2ae0;
      local_190[3] = param_1 + 0x2b80;
      iVar2 = local_190[param_3];
      break;
    case 10:
      local_1e8[2] = param_1 + 0x2c20;
      local_1e8[3] = param_1 + 0x2cc0;
      iVar2 = local_1e8[param_3 + 2];
      break;
    case 0xb:
      local_a8[0] = param_1 + 0x2d60;
      local_a8[1] = param_1 + 0x2dc0;
      local_a8[2] = param_1 + 0x2e60;
      local_a8[3] = param_1 + 0x2f00;
      local_98 = param_1 + 0x2fa0;
      local_94 = param_1 + 0x3040;
      iVar2 = local_a8[param_3];
      break;
    case 0xc:
      local_c8[0] = param_1 + 0x30e0;
      local_c8[1] = param_1 + 0x3200;
      local_c8[2] = param_1 + 0x32a0;
      local_c8[3] = param_1 + 0x3340;
      local_b8 = param_1 + 0x33e0;
      local_b4 = param_1 + 0x3480;
      local_b0 = param_1 + 0x3520;
      iVar2 = local_c8[param_3];
      break;
    case 0xd:
      local_e0[0] = param_1 + 0x3640;
      local_e0[1] = param_1 + 0x3760;
      local_e0[2] = param_1 + 0x3880;
      local_e0[3] = param_1 + 0x3920;
      local_d0 = param_1 + 0x39c0;
      local_cc = param_1 + 0x3a60;
      iVar2 = local_e0[param_3];
      break;
    case 0xe:
      local_fc[0] = param_1 + 0x3b00;
      local_fc[1] = param_1 + 0x3ba0;
      local_fc[2] = param_1 + 0x3c40;
      local_fc[3] = param_1 + 0x3ce0;
      local_ec = param_1 + 0x3d80;
      local_e8 = param_1 + 0x3e20;
      local_e4 = param_1 + 0x3fe0;
      iVar2 = local_fc[param_3];
      break;
    case 0xf:
      local_118[0] = param_1 + 0x4080;
      local_118[1] = param_1 + 0x4120;
      local_118[2] = param_1 + 0x41c0;
      local_118[3] = param_1 + 0x4260;
      local_108 = param_1 + 0x4300;
      local_104 = param_1 + 0x43a0;
      local_100 = param_1 + 0x4440;
      iVar2 = local_118[param_3];
      break;
    case 0x10:
      local_1e8[0] = param_1 + 0x44e0;
      local_1e8[1] = param_1 + 0x4580;
      iVar2 = local_1e8[param_3];
      break;
    case 0x11:
      local_138[0] = param_1 + 0x46a0;
      local_138[1] = param_1 + 0x4740;
      local_138[2] = param_1 + 0x47e0;
      local_138[3] = param_1 + 0x4880;
      local_128 = param_1 + 0x4920;
      local_124 = param_1 + 0x49c0;
      local_120 = param_1 + 0x4a60;
      local_11c = param_1 + 0x4b00;
      iVar2 = local_138[param_3];
      break;
    case 0x12:
      local_1a0[0] = param_1 + 0x4c20;
      local_1a0[1] = param_1 + 0x4d40;
      local_1a0[2] = param_1 + 0x4e60;
      local_1a0[3] = param_1 + 0x4f00;
      iVar2 = local_1a0[param_3];
      break;
    case 0x13:
      local_1b0[0] = param_1 + 0x4fa0;
      local_1b0[1] = param_1 + 0x5040;
      local_1b0[2] = param_1 + 0x50e0;
      local_1b0[3] = param_1 + 0x5180;
      iVar2 = local_1b0[param_3];
      break;
    case 0x14:
      local_150[0] = param_1 + 0x5220;
      local_150[1] = param_1 + 0x52c0;
      local_150[2] = param_1 + 0x5360;
      local_150[3] = param_1 + 0x5480;
      local_140 = param_1 + 0x55a0;
      iVar2 = local_150[param_3];
      break;
    case 0x15:
      local_1c0[0] = param_1 + 0x56c0;
      local_1c0[1] = param_1 + 0x57e0;
      local_1c0[2] = param_1 + 0x5900;
      local_1c0[3] = param_1 + 0x59a0;
      iVar2 = local_1c0[param_3];
      break;
    case 0x16:
      local_1d0 = param_1 + 0x5ac0;
      local_1cc = param_1 + 0x5b60;
      local_1c8 = param_1 + 0x5c00;
      local_1c4 = param_1 + 0x5ca0;
      iVar2 = local_1e8[param_3 + 6];
      break;
    case 0x17:
      iVar2 = param_1 + 24000;
      break;
    case 0x18:
      local_68[0] = param_1 + 0x6000;
      local_68[1] = param_1 + 0x6120;
      local_68[2] = param_1 + 0x6240;
      local_68[3] = param_1 + 0x6360;
      local_58 = param_1 + 0x6480;
      local_54 = param_1 + 0x6520;
      local_50 = param_1 + 0x65c0;
      local_4c = param_1 + 0x6660;
      local_48 = param_1 + 0x6700;
      local_44 = param_1 + 0x67a0;
      iVar2 = local_68[param_3];
      break;
    default:
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 8017b710 FUN_8017b710 =====

int * FUN_8017b710(int *param_1)

{
  FUN_800f3d44(param_1);
  *param_1 = (int)&DAT_8036f1a8;
  param_1[0x4b] = 3;
  param_1[0x4a] = -1;
  return param_1;
}



// ===== 8017b75c FUN_8017b75c =====

int FUN_8017b75c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800f3e14(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8017b810 FUN_8017b810 =====

void FUN_8017b810(int param_1)

{
  *(undefined4 *)(param_1 + 0x128) = 0xffffffff;
  FUN_80083e44(param_1);
  return;
}



// ===== 8017b81c thunk_FUN_80084004 =====

void thunk_FUN_80084004(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x80);
  if ((int)uVar4 < 0) {
    if (((int)(uVar4 << 2 | uVar4 >> 0x1e) < 0) && ((int)(uVar4 << 4 | uVar4 >> 0x1c) < 0)) {
      FUN_800355ac(*(int *)(param_1 + 0x70),0);
    }
    fVar2 = FLOAT_805728f0;
    uVar4 = *(uint *)(param_1 + 0x80);
    if ((int)(uVar4 << 5 | uVar4 >> 0x1b) < 0) {
      fVar1 = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x9c);
      *(float *)(param_1 + 0xa0) = fVar1;
      fVar3 = FLOAT_805728f8;
      if (fVar1 < fVar2) {
        if (fVar1 <= FLOAT_805728f4) {
          *(float *)(param_1 + 0xa0) = FLOAT_805728f4;
        }
      }
      else {
        *(float *)(param_1 + 0xa0) = fVar2;
        *(float *)(param_1 + 0x9c) = fVar3;
        *(uint *)(param_1 + 0x80) = uVar4 & 0xfbffffff;
      }
    }
  }
  return;
}



// ===== 8017b820 FUN_8017b820 =====

/* WARNING: Removing unreachable block (ram,0x8017ba20) */
/* WARNING: Removing unreachable block (ram,0x8017ba18) */
/* WARNING: Removing unreachable block (ram,0x8017b838) */
/* WARNING: Removing unreachable block (ram,0x8017b830) */

void FUN_8017b820(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  double dVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar1 = FUN_80255a08();
  dVar8 = (double)FLOAT_80575020;
  dVar9 = (double)FLOAT_80575024;
  puVar6 = DAT_8046ad24;
  do {
    while( true ) {
      do {
        if (puVar6 == (undefined4 *)0x0) goto LAB_8017ba18;
        puVar5 = (undefined4 *)*puVar6;
        iVar4 = puVar6[2];
        iVar2 = *(int *)(iVar4 + 0x2c);
        puVar6 = puVar5;
      } while (((iVar2 == 0) || (*(int *)(iVar2 + 0xb8) != 0)) ||
              ((*(int *)(iVar1 + 0x128) != 0x19 &&
               (bVar3 = FUN_800cd6e4(*(int *)(iVar2 + 0x5c0)),
               *(uint *)(iVar1 + 0x128) != (uint)bVar3))));
      local_90 = (float)dVar8;
      local_94 = (float)dVar8;
      local_98 = (float)dVar8;
      local_58 = (float)dVar8;
      local_5c = (float)dVar8;
      local_60 = (float)dVar8;
      local_a0 = 0;
      local_8c = DAT_804890c8;
      local_88 = DAT_804890cc;
      local_84 = DAT_804890d0;
      local_6c = DAT_804890c8;
      local_68 = DAT_804890cc;
      local_64 = DAT_804890d0;
      local_3c = 0;
      local_44 = 0;
      local_40 = 0;
      local_9c = (float)dVar9;
      local_48 = (float)dVar8;
      local_4c = (float)dVar8;
      local_50 = (float)dVar8;
      local_54 = (float)dVar8;
      local_74 = (float)dVar8;
      local_78 = (float)dVar8;
      local_7c = (float)dVar8;
      local_80 = (float)dVar8;
      local_ac = *(float *)(iVar4 + 8);
      local_a8 = *(undefined4 *)(iVar4 + 0xc);
      local_a4 = *(float *)(iVar4 + 0x10);
      local_b8 = *(float *)(iVar4 + 0x14);
      local_b4 = *(undefined4 *)(iVar4 + 0x18);
      local_b0 = *(undefined4 *)(iVar4 + 0x1c);
      dVar7 = (double)*(float *)(iVar4 + 0x20);
      if (*(int *)(iVar4 + 0x38) != 2) break;
      if ((((float)((double)*(float *)(iVar1 + 0xb4) - dVar7) <= local_a4 &&
           (float)((double)*(float *)(iVar1 + 0xac) - dVar7) <= local_ac) &&
          local_ac <= (float)((double)*(float *)(iVar1 + 0xb8) + dVar7)) &&
          local_a4 <= (float)((double)*(float *)(iVar1 + 0xc0) + dVar7)) goto LAB_8017ba18;
    }
    iVar2 = FUN_800ca994(dVar7,(float *)(iVar1 + 0xac),&local_a0,&local_ac,&local_b8);
  } while (iVar2 == 0);
LAB_8017ba18:
  FUN_80255a54();
  return;
}



// ===== 8017ba40 FUN_8017ba40 =====

int FUN_8017ba40(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  FUN_80255624(param_1,FUN_8017bc44,FUN_8017bc74,0x1c,4);
  FUN_8007ae0c((undefined4 *)(param_1 + 0x70));
  FUN_80255624(param_1 + 0x98,FUN_8017e4ec,FUN_8017e700,0x114,0xf0);
  fVar4 = FLOAT_80575028;
  *(float *)(param_1 + 0x10360) = FLOAT_80575028;
  pfVar6 = (float *)(param_1 + 0x105b0);
  *(float *)(param_1 + 0x1035c) = fVar4;
  *(float *)(param_1 + 0x10358) = fVar4;
  fVar4 = FLOAT_80575028;
  pfVar7 = (float *)(param_1 + 0x1036c);
  if (pfVar7 < pfVar6) {
    uVar8 = (int)pfVar6 - (param_1 + 0x1036c);
    uVar9 = uVar8 + 0x13;
    iVar5 = (int)uVar9 / 0x14 + ((int)uVar9 >> 0x1f);
    uVar10 = iVar5 - (iVar5 >> 0x1f);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if ((float *)(param_1 + 0x1036c) <= pfVar6) {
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
        uVar8 = (uint)((param_1 + 0x105af) - (int)pfVar7) / 0xa0;
        if (pfVar7 < (float *)(param_1 + 0x10510)) {
          do {
            pfVar7[2] = fVar4;
            pfVar7[1] = fVar4;
            *pfVar7 = fVar4;
            pfVar7[7] = fVar4;
            pfVar7[6] = fVar4;
            pfVar7[5] = fVar4;
            pfVar7[0xc] = fVar4;
            pfVar7[0xb] = fVar4;
            pfVar7[10] = fVar4;
            pfVar7[0x11] = fVar4;
            pfVar7[0x10] = fVar4;
            pfVar7[0xf] = fVar4;
            pfVar7[0x16] = fVar4;
            pfVar7[0x15] = fVar4;
            pfVar7[0x14] = fVar4;
            pfVar7[0x1b] = fVar4;
            pfVar7[0x1a] = fVar4;
            pfVar7[0x19] = fVar4;
            pfVar7[0x20] = fVar4;
            pfVar7[0x1f] = fVar4;
            pfVar7[0x1e] = fVar4;
            pfVar7[0x25] = fVar4;
            pfVar7[0x24] = fVar4;
            pfVar7[0x23] = fVar4;
            pfVar7 = pfVar7 + 0x28;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575028;
    uVar8 = (uint)((param_1 + 0x105c3) - (int)pfVar7) / 0x14;
    if (pfVar7 < (float *)(param_1 + 0x105b0)) {
      do {
        pfVar7[2] = fVar4;
        pfVar7[1] = fVar4;
        *pfVar7 = fVar4;
        pfVar7 = pfVar7 + 5;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  return param_1;
}



// ===== 8017bc44 FUN_8017bc44 =====

undefined4 * FUN_8017bc44(undefined4 *param_1)

{
  FUN_8007ae0c(param_1);
  return param_1;
}



// ===== 8017bc74 FUN_8017bc74 =====

undefined4 * FUN_8017bc74(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8017bcd0 FUN_8017bcd0 =====

int FUN_8017bcd0(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x98,FUN_8017e700,0x114,0xf0);
    if ((undefined4 *)(param_1 + 0x70) != (undefined4 *)0x0) {
      FUN_8007ae30((undefined4 *)(param_1 + 0x70),0);
    }
    FUN_8025571c(param_1,FUN_8017bc74,0x1c,4);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8017bd64 FUN_8017bd64 =====

void FUN_8017bd64(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  FUN_8017dc34((int)param_1);
  param_1[0x23] = 0;
  uVar3 = 0;
  puVar2 = param_1;
  do {
    FUN_8007ae84(puVar2);
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar3 < 4);
  FUN_8007ae84(param_1 + 0x1c);
  fVar1 = FLOAT_80575028;
  iVar4 = 5;
  puVar2 = param_1;
  do {
    puVar2[0x40d6] = DAT_804890c8;
    puVar2[0x40d7] = DAT_804890cc;
    puVar2[0x40d8] = DAT_804890d0;
    puVar2[0x40d9] = fVar1;
    *(undefined2 *)(puVar2 + 0x40da) = 0;
    *(undefined2 *)((int)puVar2 + 0x1036a) = 0;
    puVar2[0x40db] = DAT_804890c8;
    puVar2[0x40dc] = DAT_804890cc;
    puVar2[0x40dd] = DAT_804890d0;
    puVar2[0x40de] = fVar1;
    *(undefined2 *)(puVar2 + 0x40df) = 0;
    *(undefined2 *)((int)puVar2 + 0x1037e) = 0;
    puVar2[0x40e0] = DAT_804890c8;
    puVar2[0x40e1] = DAT_804890cc;
    puVar2[0x40e2] = DAT_804890d0;
    puVar2[0x40e3] = fVar1;
    *(undefined2 *)(puVar2 + 0x40e4) = 0;
    *(undefined2 *)((int)puVar2 + 0x10392) = 0;
    puVar2[0x40e5] = DAT_804890c8;
    puVar2[0x40e6] = DAT_804890cc;
    puVar2[0x40e7] = DAT_804890d0;
    puVar2[0x40e8] = fVar1;
    *(undefined2 *)(puVar2 + 0x40e9) = 0;
    *(undefined2 *)((int)puVar2 + 0x103a6) = 0;
    puVar2[0x40ea] = DAT_804890c8;
    puVar2[0x40eb] = DAT_804890cc;
    puVar2[0x40ec] = DAT_804890d0;
    puVar2[0x40ed] = fVar1;
    *(undefined2 *)(puVar2 + 0x40ee) = 0;
    *(undefined2 *)((int)puVar2 + 0x103ba) = 0;
    puVar2[0x40ef] = DAT_804890c8;
    puVar2[0x40f0] = DAT_804890cc;
    puVar2[0x40f1] = DAT_804890d0;
    puVar2[0x40f2] = fVar1;
    *(undefined2 *)(puVar2 + 0x40f3) = 0;
    *(undefined2 *)((int)puVar2 + 0x103ce) = 0;
    iVar4 = iVar4 + -1;
    puVar2 = puVar2 + 0x1e;
  } while (iVar4 != 0);
  FUN_8017e4bc();
  DAT_8036f218 = 0;
  puVar2 = param_1 + 0x26;
  uVar3 = 0;
  DAT_8036f220 = 0;
  DAT_8036f228 = 0;
  DAT_8036f230 = 0;
  DAT_8036f238 = 0;
  DAT_8036f240 = 0;
  DAT_8036f248 = 0;
  DAT_8036f250 = 0;
  DAT_8036f258 = 0;
  do {
    FUN_8017e758((int)puVar2);
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x45;
  } while (uVar3 < 0xf0);
  param_1[0x416c] = 0x3c;
  return;
}



// ===== 8017bf2c thunk_FUN_8017bd64 =====

void thunk_FUN_8017bd64(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  FUN_8017dc34((int)param_1);
  param_1[0x23] = 0;
  uVar3 = 0;
  puVar2 = param_1;
  do {
    FUN_8007ae84(puVar2);
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar3 < 4);
  FUN_8007ae84(param_1 + 0x1c);
  fVar1 = FLOAT_80575028;
  iVar4 = 5;
  puVar2 = param_1;
  do {
    puVar2[0x40d6] = DAT_804890c8;
    puVar2[0x40d7] = DAT_804890cc;
    puVar2[0x40d8] = DAT_804890d0;
    puVar2[0x40d9] = fVar1;
    *(undefined2 *)(puVar2 + 0x40da) = 0;
    *(undefined2 *)((int)puVar2 + 0x1036a) = 0;
    puVar2[0x40db] = DAT_804890c8;
    puVar2[0x40dc] = DAT_804890cc;
    puVar2[0x40dd] = DAT_804890d0;
    puVar2[0x40de] = fVar1;
    *(undefined2 *)(puVar2 + 0x40df) = 0;
    *(undefined2 *)((int)puVar2 + 0x1037e) = 0;
    puVar2[0x40e0] = DAT_804890c8;
    puVar2[0x40e1] = DAT_804890cc;
    puVar2[0x40e2] = DAT_804890d0;
    puVar2[0x40e3] = fVar1;
    *(undefined2 *)(puVar2 + 0x40e4) = 0;
    *(undefined2 *)((int)puVar2 + 0x10392) = 0;
    puVar2[0x40e5] = DAT_804890c8;
    puVar2[0x40e6] = DAT_804890cc;
    puVar2[0x40e7] = DAT_804890d0;
    puVar2[0x40e8] = fVar1;
    *(undefined2 *)(puVar2 + 0x40e9) = 0;
    *(undefined2 *)((int)puVar2 + 0x103a6) = 0;
    puVar2[0x40ea] = DAT_804890c8;
    puVar2[0x40eb] = DAT_804890cc;
    puVar2[0x40ec] = DAT_804890d0;
    puVar2[0x40ed] = fVar1;
    *(undefined2 *)(puVar2 + 0x40ee) = 0;
    *(undefined2 *)((int)puVar2 + 0x103ba) = 0;
    puVar2[0x40ef] = DAT_804890c8;
    puVar2[0x40f0] = DAT_804890cc;
    puVar2[0x40f1] = DAT_804890d0;
    puVar2[0x40f2] = fVar1;
    *(undefined2 *)(puVar2 + 0x40f3) = 0;
    *(undefined2 *)((int)puVar2 + 0x103ce) = 0;
    iVar4 = iVar4 + -1;
    puVar2 = puVar2 + 0x1e;
  } while (iVar4 != 0);
  FUN_8017e4bc();
  DAT_8036f218 = 0;
  puVar2 = param_1 + 0x26;
  uVar3 = 0;
  DAT_8036f220 = 0;
  DAT_8036f228 = 0;
  DAT_8036f230 = 0;
  DAT_8036f238 = 0;
  DAT_8036f240 = 0;
  DAT_8036f248 = 0;
  DAT_8036f250 = 0;
  DAT_8036f258 = 0;
  do {
    FUN_8017e758((int)puVar2);
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x45;
  } while (uVar3 < 0xf0);
  param_1[0x416c] = 0x3c;
  return;
}



// ===== 8017bf30 FUN_8017bf30 =====

void FUN_8017bf30(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 1000;
  iVar1 = param_1[0x416c];
  param_1[0x416c] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    uVar2 = FUN_80040b64();
    param_1[0x416c] = 0xb4;
    iVar5 = uVar2 % 0xd + 5;
  }
  uVar2 = 0;
  iVar1 = iVar5;
  do {
    puVar4 = (undefined4 *)*param_1;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      (**(code **)(*(int *)puVar4[2] + 0xc))();
      puVar4 = puVar3;
      if (((DAT_8057118c & 0x20) != 0) && (iVar1 = iVar1 + -1, iVar1 == 0)) {
        iVar1 = iVar5;
      }
    }
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 7;
  } while (uVar2 < 4);
  return;
}



// ===== 8017bff8 FUN_8017bff8 =====

void FUN_8017bff8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = 0;
  iVar2 = 0;
  iVar4 = 9;
  do {
    uVar3 = 0;
    if ((byte)(&DAT_80492b9c)[iVar2] < 0x23) {
      if ((&DAT_80492b9c)[iVar2] != 0) {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0x10;
    }
    if ((byte)(&DAT_80492b9d)[iVar2] < 0x23) {
      if ((&DAT_80492b9d)[iVar2] != 0) {
        uVar3 = uVar3 | 2;
      }
    }
    else {
      uVar3 = uVar3 | 0x20;
    }
    if ((byte)(&DAT_80492b9e)[iVar2] < 0x23) {
      if ((&DAT_80492b9e)[iVar2] != 0) {
        uVar3 = uVar3 | 4;
      }
    }
    else {
      uVar3 = uVar3 | 0x40;
    }
    if ((byte)(&DAT_80492b9f)[iVar2] < 0x23) {
      if ((&DAT_80492b9f)[iVar2] != 0) {
        uVar3 = uVar3 | 8;
      }
    }
    else {
      uVar3 = uVar3 | 0x80;
    }
    if ((uVar3 & 0xf0) == 0xf0) {
      *(undefined4 *)((int)&DAT_8036f218 + iVar1) = 1;
    }
    else if (uVar3 == 0) {
      *(undefined4 *)((int)&DAT_8036f218 + iVar1) = 0xffffffff;
    }
    else {
      *(undefined4 *)((int)&DAT_8036f218 + iVar1) = 0;
    }
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 8017c124 FUN_8017c124 =====

uint FUN_8017c124(void)

{
  uint uVar1;
  
  uVar1 = (uint)(DAT_8036f218 == 1);
  if (DAT_8036f220 == 1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f228 == 1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f230 == 1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f238 == 1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f240 == 1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f248 == 1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f250 == 1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f258 == 1) {
    return uVar1 + 1;
  }
  return uVar1;
}



// ===== 8017c1c0 FUN_8017c1c0 =====

uint FUN_8017c1c0(void)

{
  uint uVar1;
  
  uVar1 = (uint)(DAT_8036f218 == -1);
  if (DAT_8036f220 == -1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f228 == -1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f230 == -1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f238 == -1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f240 == -1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f248 == -1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f250 == -1) {
    uVar1 = uVar1 + 1;
  }
  if (DAT_8036f258 == -1) {
    return uVar1 + 1;
  }
  return uVar1;
}



// ===== 8017c25c FUN_8017c25c =====

undefined4 FUN_8017c25c(undefined4 param_1,int param_2)

{
  return (&DAT_8036f218)[param_2 * 2];
}



// ===== 8017c270 FUN_8017c270 =====

undefined4 FUN_8017c270(undefined4 param_1,int param_2)

{
  return *(undefined4 *)(&DAT_8036f21c + param_2 * 8);
}



// ===== 8017c288 FUN_8017c288 =====

void FUN_8017c288(void)

{
  return;
}



// ===== 8017c28c FUN_8017c28c =====

void FUN_8017c28c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    puVar2 = (undefined4 *)*param_1;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      (**(code **)(*(int *)puVar2[2] + 0x10))();
      puVar2 = puVar1;
    }
    uVar3 = uVar3 + 1;
    param_1 = param_1 + 7;
  } while (uVar3 < 4);
  return;
}



// ===== 8017c304 FUN_8017c304 =====

/* WARNING: Removing unreachable block (ram,0x8017c5ec) */
/* WARNING: Removing unreachable block (ram,0x8017c5e4) */
/* WARNING: Removing unreachable block (ram,0x8017c5dc) */
/* WARNING: Removing unreachable block (ram,0x8017c324) */
/* WARNING: Removing unreachable block (ram,0x8017c31c) */
/* WARNING: Removing unreachable block (ram,0x8017c314) */

void FUN_8017c304(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar19;
  double in_f29;
  double dVar20;
  double in_f30;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar23;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar23 = FUN_802559f4();
  iVar6 = (int)((ulonglong)uVar23 >> 0x20);
  uVar9 = (uint)uVar23;
  if (uVar9 < 9) {
    piVar7 = (int *)FUN_800545e4();
    uVar10 = 0;
    piVar12 = (int *)0x0;
    uVar14 = 0xffffffff;
    uVar23 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7
                          ,0x37c,0,0,0xffffffff);
    uVar11 = (uint)((ulonglong)uVar23 >> 0x20);
    FUN_80050b14(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                 (int)uVar23,uVar10,piVar12,uVar14,in_r8,in_r9,in_r10);
    FUN_800510bc(uVar11,(undefined4 *)0x0);
    FUN_8017c60c(iVar6,uVar11,uVar9);
    piVar7 = (int *)FUN_800545e4();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        FUN_80040e98(*piVar7,uVar11);
      }
      else {
        FUN_80094ec0((int)(piVar7 + 9),uVar11);
      }
    }
    else {
      FUN_80040e98(*piVar7,uVar11);
    }
    uVar11 = 0;
    bVar1 = DAT_80492b98 != '\0';
    dVar20 = (double)FLOAT_80575030;
    dVar21 = (double)FLOAT_8057502c;
    dVar22 = (double)FLOAT_80575034;
    uVar18 = 0;
    do {
      uVar17 = (uint)(byte)(&DAT_80492b9c)[uVar9 * 4 + (uVar18 & 0xff)];
      if (uVar17 != 0) {
        if (bVar1) {
          uVar17 = ((byte)(&DAT_80492b9c)[uVar9 * 4 + (uVar18 & 0xff)] >> 2) + 1;
        }
        for (uVar16 = 0; uVar16 < uVar17; uVar16 = uVar16 + 1) {
          bVar4 = false;
LAB_8017c5bc:
          if (!bVar4) {
            iVar5 = 0x1e - uVar11;
            iVar8 = uVar11 * 0x14;
            uVar15 = uVar11;
            if (uVar11 < 0x1e) {
              do {
                iVar13 = iVar6 + 0x10000 + iVar8;
                if (*(short *)(iVar13 + 0x36a) < *(short *)(iVar13 + 0x368)) {
                  local_6c = *(float *)(iVar13 + 0x358);
                  local_68 = *(undefined4 *)(iVar13 + 0x35c);
                  iVar8 = 0x14;
                  iVar5 = iVar6 + 0x10000 + uVar15 * 0x14;
                  local_64 = *(float *)(iVar13 + 0x360);
                  goto LAB_8017c4c4;
                }
                uVar15 = uVar15 + 1;
                iVar8 = iVar8 + 0x14;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            goto LAB_8017c5b0;
          }
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < 4);
  }
  FUN_80255a40();
  return;
LAB_8017c4c4:
  fVar3 = local_64;
  uVar10 = local_68;
  fVar2 = local_6c;
  if (iVar8 < 0) goto LAB_8017c560;
  dVar19 = FUN_80040a00();
  fVar2 = *(float *)(iVar5 + 0x364) * (float)(dVar21 * (double)(float)(dVar19 - dVar20)) + fVar2;
  dVar19 = FUN_80040a00();
  fVar3 = *(float *)(iVar5 + 0x364) * (float)(dVar21 * (double)(float)(dVar19 - dVar20)) + fVar3;
  dVar19 = (double)FUN_80089fc8((double)fVar2,(double)fVar3,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,
                                0);
  if (dVar22 != dVar19) {
    local_6c = fVar2;
    local_64 = fVar3;
    goto LAB_8017c560;
  }
  iVar8 = iVar8 + -1;
  goto LAB_8017c4c4;
LAB_8017c560:
  local_68 = uVar10;
  FUN_8017c730(iVar6,&local_6c,uVar18,uVar15);
  uVar11 = uVar15 + 1;
  iVar5 = iVar6 + 0x10000 + uVar15 * 0x14;
  *(short *)(iVar5 + 0x36a) = *(short *)(iVar5 + 0x36a) + 1;
  if (0x1d < uVar11) {
    uVar11 = 0;
  }
  bVar4 = true;
LAB_8017c5b0:
  if (!bVar4) {
    uVar11 = 0;
  }
  goto LAB_8017c5bc;
}



// ===== 8017c60c FUN_8017c60c =====

void FUN_8017c60c(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  fVar1 = FLOAT_80575028;
  piVar3 = (int *)(param_2 + param_3 * 8);
  uVar5 = 0;
  uVar4 = piVar3[1];
  iVar2 = 0;
  iVar6 = 0x1e;
  do {
    if (uVar5 < uVar4) {
      *(undefined4 *)(param_1 + 0x10358) = *(undefined4 *)(*piVar3 + iVar2);
      *(undefined4 *)(param_1 + 0x1035c) = *(undefined4 *)(*piVar3 + iVar2 + 4);
      *(undefined4 *)(param_1 + 0x10360) = *(undefined4 *)(*piVar3 + iVar2 + 8);
      *(undefined4 *)(param_1 + 0x10364) = *(undefined4 *)(*piVar3 + iVar2 + 0xc);
      *(short *)(param_1 + 0x10368) = (short)*(undefined4 *)(*piVar3 + iVar2 + 0x10);
    }
    else {
      *(undefined4 *)(param_1 + 0x10358) = DAT_804890c8;
      *(undefined4 *)(param_1 + 0x1035c) = DAT_804890cc;
      *(undefined4 *)(param_1 + 0x10360) = DAT_804890d0;
      *(float *)(param_1 + 0x10364) = fVar1;
      *(undefined2 *)(param_1 + 0x10368) = 0;
    }
    *(undefined2 *)(param_1 + 0x1036a) = 0;
    uVar5 = uVar5 + 1;
    iVar2 = iVar2 + 0x14;
    iVar6 = iVar6 + -1;
    param_1 = param_1 + 0x14;
  } while (iVar6 != 0);
  return;
}



// ===== 8017c6d4 FUN_8017c6d4 =====

int FUN_8017c6d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (0x3c < *(int *)(param_1 + param_2 * 0x1c + 8)) {
    return 0;
  }
  iVar1 = param_1 + 0x98;
  iVar2 = 0;
  iVar3 = 0xf0;
  do {
    if (-1 < *(int *)(iVar1 + 0xac)) {
      return param_1 + iVar2 * 0x114 + 0x98;
    }
    iVar1 = iVar1 + 0x114;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}



// ===== 8017c730 FUN_8017c730 =====

bool FUN_8017c730(int param_1,float *param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8017c6d4(param_1,param_3);
  if (piVar1 != (int *)0x0) {
    FUN_8017e7cc(piVar1,param_2,param_3);
    piVar1[0x23] = param_4;
    FUN_8017d20c(param_1,(int)piVar1);
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  }
  return piVar1 != (int *)0x0;
}



// ===== 8017c7ac FUN_8017c7ac =====

undefined4 FUN_8017c7ac(int param_1,float *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  
  uVar1 = param_3 & 0xff;
  uVar2 = (byte)(&DAT_80492b9c)[uVar1] + 1;
  if (uVar2 < 0x3d) {
    (&DAT_80492b9c)[uVar1] = (char)uVar2;
    iVar5 = 1;
  }
  else {
    iVar5 = 0x3c - (uint)(byte)(&DAT_80492b9c)[uVar1];
    (&DAT_80492b9c)[uVar1] = 0x3c;
  }
  if (iVar5 == 1) {
    bVar4 = FUN_8017c730(param_1,param_2,param_3,0x1e);
    if (bVar4) {
      uVar3 = 1;
    }
    else {
      uVar1 = param_3 & 0xff;
      if ((byte)(&DAT_80492b9c)[uVar1] < 2) {
        (&DAT_80492b9c)[uVar1] = 0;
      }
      else {
        (&DAT_80492b9c)[uVar1] = (&DAT_80492b9c)[uVar1] - 1;
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 8017c86c FUN_8017c86c =====

/* WARNING: Removing unreachable block (ram,0x8017cb50) */
/* WARNING: Removing unreachable block (ram,0x8017cb48) */
/* WARNING: Removing unreachable block (ram,0x8017cb40) */
/* WARNING: Removing unreachable block (ram,0x8017cb38) */
/* WARNING: Removing unreachable block (ram,0x8017c894) */
/* WARNING: Removing unreachable block (ram,0x8017c88c) */
/* WARNING: Removing unreachable block (ram,0x8017c884) */
/* WARNING: Removing unreachable block (ram,0x8017c87c) */

void FUN_8017c86c(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,int param_6,uint param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  double extraout_f1;
  double dVar12;
  double in_f28;
  double dVar13;
  double in_f29;
  double dVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar17 = FUN_802559ec();
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  uVar3 = (uint)uVar17;
  if (uVar3 < 9) {
    dVar14 = (double)(float)(param_2 - extraout_f1);
    iVar11 = 0x3c - (param_6 + (uint)(byte)(&DAT_80492b9c)[uVar3 * 4 + (param_7 & 0xff)]);
    if (iVar11 < 0) {
      param_6 = param_6 + iVar11;
      if (param_6 < 0) {
        param_6 = 0;
      }
    }
    else if (0x3c < param_6) {
      param_6 = 0x3c;
    }
    dVar15 = (double)FLOAT_80575030;
    dVar16 = (double)FLOAT_8057502c;
    dVar13 = extraout_f1;
    for (iVar11 = 0; iVar11 < param_6; iVar11 = iVar11 + 1) {
      bVar1 = false;
      iVar10 = 1;
      uVar5 = FUN_80040b64();
      uVar5 = uVar5 % 0x1d;
      while (!bVar1) {
        iVar2 = 0x1e - uVar5;
        iVar6 = uVar5 * 0x14;
        uVar9 = uVar5;
        if (uVar5 < 0x1e) {
          do {
            iVar8 = iVar4 + 0x10000 + iVar6;
            if (*(short *)(iVar8 + 0x36a) < *(short *)(iVar8 + 0x368)) {
              local_88 = *(float *)(iVar8 + 0x358);
              local_84 = *(undefined4 *)(iVar8 + 0x35c);
              local_80 = *(float *)(iVar8 + 0x360);
              dVar12 = FUN_80040a00();
              local_88 = *(float *)(iVar4 + uVar9 * 0x14 + 0x10364) *
                         (float)(dVar16 * (double)(float)(dVar12 - dVar15)) + local_88;
              dVar12 = FUN_80040a00();
              local_80 = *(float *)(iVar4 + uVar9 * 0x14 + 0x10364) *
                         (float)(dVar16 * (double)(float)(dVar12 - dVar15)) + local_80;
              piVar7 = (int *)FUN_8017c6d4(iVar4,param_7);
              if (piVar7 == (int *)0x0) {
                iVar4 = (param_7 & 0xff) + uVar3 * 4;
                uVar3 = (uint)(byte)(&DAT_80492800)[iVar4 + 0x39c] + iVar11;
                if (uVar3 < 0x3d) {
                  (&DAT_80492800)[iVar4 + 0x39c] = (char)uVar3;
                }
                else {
                  (&DAT_80492800)[iVar4 + 0x39c] = 0x3c;
                }
                goto LAB_8017cb38;
              }
              FUN_8017e7cc(piVar7,&local_88,param_7);
              FUN_8017d20c(iVar4,(int)piVar7);
              piVar7[0x23] = uVar9;
              *(int *)(iVar4 + 0x8c) = *(int *)(iVar4 + 0x8c) + 1;
              dVar12 = FUN_80040a00();
              FUN_8017fc78((double)(float)(dVar13 + (double)(float)(dVar14 * dVar12)),(int)piVar7,
                           param_5);
              bVar1 = true;
              break;
            }
            uVar9 = uVar9 + 1;
            iVar6 = iVar6 + 0x14;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (!bVar1) {
          iVar10 = iVar10 + -1;
          uVar5 = 0;
          if (iVar10 < 0) {
            iVar4 = (param_7 & 0xff) + uVar3 * 4;
            uVar3 = (uint)(byte)(&DAT_80492800)[iVar4 + 0x39c] + iVar11;
            if (uVar3 < 0x3d) {
              (&DAT_80492800)[iVar4 + 0x39c] = (char)uVar3;
            }
            else {
              (&DAT_80492800)[iVar4 + 0x39c] = 0x3c;
            }
            goto LAB_8017cb38;
          }
        }
      }
    }
    iVar4 = (param_7 & 0xff) + uVar3 * 4;
    uVar3 = (uint)(byte)(&DAT_80492800)[iVar4 + 0x39c] + param_6;
    if (uVar3 < 0x3d) {
      (&DAT_80492800)[iVar4 + 0x39c] = (char)uVar3;
    }
    else {
      (&DAT_80492800)[iVar4 + 0x39c] = 0x3c;
    }
  }
LAB_8017cb38:
  FUN_80255a38();
  return;
}



// ===== 8017cb70 FUN_8017cb70 =====

void FUN_8017cb70(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  FUN_8017d1a0((int)param_1);
  uVar3 = 0;
  piVar2 = param_1;
  do {
    while (piVar2[2] != 0) {
      piVar1 = (int *)FUN_8007b09c(piVar2);
      (**(code **)(*piVar1 + 0x18))();
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 7;
  } while (uVar3 < 4);
  FUN_8017bd64(param_1);
  FUN_8017e4bc();
  FUN_8017dc34((int)param_1);
  return;
}



// ===== 8017cc00 FUN_8017cc00 =====

/* WARNING: Removing unreachable block (ram,0x8017d0b0) */
/* WARNING: Removing unreachable block (ram,0x8017d0a8) */
/* WARNING: Removing unreachable block (ram,0x8017d0a0) */
/* WARNING: Removing unreachable block (ram,0x8017d098) */
/* WARNING: Removing unreachable block (ram,0x8017d090) */
/* WARNING: Removing unreachable block (ram,0x8017d088) */
/* WARNING: Removing unreachable block (ram,0x8017d080) */
/* WARNING: Removing unreachable block (ram,0x8017d078) */
/* WARNING: Removing unreachable block (ram,0x8017d070) */
/* WARNING: Removing unreachable block (ram,0x8017d068) */
/* WARNING: Removing unreachable block (ram,0x8017cc58) */
/* WARNING: Removing unreachable block (ram,0x8017cc50) */
/* WARNING: Removing unreachable block (ram,0x8017cc48) */
/* WARNING: Removing unreachable block (ram,0x8017cc40) */
/* WARNING: Removing unreachable block (ram,0x8017cc38) */
/* WARNING: Removing unreachable block (ram,0x8017cc30) */
/* WARNING: Removing unreachable block (ram,0x8017cc28) */
/* WARNING: Removing unreachable block (ram,0x8017cc20) */
/* WARNING: Removing unreachable block (ram,0x8017cc18) */
/* WARNING: Removing unreachable block (ram,0x8017cc10) */

void FUN_8017cc00(undefined8 param_1,double param_2,double param_3,double param_4,undefined4 param_5
                 ,undefined4 param_6,float *param_7)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  double dVar10;
  double extraout_f1;
  double dVar11;
  double dVar12;
  double in_f22;
  double dVar13;
  double in_f23;
  double dVar14;
  double in_f24;
  double dVar15;
  double in_f25;
  double dVar16;
  double in_f26;
  double dVar17;
  double in_f27;
  double in_f28;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar20;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  uVar20 = FUN_80255a00();
  puVar9 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  local_d8 = *param_7;
  local_d0 = param_7[2];
  dVar19 = (double)(float)(extraout_f1 * extraout_f1);
  dVar13 = (double)FLOAT_80575028;
  dVar18 = (double)(float)(param_4 - param_3);
  dVar14 = (double)FLOAT_80575040;
  dVar15 = (double)FLOAT_8057503c;
  local_d4 = FLOAT_80575028;
  uVar8 = 0;
  dVar16 = (double)FLOAT_80575038;
  dVar17 = (double)FLOAT_8057502c;
  do {
    puVar7 = (undefined4 *)*puVar9;
    while (puVar7 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar7;
      piVar5 = (int *)puVar7[2];
      puVar7 = puVar6;
      if ((int)(piVar5[0x2b] << 1 | (uint)piVar5[0x2b] >> 0x1f) < 0) {
        bVar1 = false;
        bVar2 = false;
        pfVar3 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
        local_e4 = *pfVar3;
        local_dc = pfVar3[2];
        local_e0 = (float)dVar13;
        iVar4 = piVar5[0x20];
        if (((iVar4 == 0) && (piVar5[0x21] == 0)) || (iVar4 == 2)) {
          dVar11 = FUN_802344c0(&local_d8,&local_e4);
          if (dVar11 < dVar19) {
            bVar1 = true;
          }
        }
        else if (iVar4 == 7) {
          bVar1 = true;
          bVar2 = true;
        }
        if (bVar1) {
          local_f0 = local_e4;
          local_ec = local_e0;
          local_e8 = local_dc;
          FUN_802343a4(&local_f0,param_7,&local_f0);
          local_100 = (float)dVar13;
          local_104 = (float)dVar13;
          local_108 = (float)dVar13;
          FUN_802343e4((float *)uVar20,&local_108);
          dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
          if ((double)(float)dVar11 <= dVar16) {
            dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
            if (dVar14 < (double)(float)dVar11) {
              dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
              dVar11 = (double)(float)dVar11;
            }
            else {
              dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
              dVar11 = (double)(float)(dVar15 + (double)(float)dVar11);
            }
          }
          else {
            dVar11 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
            dVar11 = (double)(float)((double)(float)dVar11 - dVar15);
          }
          local_f4 = (float)dVar13;
          local_f8 = (float)dVar13;
          local_fc = (float)dVar13;
          FUN_802343e4(&local_f0,&local_fc);
          dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
          if ((double)(float)dVar12 <= dVar16) {
            dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
            if (dVar14 < (double)(float)dVar12) {
              dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
              dVar12 = (double)(float)dVar12;
            }
            else {
              dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
              dVar12 = (double)(float)(dVar15 + (double)(float)dVar12);
            }
          }
          else {
            dVar12 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
            dVar12 = (double)(float)((double)(float)dVar12 - dVar15);
          }
          if (dVar11 <= dVar16) {
            if (dVar14 < dVar11) {
              dVar10 = dVar11;
            }
            else {
              dVar10 = (double)(float)(dVar15 + dVar11);
            }
          }
          else {
            dVar10 = (double)(float)(dVar11 - dVar15);
          }
          dVar10 = (double)(float)(dVar10 - dVar12);
          if (dVar10 <= dVar16) {
            if (dVar10 < dVar14) {
              dVar10 = (double)(float)(dVar10 + dVar15);
            }
          }
          else {
            dVar10 = (double)(float)(dVar10 - dVar15);
          }
          if (dVar10 <= dVar16) {
            if (dVar11 <= dVar16) {
              if (dVar14 < dVar11) {
                dVar10 = dVar11;
              }
              else {
                dVar10 = (double)(float)(dVar15 + dVar11);
              }
            }
            else {
              dVar10 = (double)(float)(dVar11 - dVar15);
            }
            dVar10 = (double)(float)(dVar10 - dVar12);
            if (dVar10 <= dVar16) {
              if (dVar10 < dVar14) {
                dVar10 = (double)(float)(dVar10 + dVar15);
              }
            }
            else {
              dVar10 = (double)(float)(dVar10 - dVar15);
            }
            if (dVar14 < dVar10) {
              if (dVar11 <= dVar16) {
                if (dVar11 <= dVar14) {
                  dVar11 = (double)(float)(dVar15 + dVar11);
                }
              }
              else {
                dVar11 = (double)(float)(dVar11 - dVar15);
              }
              dVar11 = (double)(float)(dVar11 - dVar12);
              if (dVar11 <= dVar16) {
                if (dVar11 < dVar14) {
                  dVar11 = (double)(float)(dVar11 + dVar15);
                }
              }
              else {
                dVar11 = (double)(float)(dVar11 - dVar15);
              }
            }
            else {
              if (dVar11 <= dVar16) {
                if (dVar11 <= dVar14) {
                  dVar11 = (double)(float)(dVar15 + dVar11);
                }
              }
              else {
                dVar11 = (double)(float)(dVar11 - dVar15);
              }
              dVar11 = (double)(float)(dVar11 - dVar12);
              if (dVar11 <= dVar16) {
                if (dVar11 < dVar14) {
                  dVar11 = (double)(float)(dVar11 + dVar15);
                }
              }
              else {
                dVar11 = (double)(float)(dVar11 - dVar15);
              }
              dVar11 = (double)(float)(dVar15 + dVar11);
            }
          }
          else {
            if (dVar11 <= dVar16) {
              if (dVar11 <= dVar14) {
                dVar11 = (double)(float)(dVar15 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - dVar15);
            }
            dVar11 = (double)(float)(dVar11 - dVar12);
            if (dVar11 <= dVar16) {
              if (dVar11 < dVar14) {
                dVar11 = (double)(float)(dVar11 + dVar15);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - dVar15);
            }
            dVar11 = (double)(float)(dVar11 - dVar15);
          }
          if (((double)(float)(dVar17 * (double)(float)ABS(dVar11)) <= param_2) || (bVar2)) {
            dVar11 = FUN_80040a00();
            FUN_8017fbd8((double)(float)(param_3 + (double)(float)(dVar18 * dVar11)),piVar5,param_7)
            ;
          }
        }
      }
    }
    uVar8 = uVar8 + 1;
    puVar9 = puVar9 + 7;
  } while (uVar8 < 4);
  FUN_80255a4c();
  return;
}



// ===== 8017d0d0 FUN_8017d0d0 =====

void FUN_8017d0d0(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_8007b0f4((undefined4 *)(param_1 + 0x70),param_2,(undefined4 *)0x0);
  if (puVar2 == (undefined4 *)0x0) {
    *(uint *)(param_2 + 0xac) = *(uint *)(param_2 + 0xac) & 0xbfffffff;
    FUN_8007b03c((int *)(param_1 + 0x70),param_2);
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
    if (*(uint *)(param_2 + 0x8c) < 0x1e) {
      iVar3 = param_1 + 0x10000 + *(uint *)(param_2 + 0x8c) * 0x14;
      *(short *)(iVar3 + 0x36a) = *(short *)(iVar3 + 0x36a) + -1;
    }
    iVar3 = (*(uint *)(param_2 + 0x74) & 0xff) + DAT_805706e8 * 4;
    bVar1 = (&DAT_80492800)[iVar3 + 0x39c];
    if (bVar1 < 2) {
      (&DAT_80492800)[iVar3 + 0x39c] = 0;
    }
    else {
      (&DAT_80492800)[iVar3 + 0x39c] = bVar1 - 1;
    }
  }
  return;
}



// ===== 8017d1a0 FUN_8017d1a0 =====

void FUN_8017d1a0(int param_1)

{
  int *piVar1;
  
  while (*(int *)(param_1 + 0x78) != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)(param_1 + 0x70));
    FUN_8017d248(param_1,(int)piVar1);
    (**(code **)(*piVar1 + 0x18))(piVar1);
  }
  return;
}



// ===== 8017d20c FUN_8017d20c =====

void FUN_8017d20c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8007b03c((int *)(param_1 + *(int *)(param_2 + 0x74) * 0x1c),param_2);
  *(undefined4 *)(param_2 + 0x7c) = uVar1;
  return;
}



// ===== 8017d248 FUN_8017d248 =====

void FUN_8017d248(int param_1,int param_2)

{
  FUN_8007aff0((int *)(param_1 + *(int *)(param_2 + 0x74) * 0x1c),*(int **)(param_2 + 0x7c));
  *(undefined4 *)(param_2 + 0x7c) = 0;
  return;
}



// ===== 8017d28c FUN_8017d28c =====

void FUN_8017d28c(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar2 = DAT_80492823 + DAT_80492822 * '\x06' + 1;
  if (bVar2 == 0x14) {
    uVar3 = FUN_80040b64();
    uVar3 = uVar3 % 9;
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (8 < uVar3) {
      uVar3 = 8;
    }
    uVar5 = 0;
    do {
      uVar4 = FUN_80040b64();
      uVar4 = uVar4 % 9;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      if (8 < uVar4) {
        uVar4 = 8;
      }
      if (uVar4 != uVar3) goto LAB_8017d358;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x2711);
    uVar4 = 0;
LAB_8017d358:
    uVar5 = FUN_80040b64();
    iVar1 = (uVar5 & 3) + uVar3 * 4;
    uVar3 = (byte)(&DAT_80492800)[iVar1 + 0x39c] + 0x14;
    if (uVar3 < 0x3d) {
      (&DAT_80492800)[iVar1 + 0x39c] = (char)uVar3;
    }
    else {
      (&DAT_80492800)[iVar1 + 0x39c] = 0x3c;
    }
    if (uVar4 != 0) {
      uVar3 = FUN_80040b64();
      iVar1 = (uVar3 & 3) + uVar4 * 4;
      uVar3 = (byte)(&DAT_80492800)[iVar1 + 0x39c] + 0x14;
      if (uVar3 < 0x3d) {
        (&DAT_80492800)[iVar1 + 0x39c] = (char)uVar3;
      }
      else {
        (&DAT_80492800)[iVar1 + 0x39c] = 0x3c;
      }
    }
  }
  else {
    uVar3 = 0;
    do {
      if (uVar3 != 0) {
        if (bVar2 < 8) {
          FUN_8017d438(param_1,uVar3);
        }
        else {
          FUN_8017d528(param_1,uVar3);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
  }
  return;
}



// ===== 8017d438 FUN_8017d438 =====

void FUN_8017d438(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = param_2 * 4;
  if ((byte)(&DAT_80492b9c)[iVar1] != 0) {
    uVar3 = (byte)(&DAT_80492b9c)[iVar1] + 1;
    if (uVar3 < 0x3d) {
      (&DAT_80492b9c)[iVar1] = (char)uVar3;
    }
    else {
      (&DAT_80492b9c)[iVar1] = 0x3c;
    }
  }
  if ((&DAT_80492b9d)[iVar1] != '\0') {
    iVar2 = param_2 * 4;
    if ((byte)(&DAT_80492b9d)[iVar2] + 1 < 0x3d) {
      (&DAT_80492b9d)[iVar2] = (char)((byte)(&DAT_80492b9d)[iVar2] + 1);
    }
    else {
      (&DAT_80492b9d)[iVar2] = 0x3c;
    }
  }
  if ((&DAT_80492b9e)[iVar1] != '\0') {
    iVar2 = param_2 * 4;
    if ((byte)(&DAT_80492b9e)[iVar2] + 1 < 0x3d) {
      (&DAT_80492b9e)[iVar2] = (char)((byte)(&DAT_80492b9e)[iVar2] + 1);
    }
    else {
      (&DAT_80492b9e)[iVar2] = 0x3c;
    }
  }
  if ((&DAT_80492b9f)[iVar1] == '\0') {
    return;
  }
  iVar1 = param_2 * 4;
  if ((byte)(&DAT_80492b9f)[iVar1] + 1 < 0x3d) {
    (&DAT_80492b9f)[iVar1] = (char)((byte)(&DAT_80492b9f)[iVar1] + 1);
    return;
  }
  (&DAT_80492b9f)[iVar1] = 0x3c;
  return;
}



// ===== 8017d528 FUN_8017d528 =====

/* WARNING: Removing unreachable block (ram,0x8017d64c) */
/* WARNING: Removing unreachable block (ram,0x8017d614) */
/* WARNING: Removing unreachable block (ram,0x8017d630) */
/* WARNING: Removing unreachable block (ram,0x8017d668) */

void FUN_8017d528(undefined4 param_1,int param_2)

{
  int iVar1;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10 [2];
  
  local_10[0] = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  FUN_8017d750(param_1,param_2,local_10,&local_20);
  FUN_8017d864(param_1,param_2,&local_14,&local_24,local_20);
  FUN_8017d988(param_1,param_2,&local_18,&local_28,local_24);
  FUN_8017daac(param_1,param_2,&local_1c,local_28);
  if (local_10[0] < 0) {
    local_10[0] = 0;
  }
  if (local_14 < 0) {
    local_14 = 0;
  }
  if (local_18 < 0) {
    local_18 = 0;
  }
  if (local_1c < 0) {
    local_1c = 0;
  }
  iVar1 = param_2 * 4;
  (&DAT_80492b9c)[iVar1] = 0;
  (&DAT_80492b9d)[iVar1] = 0;
  (&DAT_80492b9e)[iVar1] = 0;
  (&DAT_80492b9f)[iVar1] = 0;
  iVar1 = param_2 * 4;
  if ((uint)(byte)(&DAT_80492b9c)[iVar1] + local_10[0] < 0x3d) {
    (&DAT_80492b9c)[iVar1] = (char)((uint)(byte)(&DAT_80492b9c)[iVar1] + local_10[0]);
  }
  else {
    (&DAT_80492b9c)[iVar1] = 0x3c;
  }
  iVar1 = param_2 * 4;
  if ((uint)(byte)(&DAT_80492b9d)[iVar1] + local_14 < 0x3d) {
    (&DAT_80492b9d)[iVar1] = (char)((uint)(byte)(&DAT_80492b9d)[iVar1] + local_14);
  }
  else {
    (&DAT_80492b9d)[iVar1] = 0x3c;
  }
  iVar1 = param_2 * 4;
  if ((uint)(byte)(&DAT_80492b9e)[iVar1] + local_18 < 0x3d) {
    (&DAT_80492b9e)[iVar1] = (char)((uint)(byte)(&DAT_80492b9e)[iVar1] + local_18);
  }
  else {
    (&DAT_80492b9e)[iVar1] = 0x3c;
  }
  iVar1 = param_2 * 4;
  if ((uint)(byte)(&DAT_80492b9f)[iVar1] + local_1c < 0x3d) {
    (&DAT_80492b9f)[iVar1] = (char)((uint)(byte)(&DAT_80492b9f)[iVar1] + local_1c);
  }
  else {
    (&DAT_80492b9f)[iVar1] = 0x3c;
  }
  return;
}



// ===== 8017d750 FUN_8017d750 =====

void FUN_8017d750(undefined4 param_1,int param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)(byte)(&DAT_80492b9c)[param_2 * 4];
  uVar2 = (uint)(byte)(&DAT_80492b9d)[param_2 * 4];
  if (uVar3 != 0) {
    uVar1 = FUN_80040b64();
    uVar1 = ((uVar2 + 0x14) * (uVar3 + (uVar1 & 7))) / 0x96;
    if (uVar1 <= uVar2) {
      uVar2 = uVar1;
    }
    *param_4 = uVar2;
    if (*(int *)(&DAT_8036f21c + param_2 * 8) == 0) {
      uVar1 = FUN_80040b64();
      uVar2 = uVar2 + (uVar3 + uVar1 % 0x14 + 2) / 0x14;
    }
    uVar1 = FUN_80040b64();
    *param_3 = (uVar3 + uVar2) - ((int)(uVar3 + (uVar1 & 3) + 2) >> 2);
  }
  return;
}



// ===== 8017d864 FUN_8017d864 =====

void FUN_8017d864(undefined4 param_1,int param_2,int *param_3,uint *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(byte)(&DAT_80492b9d)[param_2 * 4];
  uVar3 = (uint)(byte)(&DAT_80492b9e)[param_2 * 4];
  if (uVar4 != 0) {
    uVar1 = FUN_80040b64();
    uVar1 = ((uVar3 + 0x14) * (uVar4 + (uVar1 & 7))) / 0x96;
    if (uVar1 <= uVar3) {
      uVar3 = uVar1;
    }
    *param_4 = uVar3;
    if (*(int *)(&DAT_8036f21c + param_2 * 8) == 1) {
      uVar1 = FUN_80040b64();
      iVar2 = uVar3 * 2 + (uVar4 + uVar1 % 0x14 + 2) / 0x14;
    }
    else {
      iVar2 = uVar3 << 1;
    }
    uVar3 = FUN_80040b64();
    *param_3 = (uVar4 + iVar2) - (param_5 + ((int)(uVar4 + (uVar3 & 3) + 2) >> 2));
  }
  return;
}



// ===== 8017d988 FUN_8017d988 =====

void FUN_8017d988(undefined4 param_1,int param_2,int *param_3,uint *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(byte)(&DAT_80492b9e)[param_2 * 4];
  uVar3 = (uint)(byte)(&DAT_80492b9f)[param_2 * 4];
  if (uVar4 != 0) {
    uVar1 = FUN_80040b64();
    uVar1 = ((uVar3 + 0x14) * (uVar4 + (uVar1 & 7))) / 0x96;
    if (uVar1 <= uVar3) {
      uVar3 = uVar1;
    }
    *param_4 = uVar3;
    if (*(int *)(&DAT_8036f21c + param_2 * 8) == 2) {
      uVar1 = FUN_80040b64();
      iVar2 = uVar3 * 2 + (uVar4 + uVar1 % 0x14 + 2) / 0x14;
    }
    else {
      iVar2 = uVar3 << 1;
    }
    uVar3 = FUN_80040b64();
    *param_3 = (uVar4 + iVar2) - (param_5 + ((int)(uVar4 + (uVar3 & 3) + 2) >> 2));
  }
  return;
}



// ===== 8017daac FUN_8017daac =====

void FUN_8017daac(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = param_2 * 4;
  uVar6 = (uint)(byte)(&DAT_80492b9f)[iVar4];
  bVar1 = (&DAT_80492b9d)[iVar4];
  bVar2 = (&DAT_80492b9c)[iVar4];
  if (uVar6 != 0) {
    if (*(int *)(&DAT_8036f21c + param_2 * 8) == 3) {
      uVar3 = FUN_80040b64();
      uVar5 = uVar6 * 3;
      uVar3 = (uVar3 % 3 + (uint)bVar1 + (uint)bVar2) / 3;
      if (uVar3 <= uVar5) {
        uVar5 = uVar3;
      }
    }
    else {
      uVar3 = FUN_80040b64();
      uVar5 = uVar6 << 1;
      uVar3 = (int)((uVar3 & 3) + (uint)bVar1 + (uint)bVar2) >> 2;
      if (uVar3 <= uVar5) {
        uVar5 = uVar3;
      }
    }
    if (0x16 < uVar5) {
      uVar5 = 0x16;
    }
    uVar3 = FUN_80040b64();
    iVar4 = param_4 + (uVar6 * uVar6 + uVar3 % 100) / 0x46;
    if (0x18 < iVar4) {
      iVar4 = 0x18;
    }
    *param_3 = (uVar6 + uVar5) - iVar4;
  }
  return;
}



// ===== 8017dc00 FUN_8017dc00 =====

undefined4 FUN_8017dc00(undefined4 param_1,uint param_2,int param_3)

{
  if ((param_2 < 9) && (param_3 == *(int *)(&DAT_8036f21c + param_2 * 8))) {
    return 1;
  }
  return 0;
}



// ===== 8017dc34 FUN_8017dc34 =====

void FUN_8017dc34(int param_1)

{
  *(undefined4 *)(param_1 + 0x94) = 0;
  return;
}



// ===== 8017dc40 FUN_8017dc40 =====

void FUN_8017dc40(int param_1)

{
  *(undefined4 *)(param_1 + 0x94) = 1;
  return;
}



// ===== 8017dc4c FUN_8017dc4c =====

uint FUN_8017dc4c(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x94) + -1);
  return uVar1 >> 5;
}



// ===== 8017dc60 FUN_8017dc60 =====

undefined4 FUN_8017dc60(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1[0x25] != 1) {
    return 1;
  }
  puVar3 = (undefined4 *)*param_1;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)param_1[7];
      do {
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)param_1[0xe];
          do {
            if (puVar3 == (undefined4 *)0x0) {
              puVar3 = (undefined4 *)param_1[0x15];
              do {
                if (puVar3 == (undefined4 *)0x0) {
                  param_1[0x25] = 2;
                  return 1;
                }
                puVar2 = (undefined4 *)*puVar3;
                piVar1 = puVar3 + 2;
                puVar3 = puVar2;
              } while ((*(int *)(*piVar1 + 0x80) != 6) ||
                      (FLOAT_80575028 <= *(float *)(*piVar1 + 0x88)));
              return 0;
            }
            puVar2 = (undefined4 *)*puVar3;
            piVar1 = puVar3 + 2;
            puVar3 = puVar2;
          } while ((*(int *)(*piVar1 + 0x80) != 6) || (FLOAT_80575028 <= *(float *)(*piVar1 + 0x88))
                  );
          return 0;
        }
        puVar2 = (undefined4 *)*puVar3;
        piVar1 = puVar3 + 2;
        puVar3 = puVar2;
      } while ((*(int *)(*piVar1 + 0x80) != 6) || (FLOAT_80575028 <= *(float *)(*piVar1 + 0x88)));
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = puVar3 + 2;
    puVar3 = puVar2;
  } while ((*(int *)(*piVar1 + 0x80) != 6) || (FLOAT_80575028 <= *(float *)(*piVar1 + 0x88)));
  return 0;
}



// ===== 8017dd7c FUN_8017dd7c =====

/* WARNING: Removing unreachable block (ram,0x8017e3e4) */
/* WARNING: Removing unreachable block (ram,0x8017dd8c) */

void FUN_8017dd7c(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  local_c4 = *param_3;
  local_c0 = param_3[1];
  local_bc = param_3[2];
  FUN_802343a4(&local_c4,param_2,&local_c4);
  bVar3 = false;
  local_c0 = FLOAT_80575048;
  if ((FLOAT_80575048 == local_c4) && (FLOAT_80575048 == local_bc)) {
    bVar3 = true;
  }
  if (!bVar3) {
    FUN_802343e4(&local_c4,&local_c4);
  }
  local_e0 = FLOAT_80575048;
  local_e4 = FLOAT_80575048;
  local_e8 = FLOAT_80575048;
  FUN_802343e4((float *)&DAT_80489110,&local_e8);
  dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
  if ((float)dVar9 <= FLOAT_8057504c) {
    dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
    if (FLOAT_80575054 < (float)dVar9) {
      dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
      dVar9 = (double)(float)dVar9;
    }
    else {
      dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
      dVar9 = (double)(FLOAT_80575050 + (float)dVar9);
    }
  }
  else {
    dVar9 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
    dVar9 = (double)((float)dVar9 - FLOAT_80575050);
  }
  local_d4 = FLOAT_80575048;
  local_d8 = FLOAT_80575048;
  local_dc = FLOAT_80575048;
  FUN_802343e4(&local_c4,&local_dc);
  dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
  if ((float)dVar10 <= FLOAT_8057504c) {
    dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
    if (FLOAT_80575054 < (float)dVar10) {
      dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
      dVar10 = (double)(float)dVar10;
    }
    else {
      dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
      dVar10 = (double)(FLOAT_80575050 + (float)dVar10);
    }
  }
  else {
    dVar10 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
    dVar10 = (double)((float)dVar10 - FLOAT_80575050);
  }
  local_58 = FLOAT_80575058;
  local_48 = FLOAT_80575048;
  if (dVar9 <= (double)FLOAT_8057504c) {
    if ((double)FLOAT_80575054 < dVar9) {
      dVar11 = dVar9;
    }
    else {
      dVar11 = (double)(float)((double)FLOAT_80575050 + dVar9);
    }
  }
  else {
    dVar11 = (double)(float)(dVar9 - (double)FLOAT_80575050);
  }
  dVar11 = (double)(float)(dVar11 - dVar10);
  if (dVar11 <= (double)FLOAT_8057504c) {
    if (dVar11 < (double)FLOAT_80575054) {
      dVar11 = (double)(float)(dVar11 + (double)FLOAT_80575050);
    }
  }
  else {
    dVar11 = (double)(float)(dVar11 - (double)FLOAT_80575050);
  }
  dVar8 = (double)FLOAT_8057504c;
  if (dVar11 <= dVar8) {
    if (dVar9 <= dVar8) {
      if ((double)FLOAT_80575054 < dVar9) {
        dVar11 = dVar9;
      }
      else {
        dVar11 = (double)(float)((double)FLOAT_80575050 + dVar9);
      }
    }
    else {
      dVar11 = (double)(float)(dVar9 - (double)FLOAT_80575050);
    }
    dVar11 = (double)(float)(dVar11 - dVar10);
    if (dVar11 <= (double)FLOAT_8057504c) {
      if (dVar11 < (double)FLOAT_80575054) {
        dVar11 = (double)(float)(dVar11 + (double)FLOAT_80575050);
      }
    }
    else {
      dVar11 = (double)(float)(dVar11 - (double)FLOAT_80575050);
    }
    dVar8 = (double)FLOAT_80575054;
    if (dVar8 < dVar11) {
      if (dVar9 <= (double)FLOAT_8057504c) {
        if (dVar9 <= dVar8) {
          dVar9 = (double)(float)((double)FLOAT_80575050 + dVar9);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_80575050);
      }
      dVar9 = (double)(float)(dVar9 - dVar10);
      if (dVar9 <= (double)FLOAT_8057504c) {
        if (dVar9 < (double)FLOAT_80575054) {
          dVar9 = (double)(float)(dVar9 + (double)FLOAT_80575050);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_80575050);
      }
    }
    else {
      if (dVar9 <= (double)FLOAT_8057504c) {
        if (dVar9 <= dVar8) {
          dVar9 = (double)(float)((double)FLOAT_80575050 + dVar9);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_80575050);
      }
      fVar1 = (float)(dVar9 - dVar10);
      if (fVar1 <= FLOAT_8057504c) {
        if (fVar1 < FLOAT_80575054) {
          fVar1 = fVar1 + FLOAT_80575050;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80575050;
      }
      dVar9 = (double)(FLOAT_80575050 + fVar1);
    }
  }
  else {
    if (dVar9 <= dVar8) {
      if (dVar9 <= (double)FLOAT_80575054) {
        dVar9 = (double)(float)((double)FLOAT_80575050 + dVar9);
      }
    }
    else {
      dVar9 = (double)(float)(dVar9 - (double)FLOAT_80575050);
    }
    fVar1 = (float)(dVar9 - dVar10);
    if (fVar1 <= FLOAT_8057504c) {
      if (fVar1 < FLOAT_80575054) {
        fVar1 = fVar1 + FLOAT_80575050;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80575050;
    }
    dVar9 = (double)(fVar1 - FLOAT_80575050);
  }
  param_1[0x10] = FLOAT_80575048;
  param_1[0xc] = local_58;
  param_1[0x14] = local_48;
  param_1[0xd] = local_48;
  param_1[0x11] = local_58;
  param_1[0x15] = local_48;
  param_1[0xe] = local_48;
  param_1[0x12] = local_48;
  param_1[0x16] = local_58;
  param_1[0xf] = local_48;
  param_1[0x13] = local_48;
  param_1[0x17] = local_48;
  local_38 = local_48;
  local_54 = local_48;
  local_44 = local_58;
  local_34 = local_48;
  local_50 = local_48;
  local_40 = local_48;
  local_30 = local_58;
  local_4c = local_48;
  local_3c = local_48;
  local_2c = local_48;
  FUN_80233a2c(dVar9,&local_58,'y');
  FUN_802337a0(&local_58,(float *)(param_1 + 0xc),(float *)(param_1 + 0xc));
  local_d0 = *param_3;
  *param_1 = DAT_804890c8;
  local_cc = param_3[1];
  local_c8 = param_3[2];
  param_1[1] = DAT_804890cc;
  param_1[2] = DAT_804890d0;
  FUN_802343a4(&local_d0,param_2,&local_d0);
  param_1[9] = local_d0;
  param_1[10] = local_cc;
  param_1[0xb] = local_c8;
  FUN_8023411c((float *)(param_1 + 0xc),(float *)(param_1 + 9),(float *)(param_1 + 9));
  fVar5 = FLOAT_8057505c;
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar4 = FLOAT_80575064 * (float)param_1[10];
  param_1[3] = (float)param_1[9] / FLOAT_80575060;
  fVar7 = FLOAT_80575068;
  fVar6 = FLOAT_80575048;
  fVar5 = fVar5 + ABS(fVar1 - fVar2);
  fVar1 = ABS(fVar4);
  if (fVar5 < ABS(fVar4)) {
    fVar1 = fVar5;
  }
  fVar2 = (FLOAT_80575064 * (float)param_1[9]) / FLOAT_80575060;
  param_1[4] = fVar1;
  param_1[5] = fVar6;
  param_1[6] = fVar2;
  local_88 = FLOAT_80575058;
  local_78 = FLOAT_80575048;
  if (ABS(fVar7 * (float)param_1[10]) <= fVar5) {
    fVar5 = ABS(fVar7 * (float)param_1[10]);
  }
  param_1[7] = fVar5;
  param_1[8] = local_78;
  param_1[0xc] = local_88;
  param_1[0x10] = local_78;
  param_1[0x14] = local_78;
  param_1[0xd] = local_78;
  param_1[0x11] = local_88;
  param_1[0x15] = local_78;
  param_1[0xe] = local_78;
  param_1[0x12] = local_78;
  param_1[0x16] = local_88;
  param_1[0xf] = local_78;
  param_1[0x13] = local_78;
  param_1[0x17] = local_78;
  local_68 = local_78;
  local_84 = local_78;
  local_74 = local_88;
  local_64 = local_78;
  local_80 = local_78;
  local_70 = local_78;
  local_60 = local_88;
  local_7c = local_78;
  local_6c = local_78;
  local_5c = local_78;
  FUN_80233a2c(-dVar9,&local_88,'y');
  FUN_802337a0(&local_88,(float *)(param_1 + 0xc),(float *)(param_1 + 0xc));
  local_ac = *param_2;
  local_9c = param_2[1];
  local_8c = param_2[2];
  local_b8 = FLOAT_80575058;
  local_a8 = FLOAT_80575048;
  local_98 = FLOAT_80575048;
  local_b4 = FLOAT_80575048;
  local_a4 = FLOAT_80575058;
  local_94 = FLOAT_80575048;
  local_b0 = FLOAT_80575048;
  local_a0 = FLOAT_80575048;
  local_90 = FLOAT_80575058;
  FUN_802337a0(&local_b8,(float *)(param_1 + 0xc),(float *)(param_1 + 0xc));
  return;
}



// ===== 8017e408 FUN_8017e408 =====

void FUN_8017e408(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  
  fVar9 = FLOAT_80575048;
  dVar10 = (double)FLOAT_80575048;
  if (dVar10 <= param_1) {
    dVar10 = param_1;
  }
  dVar11 = (double)FLOAT_80575058;
  if (dVar10 <= dVar11) {
    dVar11 = dVar10;
  }
  dVar10 = (double)(float)((double)FLOAT_80575058 - dVar11);
  fVar1 = (float)(dVar11 * (double)(float)(dVar11 * dVar11));
  fVar2 = (float)(dVar10 * (double)(float)(dVar10 * dVar10));
  fVar3 = (float)(dVar10 * (double)(float)((double)(float)((double)FLOAT_80575060 * dVar11) * dVar10
                                          ));
  fVar4 = (float)(dVar10 * (double)(float)((double)(float)((double)FLOAT_80575060 * dVar11) * dVar11
                                          ));
  *param_3 = param_2[9] * fVar1 + param_2[6] * fVar4 + *param_2 * fVar2 + param_2[3] * fVar3;
  fVar5 = param_2[4];
  fVar6 = param_2[1];
  fVar7 = param_2[7];
  fVar8 = param_2[10];
  param_3[2] = fVar9;
  param_3[1] = fVar8 * fVar1 + fVar7 * fVar4 + fVar6 * fVar2 + fVar5 * fVar3;
  FUN_8023411c(param_2 + 0xc,param_3,param_3);
  return;
}



// ===== 8017e4bc FUN_8017e4bc =====

void FUN_8017e4bc(void)

{
  DAT_804d8ff8 = 0;
  DAT_804d8ffc = 0;
  DAT_804d9000 = 0;
  DAT_804d9004 = 0;
  DAT_804d9008 = 0;
  DAT_804d900c = 0;
  DAT_804d9010 = 0;
  DAT_804d9014 = 0;
  return;
}



// ===== 8017e4ec FUN_8017e4ec =====

undefined4 * FUN_8017e4ec(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_80070a70(param_1);
  fVar4 = FLOAT_80575048;
  pfVar8 = (float *)(param_1 + 0x30);
  pfVar7 = (float *)(param_1 + 0x39);
  *param_1 = &DAT_8036f280;
  param_1[0x26] = fVar4;
  param_1[0x25] = fVar4;
  param_1[0x24] = fVar4;
  param_1[0x29] = fVar4;
  param_1[0x28] = fVar4;
  param_1[0x27] = fVar4;
  param_1[0x2f] = fVar4;
  param_1[0x2e] = fVar4;
  param_1[0x2d] = fVar4;
  fVar4 = FLOAT_80575048;
  if (pfVar8 < pfVar7) {
    uVar9 = (int)pfVar7 - (int)(param_1 + 0x30);
    uVar10 = uVar9 + 0xb;
    iVar6 = (int)uVar10 / 0xc + ((int)uVar10 >> 0x1f);
    uVar11 = iVar6 - (iVar6 >> 0x1f);
    uVar12 = uVar11 + 1;
    if (8 < (int)uVar12) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x30 <= pfVar7) {
        bVar1 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar9 = (uint)((int)param_1 + (0xe3 - (int)pfVar8)) / 0x60;
        if (pfVar8 < param_1 + 0x21) {
          do {
            pfVar8[2] = fVar4;
            pfVar8[1] = fVar4;
            *pfVar8 = fVar4;
            pfVar8[5] = fVar4;
            pfVar8[4] = fVar4;
            pfVar8[3] = fVar4;
            pfVar8[8] = fVar4;
            pfVar8[7] = fVar4;
            pfVar8[6] = fVar4;
            pfVar8[0xb] = fVar4;
            pfVar8[10] = fVar4;
            pfVar8[9] = fVar4;
            pfVar8[0xe] = fVar4;
            pfVar8[0xd] = fVar4;
            pfVar8[0xc] = fVar4;
            pfVar8[0x11] = fVar4;
            pfVar8[0x10] = fVar4;
            pfVar8[0xf] = fVar4;
            pfVar8[0x14] = fVar4;
            pfVar8[0x13] = fVar4;
            pfVar8[0x12] = fVar4;
            pfVar8[0x17] = fVar4;
            pfVar8[0x16] = fVar4;
            pfVar8[0x15] = fVar4;
            pfVar8 = pfVar8 + 0x18;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575048;
    uVar9 = (uint)((int)param_1 + (0xef - (int)pfVar8)) / 0xc;
    if (pfVar8 < param_1 + 0x39) {
      do {
        pfVar8[2] = fVar4;
        pfVar8[1] = fVar4;
        *pfVar8 = fVar4;
        pfVar8 = pfVar8 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  fVar5 = FLOAT_80575058;
  fVar4 = FLOAT_80575048;
  param_1[0x3d] = FLOAT_80575048;
  param_1[0x39] = fVar5;
  param_1[0x41] = fVar4;
  param_1[0x3a] = fVar4;
  param_1[0x3e] = fVar5;
  param_1[0x42] = fVar4;
  param_1[0x3b] = fVar4;
  param_1[0x3f] = fVar4;
  param_1[0x43] = fVar5;
  param_1[0x3c] = fVar4;
  param_1[0x40] = fVar4;
  param_1[0x44] = fVar4;
  FUN_8017e758((int)param_1);
  return param_1;
}



// ===== 8017e700 FUN_8017e700 =====

int FUN_8017e700(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80070b9c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8017e758 FUN_8017e758 =====

void FUN_8017e758(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_8057506c;
  fVar1 = FLOAT_80575048;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 8;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(float *)(param_1 + 0xa8) = fVar2;
  *(float *)(param_1 + 0x88) = fVar1;
  FUN_8000443c(param_1 + 0xac,0,4);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0x1e;
  return;
}



// ===== 8017e7cc FUN_8017e7cc =====

/* WARNING: Removing unreachable block (ram,0x8017ea5c) */
/* WARNING: Removing unreachable block (ram,0x8017e7dc) */

undefined4 FUN_8017e7cc(int *param_1,float *param_2,int param_3)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  float local_38;
  float local_34;
  float local_30;
  
  FUN_8000443c((int)(param_1 + 0x2b),0,4);
  dVar7 = (double)FUN_80089fc8((double)*param_2,(double)param_2[2],
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if ((double)FLOAT_80575070 == dVar7) {
    iVar4 = (**(code **)(*DAT_804863d8 + 0x28))();
    dVar7 = (double)(FLOAT_80575074 + *(float *)(iVar4 + 4));
  }
  local_38 = *param_2;
  local_34 = param_2[1];
  local_30 = param_2[2];
  dVar8 = FUN_80040a00();
  local_34 = (float)((double)FLOAT_80575078 * dVar8 +
                    (double)(float)((double)FLOAT_80575074 + dVar7));
  (**(code **)(*param_1 + 0x1c))(param_1,&local_38);
  param_1[0x24] = (int)local_38;
  param_1[0x25] = (int)local_34;
  param_1[0x26] = (int)local_30;
  param_1[0x27] = (int)local_38;
  param_1[0x28] = (int)local_34;
  param_1[0x29] = (int)local_30;
  param_1[0x1d] = param_3;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  dVar8 = FUN_80040a00();
  fVar3 = FLOAT_80575080;
  fVar2 = FLOAT_8057507c;
  dVar7 = (double)FLOAT_80575060;
  param_1[0x23] = 0x1e;
  param_1[0x22] = (int)(fVar3 * (float)(dVar7 * dVar8) + fVar2);
  if (param_3 == 2) {
    piVar5 = FUN_800d7768(0x62,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x1e] = (int)piVar5;
  }
  else if (param_3 < 2) {
    if (param_3 == 0) {
      piVar5 = FUN_800d7768(0x61,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x1e] = (int)piVar5;
    }
    else if (-1 < param_3) {
      piVar5 = FUN_800d7768(0x60,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x1e] = (int)piVar5;
    }
  }
  else if (param_3 < 4) {
    piVar5 = FUN_800d7768(0x5f,param_2,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x1e] = (int)piVar5;
  }
  param_1[0x2b] = param_1[0x2b] | 0xc0000000;
  uVar6 = FUN_8017dc00(&DAT_80475e24,DAT_805706e8,param_1[0x1d]);
  param_1[0x2b] = (uVar6 & 1) << 0x1d | param_1[0x2b] & 0xdfffffffU;
  if ((DAT_8049b738 == 0) || (0xd < DAT_8049b738)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    param_1[0x2c] = (int)(&DAT_804863d8)[DAT_8049b738];
  }
  else {
    param_1[0x2c] = 0;
  }
  FUN_8017fdc8(param_1[0x20],1);
  return 1;
}



// ===== 8017ea84 FUN_8017ea84 =====

void FUN_8017ea84(int param_1)

{
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x78));
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (*(int *)(param_1 + 0x80) != 8) {
    FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  }
  FUN_8000443c(param_1 + 0xac,0,4);
  return;
}



// ===== 8017eaf4 FUN_8017eaf4 =====

void FUN_8017eaf4(int *param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((int)(param_1[0x2b] << 1 | (uint)param_1[0x2b] >> 0x1f) < 0) {
    iVar3 = param_1[0x1e];
    if (iVar3 != 0) {
      if ((DAT_8057118c & 0x20) == 0) {
        *(undefined4 *)(iVar3 + 0x34) = 1;
        return;
      }
      *(undefined4 *)(iVar3 + 0x34) = 0;
    }
    switch(param_1[0x20]) {
    case 0:
      FUN_8017f274(param_1);
      break;
    case 1:
    case 3:
    case 7:
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_1c = (float)param_1[0x27];
      local_18 = (float)param_1[0x28];
      local_14 = (float)param_1[0x29];
      FUN_802343a4(&local_1c,pfVar2,&local_1c);
      dVar4 = FUN_80234428(&local_1c);
      if ((double)FLOAT_80575084 < dVar4) {
        bVar1 = false;
        if (((FLOAT_80575048 == local_1c) && (FLOAT_80575048 == local_18)) &&
           (FLOAT_80575048 == local_14)) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(&local_1c,&local_1c);
        }
        FUN_802343c8((double)(float)param_1[0x2a],&local_1c,&local_1c);
        pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
        local_28 = *pfVar2;
        local_24 = pfVar2[1];
        local_20 = pfVar2[2];
        FUN_80234380(&local_28,&local_1c,&local_28);
        (**(code **)(*param_1 + 0x1c))(param_1,&local_28);
      }
      else {
        FUN_8017fde4(param_1[0x20],1);
        param_1[0x20] = 0;
        FUN_8017fdc8(0,1);
      }
      break;
    case 2:
      FUN_8017ef7c(param_1);
      break;
    case 4:
      FUN_8017f7d8(param_1);
      break;
    case 5:
      FUN_8017edb8(param_1);
      break;
    case 6:
      FUN_8017ecdc(param_1);
    }
  }
  return;
}



// ===== 8017ecdc FUN_8017ecdc =====

void FUN_8017ecdc(int *param_1)

{
  float fVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  longlong local_10;
  
  dVar2 = (double)FLOAT_80575058;
  fVar1 = (float)param_1[0x22] + (float)param_1[0x2a];
  param_1[0x22] = (int)fVar1;
  if ((double)fVar1 <= dVar2) {
    if ((double)FLOAT_80575048 <= (double)fVar1) {
      local_10 = (longlong)(int)fVar1;
      if (((int)fVar1 == 0) && (-1 < (int)(param_1[0x2b] << 3 | (uint)param_1[0x2b] >> 0x1d))) {
        local_14 = FLOAT_80575048;
        local_18 = FLOAT_80575048;
        local_1c = FLOAT_80575048;
        FUN_8017e408((double)FLOAT_80575048,(float *)(param_1 + 0x2d),&local_1c);
        param_1[0x2b] = param_1[0x2b] | 0x10000000;
      }
      local_20 = FLOAT_80575048;
      local_24 = FLOAT_80575048;
      local_28 = FLOAT_80575048;
      FUN_8017e408((double)(float)param_1[0x22],(float *)(param_1 + 0x2d),&local_28);
      (**(code **)(*param_1 + 0x1c))(param_1,&local_28);
    }
  }
  else {
    FUN_8017fafc((int)param_1);
  }
  return;
}



// ===== 8017edb8 FUN_8017edb8 =====

void FUN_8017edb8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  uint uVar4;
  wchar_t *pwVar5;
  bool bVar6;
  ushort local_28;
  undefined1 local_26;
  undefined1 local_25;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18 [5];
  
  bVar6 = (float)param_1[0x22] + (float)param_1[0x2a] <= FLOAT_80575058;
  param_1[0x22] = (int)((float)param_1[0x22] + (float)param_1[0x2a]);
  if (bVar6) {
    local_1c = FLOAT_80575048;
    local_20 = FLOAT_80575048;
    local_24 = FLOAT_80575048;
    FUN_8017e408((double)(float)param_1[0x22],(float *)(param_1 + 0x2d),&local_24);
    (**(code **)(*param_1 + 0x1c))(param_1,&local_24);
  }
  else {
    local_18[0] = DAT_8033a8d8;
    local_18[1] = DAT_8033a8dc;
    local_18[2] = DAT_8033a8e0;
    local_18[3] = DAT_8033a8e4;
    local_26 = 1;
    local_28 = (ushort)local_18[param_1[0x1d]];
    local_25 = 10;
    iVar1 = FUN_80082354(&local_28);
    if (iVar1 == 0) {
      FUN_8017f998((int)param_1,param_1 + 0x24);
      uVar4 = FUN_800d595c(-0x7fc2fce0);
      bVar6 = false;
      if ((uVar4 == 1) || (uVar4 == 2)) {
        bVar6 = true;
      }
      if (!bVar6) {
        pwVar5 = FUN_801412f8(0xb,0x12,(int *)0x0);
        FUN_80052ea0((int)pwVar5,2,0xffffffff,0,0x80,0,3);
      }
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_800d783c(0xe,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      FUN_8017d0d0(-0x7fb8a1dc,(int)param_1);
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0xc31,pfVar3);
      FUN_8017fde4(param_1[0x20],1);
      param_1[0x20] = 8;
    }
  }
  return;
}



// ===== 8017ef7c FUN_8017ef7c =====

/* WARNING: Removing unreachable block (ram,0x8017f258) */
/* WARNING: Removing unreachable block (ram,0x8017ef8c) */

void FUN_8017ef7c(int *param_1)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  
  iVar3 = (**(code **)(*param_1 + 0x28))();
  fVar2 = (float)param_1[0x28] - *(float *)(iVar3 + 4);
  if (FLOAT_80575088 <= fVar2 * fVar2) {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_3c = (float)param_1[0x27];
    local_38 = (float)param_1[0x28];
    local_34 = (float)param_1[0x29];
    FUN_802343a4(&local_3c,pfVar4,&local_3c);
    bVar1 = false;
    if (((FLOAT_80575048 == local_3c) && (FLOAT_80575048 == local_38)) &&
       (FLOAT_80575048 == local_34)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_3c,&local_3c);
    }
    FUN_802343c8((double)(float)param_1[0x2a],&local_3c,&local_3c);
    dVar5 = (double)((float)((double)FLOAT_8057504c * (double)(float)param_1[0x22]) / FLOAT_8057508c
                    );
    if (dVar5 <= (double)FLOAT_8057504c) {
      if (dVar5 <= (double)FLOAT_80575054) {
        dVar5 = (double)(float)((double)FLOAT_80575050 + dVar5);
      }
    }
    else {
      dVar5 = (double)(float)(dVar5 - (double)FLOAT_80575050);
    }
    dVar5 = FUN_80262b10(dVar5);
    dVar5 = (double)(FLOAT_80575090 * (float)dVar5);
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_80234380(&local_3c,pfVar4,&local_3c);
    local_3c = (float)((double)(float)param_1[0x27] + dVar5);
    (**(code **)(*param_1 + 0x1c))(param_1,&local_3c);
    param_1[0x22] = (int)((float)param_1[0x22] + FLOAT_80575058);
  }
  else {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_24 = (float)param_1[0x27];
    local_20 = param_1[0x28];
    local_1c = param_1[0x29];
    FUN_802343a4(&local_24,pfVar4,&local_24);
    dVar5 = FUN_80234428(&local_24);
    if ((double)FLOAT_8057506c <= dVar5) {
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_30 = (float)param_1[0x27];
      local_2c = (float)param_1[0x28];
      local_28 = (float)param_1[0x29];
      FUN_802343a4(&local_30,pfVar4,&local_30);
      bVar1 = false;
      if (((FLOAT_80575048 == local_30) && (FLOAT_80575048 == local_2c)) &&
         (FLOAT_80575048 == local_28)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_30,&local_30);
      }
      FUN_802343c8((double)(float)param_1[0x2a],&local_30,&local_30);
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_48 = *pfVar4;
      local_44 = pfVar4[1];
      local_40 = pfVar4[2];
      FUN_80234380(&local_48,&local_30,&local_48);
      (**(code **)(*param_1 + 0x1c))(param_1,&local_48);
    }
    else {
      (**(code **)(*param_1 + 0x1c))(param_1,param_1 + 0x27);
      FUN_8017fafc((int)param_1);
    }
  }
  return;
}



// ===== 8017f274 FUN_8017f274 =====

void FUN_8017f274(int *param_1)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  bool bVar5;
  double dVar6;
  float local_58;
  int local_54;
  int local_50;
  float local_4c;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  bVar5 = (float)param_1[0x22] - FLOAT_80575058 < FLOAT_80575048;
  param_1[0x22] = (int)((float)param_1[0x22] - FLOAT_80575058);
  if ((bVar5) &&
     (((DAT_805706e0 != 4 || (*(int *)(DAT_8057110c + 0xc) != 0xd)) ||
      (iVar1 = FUN_8017f628(param_1), iVar1 == 0)))) {
    uVar2 = FUN_80040b64();
    uVar2 = uVar2 % 0x65;
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_1c = *pfVar4;
    local_18 = pfVar4[1];
    local_14 = pfVar4[2];
    FUN_802343a4(&local_1c,pfVar3,&local_1c);
    local_18 = FLOAT_80575048;
    dVar6 = FUN_80234428(&local_1c);
    bVar5 = (double)FLOAT_80575094 < dVar6;
    if (bVar5) {
      FUN_8017fafc((int)param_1);
    }
    else if ((param_1[0x2c] != 0) && (*(int *)(param_1[0x2c] + 0x260) != 0)) {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      pfVar4 = (float *)(**(code **)(*(int *)param_1[0x2c] + 0x28))();
      local_28 = *pfVar4;
      local_24 = pfVar4[1];
      local_20 = pfVar4[2];
      FUN_802343a4(&local_28,pfVar3,&local_28);
      local_24 = FLOAT_80575048;
      dVar6 = FUN_80234428(&local_28);
      if (dVar6 <= (double)FLOAT_80575098) {
        bVar5 = true;
        if (param_1[0x21] == 1) {
          if (uVar2 < 0x28) {
            FUN_8017fb4c((int)param_1,param_1 + 0x24,0);
          }
        }
        else if (uVar2 < 0x1e) {
          local_2c = FLOAT_80575048;
          local_30 = FLOAT_80575048;
          local_34 = FLOAT_80575048;
          FUN_80079000((double)FLOAT_8057509c,(double)FLOAT_8057509c,&local_34);
          pfVar3 = (float *)(**(code **)(*(int *)param_1[0x2c] + 0x28))();
          local_40 = local_34;
          local_3c = local_30;
          local_38 = local_2c;
          FUN_80234380(&local_40,pfVar3,&local_40);
          local_34 = local_40;
          local_2c = local_38;
          local_30 = (float)param_1[0x25];
          FUN_8017f924((int)param_1,&local_34);
        }
      }
    }
    if (DAT_80571328 == '\0') {
      DAT_804d9018 = FLOAT_80575048;
      DAT_804d901c = FLOAT_805750a0;
      DAT_804d9020 = FLOAT_80575048;
      DAT_80571328 = '\x01';
    }
    if (!bVar5) {
      if (param_1[0x21] == 1) {
        if (uVar2 < 0x1e) {
          FUN_8017fb4c((int)param_1,param_1 + 0x24,0);
        }
        else {
          FUN_8017fafc((int)param_1);
        }
      }
      else if ((int)(param_1[0x2b] << 2 | (uint)param_1[0x2b] >> 0x1e) < 0) {
        if (uVar2 < 0x28) {
          local_4c = (float)param_1[0x24];
          local_48 = param_1[0x25];
          local_44 = param_1[0x26];
          FUN_80234380(&local_4c,&DAT_804d9018,&local_4c);
          FUN_8017fb4c((int)param_1,&local_4c,1);
        }
        else {
          FUN_8017fafc((int)param_1);
        }
      }
      else if ((uVar2 < 0x1e) && (DAT_804d9000 < 10)) {
        local_58 = (float)param_1[0x24];
        local_54 = param_1[0x25];
        local_50 = param_1[0x26];
        FUN_80234380(&local_58,&DAT_804d9018,&local_58);
        FUN_8017fb4c((int)param_1,&local_58,1);
      }
      else {
        FUN_8017fafc((int)param_1);
      }
    }
  }
  return;
}



// ===== 8017f628 FUN_8017f628 =====

undefined4 FUN_8017f628(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if ((param_1[0x20] == 0) && (param_1[0x21] == 0)) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_20 = *pfVar4;
    local_1c = pfVar4[1];
    local_18 = pfVar4[2];
    FUN_802343a4(&local_20,pfVar3,&local_20);
    local_1c = FLOAT_80575048;
    dVar5 = FUN_80234428(&local_20);
    if (dVar5 < (double)FLOAT_80575098) {
      local_24 = FLOAT_80575048;
      local_28 = FLOAT_80575048;
      local_2c = FLOAT_80575048;
      FUN_80079000((double)FLOAT_80575088,(double)FLOAT_80575088,&local_2c);
      FUN_80234380(&local_2c,(float *)(&DAT_803d19fc + DAT_805710e0 * 0x6d0),&local_2c);
      iVar2 = DAT_805710e0 * 0x6d0;
      local_38 = *(float *)(&DAT_803d1a08 + iVar2);
      local_34 = *(float *)(&DAT_803d1a0c + iVar2);
      local_30 = *(float *)(&DAT_803d1a10 + iVar2);
      FUN_802343a4(&local_38,(float *)(&DAT_803d19fc + iVar2),&local_38);
      bVar1 = false;
      if (((FLOAT_80575048 == local_38) && (FLOAT_80575048 == local_34)) &&
         (FLOAT_80575048 == local_30)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_38,&local_38);
      }
      FUN_802343c8((double)FLOAT_805750a4,&local_38,&local_38);
      FUN_80234380(&local_2c,&local_38,&local_2c);
      FUN_8017fa88((int)param_1,&local_2c);
      return 1;
    }
  }
  return 0;
}



// ===== 8017f7d8 FUN_8017f7d8 =====

void FUN_8017f7d8(int *param_1)

{
  bool bVar1;
  float *pfVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((DAT_805706e0 == 4) && (*(int *)(DAT_8057110c + 0xc) != 0xd)) {
    FUN_8017fa0c((int)param_1,param_1 + 0x24);
  }
  else {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_1c = (float)param_1[0x27];
    local_18 = (float)param_1[0x28];
    local_14 = (float)param_1[0x29];
    FUN_802343a4(&local_1c,pfVar2,&local_1c);
    dVar3 = FUN_80234428(&local_1c);
    if ((double)FLOAT_805750a8 <= dVar3) {
      bVar1 = false;
      if (((FLOAT_80575048 == local_1c) && (FLOAT_80575048 == local_18)) &&
         (FLOAT_80575048 == local_14)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_1c,&local_1c);
      }
      FUN_802343c8((double)(float)param_1[0x2a],&local_1c,&local_1c);
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_28 = *pfVar2;
      local_24 = pfVar2[1];
      local_20 = pfVar2[2];
      FUN_80234380(&local_28,&local_1c,&local_28);
      (**(code **)(*param_1 + 0x1c))(param_1,&local_28);
    }
  }
  return;
}



// ===== 8017f924 FUN_8017f924 =====

void FUN_8017f924(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  *(undefined4 *)(param_1 + 0x80) = 3;
  FUN_8017fdc8(3,1);
  fVar3 = FLOAT_80575058;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  *(float *)(param_1 + 0xa8) = fVar3;
  return;
}



// ===== 8017f998 FUN_8017f998 =====

void FUN_8017f998(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  *(undefined4 *)(param_1 + 0x80) = 1;
  FUN_8017fdc8(1,1);
  fVar3 = FLOAT_80575058;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  *(float *)(param_1 + 0xa8) = fVar3;
  return;
}



// ===== 8017fa0c FUN_8017fa0c =====

void FUN_8017fa0c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  *(undefined4 *)(param_1 + 0x80) = 7;
  FUN_8017fdc8(7,1);
  fVar3 = FLOAT_80575058;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  *(float *)(param_1 + 0xa8) = fVar3;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}



// ===== 8017fa88 FUN_8017fa88 =====

void FUN_8017fa88(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  *(undefined4 *)(param_1 + 0x80) = 4;
  FUN_8017fdc8(4,1);
  fVar3 = FLOAT_80575058;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  *(float *)(param_1 + 0xa8) = fVar3;
  return;
}



// ===== 8017fafc FUN_8017fafc =====

void FUN_8017fafc(int param_1)

{
  FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  *(undefined4 *)(param_1 + 0x80) = 0;
  FUN_8017fdc8(0,1);
  *(float *)(param_1 + 0x88) = FLOAT_8057507c;
  return;
}



// ===== 8017fb4c FUN_8017fb4c =====

void FUN_8017fb4c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  fVar4 = FLOAT_80575058;
  fVar3 = FLOAT_80575048;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x9c) = *param_2;
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  *(undefined4 *)(param_1 + 0x84) = param_3;
  *(float *)(param_1 + 0xa8) = fVar4;
  *(undefined4 *)(param_1 + 0x80) = 2;
  *(float *)(param_1 + 0x88) = fVar3;
  FUN_8017fdc8(2,1);
  return;
}



// ===== 8017fbd8 FUN_8017fbd8 =====

/* WARNING: Removing unreachable block (ram,0x8017fc58) */
/* WARNING: Removing unreachable block (ram,0x8017fbe8) */

void FUN_8017fbd8(double param_1,int *param_2,float *param_3)

{
  float *pfVar1;
  double dVar2;
  
  FUN_8017fde4(param_2[0x20],1);
  param_2[0x20] = 5;
  FUN_8017fdc8(5,1);
  pfVar1 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  FUN_8017dd7c(param_2 + 0x2d,pfVar1,param_3);
  dVar2 = (double)FLOAT_80575058;
  param_2[0x22] = (int)FLOAT_80575048;
  param_2[0x2a] = (int)(float)(dVar2 / param_1);
  return;
}



// ===== 8017fc78 FUN_8017fc78 =====

/* WARNING: Removing unreachable block (ram,0x8017fd30) */
/* WARNING: Removing unreachable block (ram,0x8017fc88) */

void FUN_8017fc78(double param_1,int param_2,float *param_3)

{
  uint uVar1;
  
  FUN_8017fde4(*(int *)(param_2 + 0x80),1);
  *(undefined4 *)(param_2 + 0x80) = 6;
  FUN_8017fdc8(6,1);
  FUN_8017dd7c((undefined4 *)(param_2 + 0xb4),param_3,(float *)(param_2 + 0x90));
  *(float *)(param_2 + 0xa8) = (float)((double)FLOAT_80575058 / param_1);
  uVar1 = FUN_80040b64();
  *(uint *)(param_2 + 0xac) = *(uint *)(param_2 + 0xac) & 0xefffffff;
  *(float *)(param_2 + 0x88) =
       -(*(float *)(param_2 + 0xa8) *
        (float)((double)CONCAT44(0x43300000,(uVar1 % 0xb) * 2) - DOUBLE_805750b0));
  return;
}



// ===== 8017fd50 FUN_8017fd50 =====

void FUN_8017fd50(int *param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (((int)(param_1[0x2b] << 1 | (uint)param_1[0x2b] >> 0x1f) < 0) && (param_1[0x1e] != 0)) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    local_18 = *puVar1;
    local_14 = puVar1[1];
    local_10 = puVar1[2];
    FUN_8015811c((int *)param_1[0x1e],&local_18);
  }
  return;
}



// ===== 8017fdc8 FUN_8017fdc8 =====

void FUN_8017fdc8(int param_1,int param_2)

{
  (&DAT_804d8ff8)[param_1] = (&DAT_804d8ff8)[param_1] + param_2;
  return;
}



// ===== 8017fde4 FUN_8017fde4 =====

void FUN_8017fde4(int param_1,int param_2)

{
  (&DAT_804d8ff8)[param_1] = (&DAT_804d8ff8)[param_1] - param_2;
  return;
}



// ===== 8017fe00 FUN_8017fe00 =====

int * FUN_8017fe00(int *param_1)

{
  float fVar1;
  
  FUN_80083d34(param_1);
  fVar1 = FLOAT_805750b8;
  param_1[0x2e] = (int)FLOAT_805750b8;
  *param_1 = (int)&DAT_8036f2c8;
  param_1[0x2d] = (int)fVar1;
  param_1[0x2c] = (int)fVar1;
  param_1[0x34] = (int)fVar1;
  param_1[0x33] = (int)fVar1;
  param_1[0x32] = (int)fVar1;
  param_1[0x3b] = (int)fVar1;
  param_1[0x3a] = (int)fVar1;
  param_1[0x39] = (int)fVar1;
  param_1[0x41] = (int)&DAT_8036f32c;
  param_1[0x2f] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = DAT_804890d4;
  param_1[0x2d] = DAT_804890d8;
  param_1[0x2e] = DAT_804890dc;
  param_1[0x35] = (int)fVar1;
  param_1[0x38] = 1;
  param_1[0x36] = (int)fVar1;
  param_1[0x37] = 1;
  param_1[0x3d] = 1;
  param_1[0x3c] = (int)fVar1;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = -1;
  param_1[0x5b] = 1;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  return param_1;
}



// ===== 8017fed8 FUN_8017fed8 =====

int FUN_8017fed8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8017ff18 FUN_8017ff18 =====

undefined4 * FUN_8017ff18(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8036f2c8;
    if (param_1[99] != -1) {
      FUN_801206f4(-0x7fb46180,param_1[99]);
      param_1[99] = 0xffffffff;
    }
    FUN_80083d84((int)param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_80083e38();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 80180000 FUN_80180000 =====

void FUN_80180000(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xc0) == 0) {
    *(undefined4 *)(param_1 + 0xc0) = param_2;
    return;
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    *(undefined4 *)(param_1 + 0xc4) = param_2;
    return;
  }
  return;
}



// ===== 80180028 FUN_80180028 =====

void FUN_80180028(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  
  fVar2 = FLOAT_805750bc;
  fVar1 = FLOAT_805750b8;
  if (param_1[0x20] < 0) {
    param_1[0x14] = (int)FLOAT_805750b8;
    param_1[0x10] = (int)fVar2;
    param_1[0x18] = (int)fVar1;
    param_1[0x11] = (int)fVar1;
    param_1[0x15] = (int)fVar2;
    param_1[0x19] = (int)fVar1;
    param_1[0x12] = (int)fVar1;
    param_1[0x16] = (int)fVar1;
    param_1[0x1a] = (int)fVar2;
    param_1[0x13] = (int)fVar1;
    param_1[0x17] = (int)fVar1;
    param_1[0x1b] = (int)fVar1;
    local_30 = fVar1;
    local_20 = fVar1;
    local_3c = fVar1;
    local_1c = fVar1;
    local_38 = fVar1;
    local_28 = fVar1;
    local_34 = fVar1;
    local_24 = fVar1;
    local_14 = fVar1;
    local_40 = (float)param_1[7];
    local_2c = param_1[8];
    local_18 = param_1[9];
    FUN_802337a0(&local_40,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_60 = FLOAT_805750b8;
    local_70 = FLOAT_805750bc;
    local_50 = FLOAT_805750b8;
    local_6c = FLOAT_805750b8;
    local_5c = FLOAT_805750bc;
    local_4c = FLOAT_805750b8;
    local_68 = FLOAT_805750b8;
    local_58 = FLOAT_805750b8;
    local_48 = FLOAT_805750bc;
    local_64 = FLOAT_805750b8;
    local_54 = FLOAT_805750b8;
    local_44 = FLOAT_805750b8;
    FUN_80233a2c((double)(float)param_1[6],&local_70,'z');
    FUN_802337a0(&local_70,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_90 = FLOAT_805750b8;
    local_a0 = FLOAT_805750bc;
    local_80 = FLOAT_805750b8;
    local_9c = FLOAT_805750b8;
    local_8c = FLOAT_805750bc;
    local_7c = FLOAT_805750b8;
    local_98 = FLOAT_805750b8;
    local_88 = FLOAT_805750b8;
    local_78 = FLOAT_805750bc;
    local_94 = FLOAT_805750b8;
    local_84 = FLOAT_805750b8;
    local_74 = FLOAT_805750b8;
    FUN_80233a2c((double)(float)param_1[4],&local_a0,'x');
    FUN_802337a0(&local_a0,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_c0 = FLOAT_805750b8;
    local_d0 = FLOAT_805750bc;
    local_b0 = FLOAT_805750b8;
    local_cc = FLOAT_805750b8;
    local_bc = FLOAT_805750bc;
    local_ac = FLOAT_805750b8;
    local_c8 = FLOAT_805750b8;
    local_b8 = FLOAT_805750b8;
    local_a8 = FLOAT_805750bc;
    local_c4 = FLOAT_805750b8;
    local_b4 = FLOAT_805750b8;
    local_a4 = FLOAT_805750b8;
    FUN_80233a2c((double)(float)param_1[5],&local_d0,'y');
    FUN_802337a0(&local_d0,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_f0 = FLOAT_805750b8;
    local_100 = FLOAT_805750bc;
    local_e0 = FLOAT_805750b8;
    local_fc = FLOAT_805750b8;
    local_ec = FLOAT_805750bc;
    local_dc = FLOAT_805750b8;
    local_f8 = FLOAT_805750b8;
    local_e8 = FLOAT_805750b8;
    local_d8 = FLOAT_805750bc;
    local_f4 = param_1[1];
    local_e4 = param_1[2];
    local_d4 = param_1[3];
    FUN_802337a0(&local_100,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    FUN_800315c0((float *)param_1[0x1c],(float *)(param_1 + 0x10));
    if ((int)(param_1[0x20] << 1 | (uint)param_1[0x20] >> 0x1f) < 0) {
      (**(code **)(*param_1 + 0x60))(param_1);
      FUN_80040728((double)(float)param_1[0x1d],param_1[0x1c]);
    }
  }
  if (param_1[0x2b] == 1) {
    local_104 = FLOAT_805750b8;
    local_108 = FLOAT_805750b8;
    local_10c = FLOAT_805750b8;
    (**(code **)(*param_1 + 0x34))(param_1,&local_10c,0xd2,&DAT_804890c8);
    piVar5 = DAT_804863d8;
    DAT_804863d8[0x21] = (int)local_10c;
    piVar5[0x22] = (int)local_108;
    piVar5[0x23] = (int)local_104;
    piVar5[1] = (int)local_10c;
    piVar5[2] = (int)local_108;
    piVar5[3] = (int)local_104;
    piVar5 = DAT_804863d8;
    (**(code **)(*param_1 + 0x2c))(param_1);
    (**(code **)(*piVar5 + 0x24))(piVar5);
  }
  if (param_1[0x2f] != 0) {
    local_110 = FLOAT_805750b8;
    local_114 = FLOAT_805750b8;
    local_118 = FLOAT_805750b8;
    (**(code **)(*param_1 + 0x34))(param_1,&local_118,0xd3,&DAT_804890c8);
    iVar4 = param_1[0x2f];
    *(float *)(iVar4 + 0x84) = local_118;
    *(float *)(iVar4 + 0x88) = local_114;
    *(float *)(iVar4 + 0x8c) = local_110;
    *(float *)(iVar4 + 4) = local_118;
    *(float *)(iVar4 + 8) = local_114;
    *(float *)(iVar4 + 0xc) = local_110;
    dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    if ((double)(float)(dVar7 - (double)FLOAT_805750c0) <= (double)FLOAT_805750c0) {
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      if (FLOAT_805750c8 < (float)(dVar7 - (double)FLOAT_805750c0)) {
        dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c0);
      }
      else {
        dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        dVar7 = (double)(FLOAT_805750c4 + (float)(dVar7 - (double)FLOAT_805750c0));
      }
    }
    else {
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      dVar7 = (double)((float)(dVar7 - (double)FLOAT_805750c0) - FLOAT_805750c4);
    }
    (**(code **)(*(int *)param_1[0x2f] + 0x24))(dVar7);
    piVar5 = (int *)param_1[0x2f];
    iVar6 = piVar5[0x97];
    iVar4 = FUN_80097da4();
    cVar3 = FUN_800ed39c(*(int *)(iVar4 + 0xc),iVar6,0x13);
    if ((int)cVar3 != piVar5[0x40]) {
      (**(code **)(*piVar5 + 0x54))((double)FLOAT_805750cc,piVar5,(int)cVar3,1,0);
    }
  }
  return;
}



// ===== 801804b8 FUN_801804b8 =====

void FUN_801804b8(int param_1)

{
  float fVar1;
  
  FUN_80083e44(param_1);
  fVar1 = FLOAT_805750b8;
  *(undefined4 *)(param_1 + 0xb0) = DAT_804890d4;
  *(undefined4 *)(param_1 + 0xb4) = DAT_804890d8;
  *(undefined4 *)(param_1 + 0xb8) = DAT_804890dc;
  *(float *)(param_1 + 0xd4) = fVar1;
  *(undefined4 *)(param_1 + 0xe0) = 1;
  *(float *)(param_1 + 0xd8) = fVar1;
  *(undefined4 *)(param_1 + 0xdc) = 1;
  *(undefined4 *)(param_1 + 0xf4) = 1;
  *(float *)(param_1 + 0xf0) = fVar1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  FUN_80182db8(param_1);
  FUN_80182cbc(param_1,0);
  fVar1 = FLOAT_805750b8;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(float *)(param_1 + 200) = fVar1;
  *(float *)(param_1 + 0xcc) = fVar1;
  *(float *)(param_1 + 0xd0) = fVar1;
  *(undefined4 *)(param_1 + 400) = 0x1032;
  return;
}



// ===== 80180574 FUN_80180574 =====

void FUN_80180574(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  double dVar4;
  float local_18;
  float local_14;
  float local_10;
  
  if ((DAT_805706e0 == 4) && (DAT_805711ec == 0)) {
    if (param_1[0x2b] == 1) {
      if (DAT_804863d8[0xa4] != 0xb) {
        FUN_800c42fc(DAT_804863d8);
        param_1[0x3f] = 0x52;
      }
      FUN_80180768(param_1);
      iVar1 = DAT_805710e0 * 0x6d0;
      *(int *)(&DAT_803d1aa0 + iVar1) = param_1[0x57];
      *(int *)(&DAT_803d1a98 + iVar1) = param_1[0x58];
      *(int *)(&DAT_803d1a9c + iVar1) = param_1[0x59];
    }
    else {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
      local_18 = *pfVar3;
      local_14 = pfVar3[1];
      local_10 = pfVar3[2];
      dVar4 = (double)FUN_80089fc8((double)local_18,(double)local_10,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_14 = (float)dVar4;
      FUN_80182984((int)param_1,(int)&local_18);
      param_1[1] = (int)local_18;
      param_1[2] = (int)local_14;
      param_1[3] = (int)local_10;
      FUN_80182cbc((int)param_1,1);
    }
    FUN_80084004((int)param_1);
    if (param_1[0x30] != 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80185f70(param_1[0x30],puVar2);
    }
    if (param_1[0x31] != 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80185f70(param_1[0x31],puVar2);
    }
    if (param_1[99] == -1) {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      iVar1 = FUN_8010a85c(-0x7fb46260,param_1[100],pfVar3);
      param_1[99] = iVar1;
    }
    else {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80120914((int *)&DAT_804b9e80,param_1[99],pfVar3);
    }
  }
  return;
}



// ===== 80180768 FUN_80180768 =====

void FUN_80180768(int *param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
  local_24 = *pfVar2;
  local_20 = pfVar2[1];
  local_1c = pfVar2[2];
  dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  local_28 = (float)dVar6;
  FUN_80182788((int)param_1,(float *)(param_1 + 0x5d));
  FUN_8018287c((int)param_1,(float *)(param_1 + 0x5e));
  FUN_801828ec((int)param_1,(float *)(param_1 + 0x5d));
  iVar3 = FUN_801826e0((int)param_1,&local_24,&local_28);
  iVar4 = FUN_8018095c((int)param_1);
  iVar4 = FUN_80180ae4((int)param_1,(uint)(iVar4 != 0),1);
  if (iVar4 == 1) {
    if (param_1[0x3f] == 0x52) {
      param_1[0x5c] = 1;
    }
    else if (param_1[0x3f] == 0x53) {
      fVar1 = *(float *)(*(int *)(DAT_804863d8 + 0x70) + 0x54);
      if ((fVar1 < (float)param_1[0x4c]) || ((float)param_1[0x4d] < fVar1)) {
        if (param_1[0x5c] != 2) {
          param_1[0x5c] = 1;
        }
      }
      else {
        param_1[0x5c] = 2;
      }
      uVar5 = FUN_800a8624(0xffffffff);
      if (uVar5 != 0) {
        param_1[0x5c] = 2;
      }
    }
  }
  (**(code **)(*param_1 + 0x24))((double)local_28,param_1);
  FUN_801816c0(param_1,&local_24);
  if (iVar3 == 0) {
    dVar6 = (double)FUN_80089fc8((double)local_24,(double)local_1c,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_20 = (float)dVar6;
  }
  FUN_80182984((int)param_1,(int)&local_24);
  param_1[1] = (int)local_24;
  param_1[2] = (int)local_20;
  param_1[3] = (int)local_1c;
  FUN_80180988(param_1,iVar4);
  return;
}



// ===== 8018095c FUN_8018095c =====

undefined4 FUN_8018095c(int param_1)

{
  if ((*(int *)(param_1 + 0x100) < *(int *)(param_1 + 0x140)) ||
     (*(int *)(param_1 + 0x144) < *(int *)(param_1 + 0x100))) {
    return 1;
  }
  return 0;
}



// ===== 80180988 FUN_80180988 =====

/* WARNING: Removing unreachable block (ram,0x80180ac0) */
/* WARNING: Removing unreachable block (ram,0x80180998) */

void FUN_80180988(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  piVar1 = DAT_804863d8;
  if (param_2 != 0) {
    if ((param_1[0x40] == 0) && (param_1[0x3f] != 0x53)) {
      (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_805750cc,DAT_804863d8,0x53,0,0);
      param_1[0x3f] = 0x53;
      FUN_80182b24(param_1);
    }
    if (param_2 != -1) {
      param_1[0x40] = 1;
    }
  }
  if (param_1[0x3f] == 0x53) {
    dVar4 = (double)*(float *)(piVar1[0x1c] + 0x54);
    dVar3 = FUN_80064f9c((int)piVar1);
    if (dVar3 <= dVar4) {
      iVar2 = param_1[0x40];
      param_1[0x40] = iVar2 + 1;
      if (param_1[0x4f] < iVar2 + 1) {
        (**(code **)(*piVar1 + 0x54))((double)FLOAT_805750cc,piVar1,0x52,1,0);
        param_1[0x3f] = 0x52;
        param_1[0x40] = 0;
        FUN_80182cbc((int)param_1,0);
      }
      else {
        *(float *)(piVar1[0x1c] + 0x54) = FLOAT_805750b8;
      }
    }
  }
  else {
    param_1[0x40] = 0;
  }
  FUN_80182bf0(param_1);
  return;
}



// ===== 80180ae4 FUN_80180ae4 =====

int FUN_80180ae4(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  double dVar5;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  longlong local_20;
  
  if (*(int *)(param_1 + 0x16c) == 0) {
    iVar4 = 0;
  }
  else {
    local_28 = FLOAT_805750b8;
    local_2c = FLOAT_805750b8;
    local_30 = FLOAT_805750b8;
    iVar4 = FUN_8018150c(param_1,&local_30,param_2);
    fVar3 = FLOAT_805750d0;
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else if ((iVar4 == -1) && (param_3 == 0)) {
      iVar4 = 0;
    }
    else {
      if (iVar4 == 1) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        iVar1 = (int)(fVar3 * *(float *)(param_1 + 0x120));
        local_20 = (longlong)iVar1;
        *(int *)(param_1 + 0x17c) = iVar1;
      }
      dVar5 = FUN_80234440(&local_30);
      if ((double)FLOAT_805750d4 <= dVar5) {
        bVar2 = false;
        *(undefined4 *)(param_1 + 0xf4) = 0;
        local_48 = *(float *)(param_1 + 200);
        local_44 = *(undefined4 *)(param_1 + 0xcc);
        local_40 = *(undefined4 *)(param_1 + 0xd0);
        FUN_802343c8((double)*(float *)(param_1 + 0xd4),&local_48,&local_48);
        local_3c = local_48;
        local_38 = local_44;
        local_34 = local_40;
        FUN_802343c8((double)FLOAT_805750d8,&local_3c,&local_3c);
        fVar3 = FLOAT_805750b8;
        *(float *)(param_1 + 0xe4) = local_3c;
        *(undefined4 *)(param_1 + 0xe8) = local_38;
        *(undefined4 *)(param_1 + 0xec) = local_34;
        *(float *)(param_1 + 200) = local_30;
        *(float *)(param_1 + 0xcc) = local_2c;
        *(float *)(param_1 + 0xd0) = local_28;
        if (((fVar3 == local_30) && (fVar3 == local_2c)) && (fVar3 == local_28)) {
          bVar2 = true;
        }
        if (!bVar2) {
          FUN_802343e4((float *)(param_1 + 200),(float *)(param_1 + 200));
        }
      }
    }
  }
  return iVar4;
}



// ===== 80180c80 FUN_80180c80 =====

/* WARNING: Removing unreachable block (ram,0x801814e4) */
/* WARNING: Removing unreachable block (ram,0x801814dc) */
/* WARNING: Removing unreachable block (ram,0x801814d4) */
/* WARNING: Removing unreachable block (ram,0x80180ca0) */
/* WARNING: Removing unreachable block (ram,0x80180c98) */
/* WARNING: Removing unreachable block (ram,0x80180c90) */

undefined4 FUN_80180c80(double param_1,int param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  uVar3 = 0;
  if ((*param_3 != FLOAT_805750b8) || (param_3[2] != FLOAT_805750b8)) {
    local_68 = FLOAT_805750b8;
    local_78 = FLOAT_805750bc;
    local_58 = FLOAT_805750b8;
    local_74 = FLOAT_805750b8;
    local_64 = FLOAT_805750bc;
    local_54 = FLOAT_805750b8;
    local_70 = FLOAT_805750b8;
    local_60 = FLOAT_805750b8;
    local_50 = FLOAT_805750bc;
    local_6c = FLOAT_805750b8;
    local_5c = FLOAT_805750b8;
    local_4c = FLOAT_805750b8;
    if (*(int *)(param_2 + 0x168) == 0) {
      iVar4 = DAT_805710e0 * 0x6d0;
      local_b8 = *(float *)(&DAT_803d1a64 + iVar4);
      local_b4 = *(undefined4 *)(&DAT_803d1a68 + iVar4);
      local_b0 = *(undefined4 *)(&DAT_803d1a6c + iVar4);
      FUN_802343c8((double)FLOAT_805750cc,&local_b8,&local_b8);
    }
    else {
      local_b8 = *(float *)(DAT_804863d8 + 0x78);
      local_b4 = *(undefined4 *)(DAT_804863d8 + 0x7c);
      local_b0 = *(undefined4 *)(DAT_804863d8 + 0x80);
    }
    local_c8 = FLOAT_805750b8;
    local_cc = FLOAT_805750b8;
    local_d0 = FLOAT_805750b8;
    FUN_802343e4(&local_b8,&local_d0);
    dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
    if ((float)dVar6 <= FLOAT_805750c0) {
      dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
      if (FLOAT_805750c8 < (float)dVar6) {
        dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
        dVar6 = (double)(float)dVar6;
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
        dVar6 = (double)(FLOAT_805750c4 + (float)dVar6);
      }
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_d0,(double)local_c8);
      dVar6 = (double)((float)dVar6 - FLOAT_805750c4);
    }
    local_a8 = FLOAT_805750bc;
    local_98 = FLOAT_805750b8;
    local_88 = FLOAT_805750b8;
    local_a4 = FLOAT_805750b8;
    local_94 = FLOAT_805750bc;
    local_84 = FLOAT_805750b8;
    local_a0 = FLOAT_805750b8;
    local_90 = FLOAT_805750b8;
    local_80 = FLOAT_805750bc;
    local_9c = FLOAT_805750b8;
    local_8c = FLOAT_805750b8;
    local_7c = FLOAT_805750b8;
    FUN_80233a2c(-dVar6,&local_a8,'y');
    FUN_802337a0(&local_a8,&local_78,&local_78);
    FUN_8023411c(&local_78,param_3,param_3);
    dVar6 = FUN_80234440(param_3);
    if ((double)FLOAT_805750b8 != dVar6) {
      FUN_802343c8((double)(float)((double)FLOAT_805750bc / dVar6),param_3,param_3);
    }
    dVar9 = (double)*(float *)(param_2 + 0x14);
    dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
    if ((float)dVar7 <= FLOAT_805750c0) {
      dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
      if (FLOAT_805750c8 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
        dVar7 = (double)(FLOAT_805750c4 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)*param_3,(double)param_3[2]);
      dVar7 = (double)((float)dVar7 - FLOAT_805750c4);
    }
    dVar7 = -dVar7;
    if (dVar7 <= (double)FLOAT_805750c0) {
      if (dVar7 <= (double)FLOAT_805750c8) {
        dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
    }
    fVar1 = (float)(dVar7 - dVar9);
    if (fVar1 <= FLOAT_805750c0) {
      if (fVar1 < FLOAT_805750c8) {
        fVar1 = fVar1 + FLOAT_805750c4;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805750c4;
    }
    dVar7 = (double)FLOAT_805750c0;
    fVar2 = (float)(dVar7 * param_1) / FLOAT_805750dc;
    if (fVar1 <= fVar2) {
      if ((float)((double)FLOAT_805750e0 * -param_1) <= fVar1) {
        dVar9 = (double)(fVar1 + *(float *)(param_2 + 0x14));
        if (dVar9 <= dVar7) {
          if (dVar9 <= (double)FLOAT_805750c8) {
            dVar9 = (double)(float)((double)FLOAT_805750c4 + dVar9);
          }
        }
        else {
          dVar9 = (double)(float)(dVar9 - (double)FLOAT_805750c4);
        }
        *param_5 = (float)dVar9;
      }
      else {
        dVar9 = (double)((float)(dVar7 * -param_1) / FLOAT_805750dc + *(float *)(param_2 + 0x14));
        if (dVar9 <= dVar7) {
          if (dVar9 <= (double)FLOAT_805750c8) {
            dVar9 = (double)(float)((double)FLOAT_805750c4 + dVar9);
          }
        }
        else {
          dVar9 = (double)(float)(dVar9 - (double)FLOAT_805750c4);
        }
        *param_5 = (float)dVar9;
      }
    }
    else {
      dVar9 = (double)(fVar2 + *(float *)(param_2 + 0x14));
      if (dVar9 <= dVar7) {
        if (dVar9 <= (double)FLOAT_805750c8) {
          dVar9 = (double)(float)((double)FLOAT_805750c4 + dVar9);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_805750c4);
      }
      *param_5 = (float)dVar9;
    }
    local_bc = FLOAT_805750b8;
    local_c0 = FLOAT_805750b8;
    local_c4 = FLOAT_805750b8;
    dVar7 = (double)*param_5;
    if (dVar7 <= (double)FLOAT_805750c0) {
      if (dVar7 <= (double)FLOAT_805750c8) {
        dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
    }
    dVar9 = FUN_80262b10(dVar7);
    local_c4 = (float)dVar9;
    local_c0 = FLOAT_805750b8;
    dVar7 = FUN_80262704(dVar7);
    local_bc = (float)dVar7;
    local_e0 = FLOAT_805750b8;
    local_e4 = FLOAT_805750b8;
    local_e8 = FLOAT_805750b8;
    FUN_802343e4((float *)(param_2 + 0xb0),&local_e8);
    dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
    if ((float)dVar7 <= FLOAT_805750c0) {
      dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
      if (FLOAT_805750c8 < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
        dVar7 = (double)(FLOAT_805750c4 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_e8,(double)local_e0);
      dVar7 = (double)((float)dVar7 - FLOAT_805750c4);
    }
    local_d4 = FLOAT_805750b8;
    local_d8 = FLOAT_805750b8;
    local_dc = FLOAT_805750b8;
    FUN_802343e4(&local_c4,&local_dc);
    dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
    if ((float)dVar9 <= FLOAT_805750c0) {
      dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
      if (FLOAT_805750c8 < (float)dVar9) {
        dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
        dVar9 = (double)(float)dVar9;
      }
      else {
        dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
        dVar9 = (double)(FLOAT_805750c4 + (float)dVar9);
      }
    }
    else {
      dVar9 = thunk_FUN_8025f2dc((double)local_dc,(double)local_d4);
      dVar9 = (double)((float)dVar9 - FLOAT_805750c4);
    }
    if (dVar7 <= (double)FLOAT_805750c0) {
      if ((double)FLOAT_805750c8 < dVar7) {
        dVar8 = dVar7;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_805750c4 + dVar7);
      }
    }
    else {
      dVar8 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
    }
    dVar8 = (double)(float)(dVar8 - dVar9);
    if (dVar8 <= (double)FLOAT_805750c0) {
      if (dVar8 < (double)FLOAT_805750c8) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_805750c4);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_805750c4);
    }
    dVar5 = (double)FLOAT_805750c0;
    if (dVar8 <= dVar5) {
      if (dVar7 <= dVar5) {
        if ((double)FLOAT_805750c8 < dVar7) {
          dVar8 = dVar7;
        }
        else {
          dVar8 = (double)(float)((double)FLOAT_805750c4 + dVar7);
        }
      }
      else {
        dVar8 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
      }
      dVar8 = (double)(float)(dVar8 - dVar9);
      if (dVar8 <= (double)FLOAT_805750c0) {
        if (dVar8 < (double)FLOAT_805750c8) {
          dVar8 = (double)(float)(dVar8 + (double)FLOAT_805750c4);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805750c4);
      }
      dVar5 = (double)FLOAT_805750c8;
      if (dVar5 < dVar8) {
        if (dVar7 <= (double)FLOAT_805750c0) {
          if (dVar7 <= dVar5) {
            dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
        }
        fVar1 = (float)(dVar7 - dVar9);
        if (fVar1 <= FLOAT_805750c0) {
          if (fVar1 < FLOAT_805750c8) {
            fVar1 = fVar1 + FLOAT_805750c4;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805750c4;
        }
      }
      else {
        if (dVar7 <= (double)FLOAT_805750c0) {
          if (dVar7 <= dVar5) {
            dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
        }
        fVar1 = (float)(dVar7 - dVar9);
        if (fVar1 <= FLOAT_805750c0) {
          if (fVar1 < FLOAT_805750c8) {
            fVar1 = fVar1 + FLOAT_805750c4;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805750c4;
        }
        fVar1 = FLOAT_805750c4 + fVar1;
      }
    }
    else {
      if (dVar7 <= dVar5) {
        if (dVar7 <= (double)FLOAT_805750c8) {
          dVar7 = (double)(float)((double)FLOAT_805750c4 + dVar7);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_805750c4);
      }
      fVar1 = (float)(dVar7 - dVar9);
      if (fVar1 <= FLOAT_805750c0) {
        if (fVar1 < FLOAT_805750c8) {
          fVar1 = fVar1 + FLOAT_805750c4;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805750c4;
      }
      fVar1 = fVar1 - FLOAT_805750c4;
    }
    if (FLOAT_805750e4 < ABS(-fVar1)) {
      *(undefined4 *)(param_2 + 0xb0) = DAT_804890d4;
      *(undefined4 *)(param_2 + 0xb4) = DAT_804890d8;
      *(undefined4 *)(param_2 + 0xb8) = DAT_804890dc;
    }
    FUN_802343c8(dVar6,&local_c4,&local_c4);
    *(float *)(param_2 + 0xb0) = local_c4;
    *(float *)(param_2 + 0xb4) = local_c0;
    *(float *)(param_2 + 0xb8) = local_bc;
    FUN_80234380(param_4,&local_c4,param_4);
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 8018150c FUN_8018150c =====

int FUN_8018150c(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  
  fVar1 = *(float *)(DAT_805711cc + 0x58);
  if (ABS(fVar1) <= FLOAT_805750e8) {
    fVar1 = FLOAT_805750b8;
  }
  *param_2 = fVar1;
  fVar2 = FLOAT_805750b8;
  fVar1 = *(float *)(DAT_805711cc + 0x5c);
  if (ABS(fVar1) <= FLOAT_805750e8) {
    fVar1 = FLOAT_805750b8;
  }
  iVar4 = 0;
  param_2[2] = fVar1;
  param_2[1] = fVar2;
  if (fVar2 != *param_2) {
    iVar4 = -1;
  }
  if (FLOAT_805750b8 != param_2[2]) {
    iVar4 = -1;
  }
  if ((FLOAT_805750b8 == *param_2) && (param_2[2] <= FLOAT_805750b8)) {
    iVar4 = 0;
  }
  if (iVar4 == -1) {
    *(undefined4 *)(param_1 + 0x180) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x180) = 0;
  }
  if (param_3 != 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354144;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354178;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      iVar4 = 1;
    }
    uVar3 = FUN_800a8624(0xffffffff);
    if (uVar3 != 0) {
      iVar4 = 1;
    }
  }
  return iVar4;
}



// ===== 801816c0 FUN_801816c0 =====

void FUN_801816c0(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  double dVar5;
  float local_14;
  
  fVar4 = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  FUN_80181794();
  dVar5 = (double)FUN_8008a2fc((double)fVar4,(double)fVar2,(double)(FLOAT_805750ec + fVar1),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,1);
  local_14 = (float)dVar5;
  if (FLOAT_805750f0 <= (float)dVar5) {
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
    local_14 = *(float *)(iVar3 + 4);
  }
  *param_2 = fVar4;
  param_2[1] = local_14;
  param_2[2] = fVar2;
  return;
}



// ===== 80181794 FUN_80181794 =====

void FUN_80181794(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined8 uVar7;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar7 = FUN_80255a0c();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  pfVar6 = (float *)uVar7;
  local_90 = *pfVar6;
  local_8c = pfVar6[1];
  bVar1 = false;
  local_88 = pfVar6[2];
  local_70 = FLOAT_805750b8;
  local_74 = FLOAT_805750b8;
  local_78 = FLOAT_805750b8;
  local_38 = FLOAT_805750b8;
  local_3c = FLOAT_805750b8;
  local_40 = FLOAT_805750b8;
  local_80 = 0;
  local_6c = DAT_804890c8;
  local_68 = DAT_804890cc;
  local_64 = DAT_804890d0;
  local_4c = DAT_804890c8;
  local_48 = DAT_804890cc;
  local_44 = DAT_804890d0;
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  local_7c = FLOAT_805750f4;
  local_28 = FLOAT_805750b8;
  local_2c = FLOAT_805750b8;
  local_30 = FLOAT_805750b8;
  local_34 = FLOAT_805750b8;
  local_54 = FLOAT_805750b8;
  local_58 = FLOAT_805750b8;
  local_5c = FLOAT_805750b8;
  local_60 = FLOAT_805750b8;
  uVar3 = FUN_801819fc(piVar2,&local_80,&local_90);
  if (uVar3 != 0) {
    if (((local_4c != DAT_804890c8) || (local_48 != DAT_804890cc)) || (local_44 != DAT_804890d0)) {
      bVar1 = true;
    }
    if (bVar1) {
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_9c = *pfVar6;
      local_98 = pfVar6[1];
      local_94 = pfVar6[2];
      FUN_802343a4(&local_9c,pfVar4,&local_9c);
      local_a8 = local_9c;
      local_a4 = local_98;
      local_a0 = local_94;
      local_c0 = local_9c;
      local_bc = local_98;
      local_b8 = local_94;
      iVar5 = FUN_80181aa8(piVar2,pfVar6,&local_c0,(int)&local_80,(int)&local_90);
      if (iVar5 == 0) {
        local_6c = local_4c;
        local_68 = local_48;
        local_64 = local_44;
        local_cc = local_a8;
        local_c8 = local_a4;
        local_c4 = local_a0;
        FUN_80181aa8(piVar2,pfVar6,&local_cc,(int)&local_80,(int)&local_90);
      }
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_b4 = *pfVar6;
      local_b0 = pfVar6[1];
      local_ac = pfVar6[2];
      FUN_802343a4(&local_b4,pfVar4,&local_b4);
      local_d8 = local_b4;
      local_d4 = local_b0;
      local_d0 = local_ac;
      FUN_80181aa8(piVar2,pfVar6,&local_d8,(int)&local_80,(int)&local_90);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 801819fc FUN_801819fc =====

uint FUN_801819fc(int *param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  uint uVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_28 = *param_3;
  local_24 = param_3[1];
  local_20 = param_3[2];
  local_14 = pfVar1[2];
  uVar2 = FUN_8008c458(&DAT_8046d8c8,param_2,&local_1c,&local_28,0,0xffff);
  return (-uVar2 | uVar2) >> 0x1f;
}



