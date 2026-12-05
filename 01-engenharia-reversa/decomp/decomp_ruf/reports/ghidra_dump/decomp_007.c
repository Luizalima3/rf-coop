// ===== 800f6eb8 FUN_800f6eb8 =====

/* WARNING: Removing unreachable block (ram,0x800f6f4c) */
/* WARNING: Removing unreachable block (ram,0x800f6ec8) */

void FUN_800f6eb8(double param_1,int param_2,uint param_3)

{
  double dVar1;
  float fVar2;
  
  FUN_8000443c(param_2 + 0x58,0,0x28);
  fVar2 = FLOAT_80573bd0;
  *(undefined4 *)(param_2 + 0x58) = 1;
  *(float *)(param_2 + 0x78) = fVar2;
  dVar1 = (double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80573bd8;
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(&DAT_803d1a14 + DAT_805710e0 * 0x6d0);
  *(float *)(param_2 + 0x68) = (float)param_1;
  *(float *)(param_2 + 0x74) = (float)dVar1;
  *(code **)(param_2 + 0x7c) = FUN_800f6380;
  return;
}



// ===== 800f6f6c FUN_800f6f6c =====

/* WARNING: Removing unreachable block (ram,0x800f6ff8) */
/* WARNING: Removing unreachable block (ram,0x800f6ff0) */
/* WARNING: Removing unreachable block (ram,0x800f6f84) */
/* WARNING: Removing unreachable block (ram,0x800f6f7c) */

void FUN_800f6f6c(double param_1,double param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_8000443c(param_3 + 0x80,0,0xe4);
  *(undefined4 *)(param_3 + 0x84) = param_4;
  *(float *)(param_3 + 0x158) = (float)param_2;
  iVar1 = DAT_805710e0 * 0x6d0;
  *(undefined4 *)(param_3 + 0x88) = *(undefined4 *)(&DAT_803d19fc + iVar1);
  *(undefined4 *)(param_3 + 0x8c) = *(undefined4 *)(&DAT_803d1a00 + iVar1);
  *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(&DAT_803d1a04 + iVar1);
  *(undefined4 *)(param_3 + 0x154) = 1;
  *(float *)(param_3 + 0x15c) = (float)param_1;
  return;
}



// ===== 800f7018 FUN_800f7018 =====

undefined4 FUN_800f7018(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x154) < 0x10) {
    iVar1 = param_1 + *(int *)(param_1 + 0x154) * 0xc;
    *(undefined4 *)(iVar1 + 0x88) = *param_2;
    *(undefined4 *)(iVar1 + 0x8c) = param_2[1];
    *(undefined4 *)(iVar1 + 0x90) = param_2[2];
    iVar1 = *(int *)(param_1 + 0x154) + 1;
    *(int *)(param_1 + 0x154) = iVar1;
    iVar1 = param_1 + iVar1 * 0xc;
    *(undefined4 *)(iVar1 + 0x88) = *param_2;
    *(undefined4 *)(iVar1 + 0x8c) = param_2[1];
    *(undefined4 *)(iVar1 + 0x90) = param_2[2];
    return *(undefined4 *)(param_1 + 0x154);
  }
  return 0x10;
}



// ===== 800f7080 FUN_800f7080 =====

void FUN_800f7080(void)

{
  return;
}



// ===== 800f7084 FUN_800f7084 =====

void FUN_800f7084(int *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  
  if (param_2[4] == 0) {
    if (param_2[8] == 0) {
      iVar2 = FUN_80040cd8(*param_2,0x170,param_2[3],param_2 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(param_2 + 9),0x20,0x170);
    }
  }
  else {
    iVar2 = FUN_80040db8(*param_2,0x170,param_2[3],param_2 + 6);
  }
  *param_1 = iVar2;
  fVar1 = FLOAT_80573bd0;
  if (iVar2 != 0) {
    *(float *)(iVar2 + 0x14) = FLOAT_80573bd0;
    *(float *)(iVar2 + 0x10) = fVar1;
    *(float *)(iVar2 + 0xc) = fVar1;
    *(float *)(iVar2 + 0x20) = fVar1;
    *(float *)(iVar2 + 0x1c) = fVar1;
    *(float *)(iVar2 + 0x18) = fVar1;
    *(float *)(iVar2 + 0x3c) = fVar1;
    *(float *)(iVar2 + 0x38) = fVar1;
    *(float *)(iVar2 + 0x34) = fVar1;
    *(float *)(iVar2 + 0x48) = fVar1;
    *(float *)(iVar2 + 0x44) = fVar1;
    *(float *)(iVar2 + 0x40) = fVar1;
    *(float *)(iVar2 + 100) = fVar1;
    *(float *)(iVar2 + 0x60) = fVar1;
    *(float *)(iVar2 + 0x5c) = fVar1;
    *(float *)(iVar2 + 0x70) = fVar1;
    *(float *)(iVar2 + 0x6c) = fVar1;
    *(float *)(iVar2 + 0x68) = fVar1;
    FUN_8000443c(iVar2,0,0x170);
    *(undefined4 *)(iVar2 + 0x164) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x168) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x16c) = 0;
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  *(int **)*param_1 = param_2;
  return;
}



// ===== 800f71c0 FUN_800f71c0 =====

void FUN_800f71c0(int *param_1,int param_2)

{
  float fVar1;
  
  *param_1 = param_2;
  fVar1 = FLOAT_80573bd0;
  if (param_2 != 0) {
    *(float *)(param_2 + 0x14) = FLOAT_80573bd0;
    *(float *)(param_2 + 0x10) = fVar1;
    *(float *)(param_2 + 0xc) = fVar1;
    *(float *)(param_2 + 0x20) = fVar1;
    *(float *)(param_2 + 0x1c) = fVar1;
    *(float *)(param_2 + 0x18) = fVar1;
    *(float *)(param_2 + 0x3c) = fVar1;
    *(float *)(param_2 + 0x38) = fVar1;
    *(float *)(param_2 + 0x34) = fVar1;
    *(float *)(param_2 + 0x48) = fVar1;
    *(float *)(param_2 + 0x44) = fVar1;
    *(float *)(param_2 + 0x40) = fVar1;
    *(float *)(param_2 + 100) = fVar1;
    *(float *)(param_2 + 0x60) = fVar1;
    *(float *)(param_2 + 0x5c) = fVar1;
    *(float *)(param_2 + 0x70) = fVar1;
    *(float *)(param_2 + 0x6c) = fVar1;
    *(float *)(param_2 + 0x68) = fVar1;
    FUN_8000443c(param_2,0,0x170);
    *(undefined4 *)(param_2 + 0x164) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x168) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x16c) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
  }
  *(undefined4 *)*param_1 = 0;
  return;
}



// ===== 800f7294 FUN_800f7294 =====

void FUN_800f7294(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,(int)puVar1);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),(int)puVar1);
        }
      }
      else {
        FUN_80040e98(*piVar2,(int)puVar1);
      }
    }
    *param_1 = 0;
  }
  return;
}



// ===== 800f7324 FUN_800f7324 =====

void FUN_800f7324(int *param_1)

{
  FUN_800f67a8(*param_1);
  return;
}



// ===== 800f732c FUN_800f732c =====

void FUN_800f732c(int *param_1,int param_2)

{
  FUN_800f680c(*param_1,param_2);
  return;
}



// ===== 800f7334 FUN_800f7334 =====

void FUN_800f7334(int *param_1)

{
  FUN_800f69cc(*param_1);
  return;
}



// ===== 800f733c FUN_800f733c =====

void FUN_800f733c(int *param_1,float *param_2,uint param_3,int param_4)

{
  FUN_800f6cd0(*param_1,param_2,param_3,param_4);
  return;
}



// ===== 800f7344 FUN_800f7344 =====

void FUN_800f7344(int *param_1,float *param_2,uint param_3,int param_4)

{
  FUN_800f6dac(*param_1,param_2,param_3,param_4);
  return;
}



// ===== 800f734c FUN_800f734c =====

void FUN_800f734c(int *param_1,undefined4 param_2)

{
  FUN_800f6e88(*param_1,param_2);
  return;
}



// ===== 800f7354 FUN_800f7354 =====

void FUN_800f7354(int *param_1,undefined4 param_2)

{
  FUN_800f6e98(*param_1,param_2);
  return;
}



// ===== 800f735c FUN_800f735c =====

void FUN_800f735c(int *param_1)

{
  FUN_800f6ea8(*param_1);
  return;
}



// ===== 800f7364 FUN_800f7364 =====

void FUN_800f7364(double param_1,int *param_2,uint param_3)

{
  FUN_800f6eb8(param_1,*param_2,param_3);
  return;
}



// ===== 800f736c FUN_800f736c =====

void FUN_800f736c(double param_1,double param_2,int *param_3,undefined4 param_4)

{
  FUN_800f6f6c(param_1,param_2,*param_3,param_4);
  return;
}



// ===== 800f7374 FUN_800f7374 =====

void FUN_800f7374(int *param_1,undefined4 *param_2)

{
  FUN_800f7018(*param_1,param_2);
  return;
}



// ===== 800f737c FUN_800f737c =====

void FUN_800f737c(int *param_1)

{
  FUN_800f6b10(*param_1);
  return;
}



// ===== 800f7384 FUN_800f7384 =====

void FUN_800f7384(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  param_1[2] = 0;
  *param_1 = &DAT_80360478;
  param_1[4] = 0;
  return;
}



// ===== 800f73a4 FUN_800f73a4 =====

void FUN_800f73a4(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &DAT_80360478;
  param_1[4] = 0;
  return;
}



// ===== 800f73c4 FUN_800f73c4 =====

undefined4
FUN_800f73c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800f73f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,DAT_80571178,
               DAT_8057117c,param_12,param_13,param_14,param_15,param_16);
  return 1;
}



// ===== 800f73f0 FUN_800f73f0 =====

void FUN_800f73f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  uVar14 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar14 >> 0x20);
  uVar4 = param_11;
  uVar6 = FUN_801e5980();
  FUN_80050c04(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,extraout_r4,uVar4,
               param_12,param_13,param_14,param_15,param_16);
  FUN_80121510(-0x7fb46180);
  iVar5 = 1;
  dVar7 = (double)FLOAT_80573be4;
  uVar6 = FUN_80059c9c((double)FLOAT_80573be0,dVar7);
  switch((int)uVar14) {
  case 0:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0xcd0);
    if (iVar2 != 0) {
      FUN_800f99a8(iVar2);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 1:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar5 = FUN_801b39d8(puVar3,0x68c);
    if (iVar5 != 0) {
      *(undefined **)(iVar5 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar5 + 4));
      *(undefined **)(iVar5 + 0x40) = &DAT_80363470;
      FUN_801e6108((undefined4 *)(iVar5 + 0x44));
      FUN_801e6108((undefined4 *)(iVar5 + 0xb8));
      FUN_801e6108((undefined4 *)(iVar5 + 300));
      FUN_80129f3c((int *)(iVar5 + 0x1a0));
      FUN_80119b14((undefined4 *)(iVar5 + 0x1e8));
      FUN_800f82d0((undefined4 *)(iVar5 + 0x5f0));
      FUN_801f0da4(iVar5 + 0x638);
    }
    *(int *)(iVar1 + 0x10) = iVar5;
    iVar5 = 0;
    break;
  case 2:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0xf28);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_803632f0;
      FUN_80119b14((undefined4 *)(iVar2 + 0x44));
      FUN_8014aea0(iVar2 + 0x44c);
      FUN_80208f44(iVar2 + 0x5c8);
      FUN_80190c4c(iVar2 + 0x5e0);
      FUN_801884f4((int *)(iVar2 + 0x7b4));
      FUN_80255624(iVar2 + 0xb9c,&LAB_8020eeec,FUN_8020ef0c,0x38,3);
      uVar6 = FUN_80255624(iVar2 + 0xc50,FUN_80161490,FUN_800f7ba4,0x168,2);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 3:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0xddc);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_803630d0;
      FUN_80119b14((undefined4 *)(iVar2 + 0x44));
      FUN_80163efc((undefined4 *)(iVar2 + 0x474));
      FUN_800f82d0((undefined4 *)(iVar2 + 0x480));
      FUN_80255624(iVar2 + 0x4d4,FUN_801e6108,FUN_801e6158,0x74,2);
      *(undefined4 *)(iVar2 + 0x468) = 0;
      *(undefined4 *)(iVar2 + 0x46c) = 0;
      *(undefined4 *)(iVar2 + 0x470) = 0;
      *(undefined4 *)(iVar2 + 0x5c0) = 0;
      *(undefined4 *)(iVar2 + 0x5bc) = 0;
      FUN_8014aea0(iVar2 + 0x5c8);
      FUN_80190c4c(iVar2 + 0x744);
      FUN_80208f44(iVar2 + 0x914);
      FUN_80123a00(iVar2 + 0x92c);
      uVar6 = FUN_80255624(iVar2 + 0xd1c,&LAB_8020eeec,FUN_8020ef0c,0x38,3);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 4:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0x8f8);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_803639c8;
      FUN_80119b14((undefined4 *)(iVar2 + 0x48));
      FUN_80221a28(iVar2 + 0x464);
      FUN_80190c4c(iVar2 + 0x47c);
      FUN_8014aea0(iVar2 + 0x64c);
      uVar6 = FUN_80255624(iVar2 + 0x7c8,&LAB_8020eeec,FUN_8020ef0c,0x38,5);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 5:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0xd44);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_80363798;
      FUN_8012fb58((int *)(iVar2 + 0x44));
      FUN_80119b14((undefined4 *)(iVar2 + 0x900));
      FUN_800f82d0((undefined4 *)(iVar2 + 0xd08));
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 6:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0x89c);
    if (iVar2 != 0) {
      FUN_8012b688(iVar2);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 7:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0x5fc);
    if (iVar2 != 0) {
      *(undefined **)(iVar2 + 0x40) = &DAT_8036045c;
      FUN_800f82d0((undefined4 *)(iVar2 + 4));
      *(undefined **)(iVar2 + 0x40) = &DAT_80363cc8;
      FUN_80255624(iVar2 + 0x68,FUN_8013aebc,FUN_800f7c1c,0x8c,2);
      FUN_80119b14((undefined4 *)(iVar2 + 0x198));
      uVar6 = FUN_80163efc((undefined4 *)(iVar2 + 0x5a4));
      FUN_800f82d0((undefined4 *)(iVar2 + 0x5b0));
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 8:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar5 = FUN_801b39d8(puVar3,0x7a4);
    if (iVar5 != 0) {
      FUN_801388f8(iVar5);
    }
    *(int *)(iVar1 + 0x10) = iVar5;
    iVar5 = 0;
    break;
  case 9:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar2 = FUN_801b39d8(puVar3,0x31c);
    if (iVar2 != 0) {
      FUN_8012a504(iVar2);
    }
    *(int *)(iVar1 + 0x10) = iVar2;
    break;
  case 10:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar5 = FUN_801b39d8(puVar3,0x88);
    if (iVar5 != 0) {
      FUN_80220f0c(iVar5);
    }
    *(int *)(iVar1 + 0x10) = iVar5;
    iVar5 = 0;
    break;
  case 0xb:
    puVar3 = (undefined4 *)FUN_801b3a7c(0);
    iVar5 = FUN_801b39d8(puVar3,0x15d8);
    if (iVar5 != 0) {
      FUN_8021d7c4(iVar5);
    }
    *(int *)(iVar1 + 0x10) = iVar5;
    iVar5 = 0;
  }
  FUN_801c0ef8(uVar6,dVar7,param_3,param_4,param_5,param_6,param_7,param_8,iVar5);
  dVar12 = (double)DAT_803d2790;
  dVar8 = (double)DAT_803d27a0;
  dVar13 = (double)DAT_803d278c;
  dVar11 = (double)DAT_803d2794;
  dVar10 = (double)DAT_803d2798;
  dVar9 = (double)DAT_803d279c;
  dVar7 = (double)DAT_803d27a4;
  local_28 = DAT_803d2780;
  local_24 = DAT_803d2784;
  local_20 = DAT_803d2788;
  local_1c = DAT_803d278c;
  local_38 = DAT_803d2790;
  local_34 = DAT_803d2794;
  local_30 = DAT_803d2798;
  local_2c = DAT_803d279c;
  local_48 = DAT_803d27a0;
  local_44 = DAT_803d27a4;
  local_40 = DAT_803d27a8;
  local_3c = DAT_803d27ac;
  FUN_801bfd64(DAT_80571398,DAT_805710e8,DAT_805710ec,(uint)&local_28,(uint)&local_38,
               (uint)&local_48);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  if ((DAT_8057118c & 2) != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
    DAT_8057118c = DAT_8057118c & 0xfffffffd;
  }
  FUN_801944a8((uint *)&DAT_804d9048);
  FUN_801ebb90();
  uVar6 = (**(code **)(*(int *)(*(int *)(iVar1 + 0x10) + 0x40) + 0xc))
                    (*(int *)(iVar1 + 0x10),param_11);
  FUN_801e5998(uVar6,dVar7,dVar8,dVar9,dVar10,dVar11,dVar12,dVar13);
  FUN_80255a54();
  return;
}



// ===== 800f79f4 FUN_800f79f4 =====

void FUN_800f79f4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 800f7a2c FUN_800f7a2c =====

int FUN_800f7a2c(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 800f7a7c FUN_800f7a7c =====

int FUN_800f7a7c(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 800f7ac8 FUN_800f7ac8 =====

int FUN_800f7ac8(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x84,FUN_801e6158,0x74,2);
    FUN_80163f08(param_1 + 0x24,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 800f7b3c FUN_800f7b3c =====

int FUN_800f7b3c(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1 + 0x50,FUN_80163f08,0xc,0xe), 0 < param_2)) {
    FUN_8014af6c(param_1);
  }
  return param_1;
}



// ===== 800f7ba4 FUN_800f7ba4 =====

undefined4 * FUN_800f7ba4(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x59] = &DAT_80360450;
    FUN_8007ae84(param_1);
    if (param_1 != (undefined4 *)0x0) {
      FUN_8007ae30(param_1,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 800f7c1c FUN_800f7c1c =====

int FUN_800f7c1c(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_801f0de8(param_1 + 0x30,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 800f7c84 FUN_800f7c84 =====

undefined4
FUN_800f7c84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  double dVar4;
  
  uVar2 = 0;
  uVar3 = FUN_801e6900();
  FUN_801e5998(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (*(int *)(param_9 + 0x10) != 0) {
    iVar1 = FUN_80059e38();
    if ((iVar1 != 0) &&
       (iVar1 = (**(code **)(*(int *)(*(int *)(param_9 + 0x10) + 0x40) + 0x10))(), iVar1 == 0)) {
      (**(code **)(*(int *)(*(int *)(param_9 + 0x10) + 0x40) + 0x14))();
      iVar1 = *(int *)(param_9 + 0x10);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x40) + 8))(iVar1,1);
      }
      dVar4 = (double)FLOAT_80573be0;
      *(undefined4 *)(param_9 + 0x10) = 0;
      FUN_80059c9c(dVar4,(double)FLOAT_80573be4);
    }
    if (*(int *)(param_9 + 0x10) != 0) {
      (**(code **)(*(int *)(*(int *)(param_9 + 0x10) + 0x40) + 0x18))();
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 800f7d74 FUN_800f7d74 =====

undefined4
FUN_800f7d74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,char *param_11,int *param_12,undefined4 param_13,undefined4 param_14
            ,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint extraout_r4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar2;
  ulonglong uVar3;
  
  uVar2 = FUN_8012151c(-0x7fb46180);
  uVar2 = FUN_80161c70(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_801ebec0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = FUN_801945bc(-0x7fb26fb8);
  uVar3 = (ulonglong)extraout_r4;
  if (DAT_80571398 != (uint *)0x0) {
    DAT_805706e0 = FUN_801bfde0((int)DAT_80571398);
    DAT_80571180 = FUN_801bfde8((int)DAT_80571398);
    FUN_801bfc68(DAT_80571398);
    uVar3 = FUN_801c0f64();
    uVar2 = extraout_f1_00;
  }
  uVar1 = (uint)(uVar3 >> 0x20);
  if (*(int *)(param_9 + 0xc) != 0) {
    uVar1 = DAT_8057118c | 2;
    DAT_8057118c = uVar1;
    *(undefined4 *)(param_9 + 0xc) = 0;
  }
  thunk_FUN_801e5d74(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,(int)uVar3,
                     param_11,param_12,param_13,param_14,param_15,param_16);
  return 1;
}



// ===== 800f7e14 FUN_800f7e14 =====

int * FUN_800f7e14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80275974(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_9 + 6,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_802761b0((int)(param_9 + 6),&DAT_80338ff8,param_9 + 1);
  param_9[5] = param_9[3];
  FUN_800f7f90(param_9);
  return param_9;
}



// ===== 800f7e70 FUN_800f7e70 =====

void FUN_800f7e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_800f7fec(param_9,param_10);
  FUN_800f7ea8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar1,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800f7ea8 FUN_800f7ea8 =====

void FUN_800f7ea8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int aiStack_18 [6];
  
  FUN_80275a14(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x18,
               param_10,aiStack_18,param_12,param_13,param_14,param_15,param_16);
  FUN_80276134(aiStack_18);
  return;
}



// ===== 800f7ed8 FUN_800f7ed8 =====

bool FUN_800f7ed8(int *param_1,char *param_2)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = FUN_80276158((int)(param_1 + 6),param_2);
  if (iVar1 != 0) {
    FUN_802761b0((int)(param_1 + 6),&DAT_80338ff8,param_1 + 1);
    param_1[5] = param_1[3];
    FUN_800f7f90(param_1);
  }
  return iVar1 != 0;
}



// ===== 800f7f48 FUN_800f7f48 =====

bool FUN_800f7f48(int *param_1,uint param_2)

{
  char *pcVar1;
  bool bVar2;
  
  pcVar1 = (char *)FUN_800f7fec((int)param_1,param_2);
  bVar2 = FUN_800f7ed8(param_1,pcVar1);
  return bVar2;
}



// ===== 800f7f80 FUN_800f7f80 =====

bool FUN_800f7f80(int *param_1)

{
  bool bVar1;
  
  bVar1 = FUN_800f7ed8(param_1,&DAT_80338ffa);
  return bVar1;
}



// ===== 800f7f90 FUN_800f7f90 =====

void FUN_800f7f90(int *param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_18 [4];
  
  iVar2 = 0;
  param_1[3] = param_1[5];
  while (iVar1 = FUN_8027622c(param_1 + 1,aiStack_18), iVar1 != 0) {
    iVar2 = iVar2 + 1;
  }
  *param_1 = iVar2;
  return;
}



// ===== 800f7fec FUN_800f7fec =====

int FUN_800f7fec(int param_1,uint param_2)

{
  uint uVar1;
  int aiStack_28 [3];
  uint *local_1c;
  
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x14);
  for (uVar1 = 0; uVar1 <= param_2; uVar1 = uVar1 + 1) {
    FUN_8027622c((int *)(param_1 + 4),aiStack_28);
  }
  FUN_8025bd34((uint *)(param_1 + 0x34),local_1c);
  return param_1 + 0x34;
}



// ===== 800f8060 FUN_800f8060 =====

undefined4 FUN_800f8060(int param_1,uint param_2,char *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  
  if (param_3 == (char *)0x0) {
    uVar1 = 1;
  }
  else if (*param_3 == '\0') {
    uVar1 = 0;
  }
  else {
    pcVar2 = (char *)FUN_800f7fec(param_1,param_2);
    while( true ) {
      if (*pcVar2 != *param_3) break;
      if (*param_3 == '\0') {
        return 1;
      }
      if (*pcVar2 == '\0') {
        return 0;
      }
      pcVar2 = pcVar2 + 1;
      param_3 = param_3 + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 800f80f8 FUN_800f80f8 =====

void FUN_800f80f8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 800f8130 FUN_800f8130 =====

void FUN_800f8130(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return;
}



// ===== 800f8170 FUN_800f8170 =====

undefined4 * FUN_800f8170(undefined4 *param_1,uint *param_2)

{
  *param_1 = &DAT_80360498;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_8000443c((int)(param_1 + 1),0,0x10);
  if (param_2 != (uint *)0x0) {
    FUN_8025bd34(param_1 + 1,param_2);
  }
  return param_1;
}



// ===== 800f81e4 FUN_800f81e4 =====

void FUN_800f81e4(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  *(int *)(param_2 + 0x18) = param_1;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) != 0) {
    *(int *)(*(int *)(param_1 + 0x14) + 0x18) = param_2;
  }
  *(int *)(param_1 + 0x14) = param_2;
  return;
}



// ===== 800f8210 FUN_800f8210 =====

void FUN_800f8210(int *param_1)

{
  (**(code **)(*param_1 + 0x14))();
  *(int *)(param_1[5] + 0x18) = param_1[6];
  *(int *)(param_1[6] + 0x14) = param_1[5];
  param_1[5] = 0;
  param_1[6] = 0;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1,1);
  }
  return;
}



// ===== 800f8290 FUN_800f8290 =====

int FUN_800f8290(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800f82d0 FUN_800f82d0 =====

undefined4 * FUN_800f82d0(undefined4 *param_1)

{
  FUN_800f8170(param_1 + 1,(uint *)0x0);
  FUN_800f8170(param_1 + 8,(uint *)0x0);
  param_1[7] = param_1 + 8;
  *param_1 = 0;
  param_1[0xd] = param_1 + 1;
  return param_1;
}



// ===== 800f832c FUN_800f832c =====

void FUN_800f832c(undefined4 *param_1,int *param_2)

{
  *param_1 = param_2;
                    /* WARNING: Could not recover jumptable at 0x800f8340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0xc))(param_2);
  return;
}



// ===== 800f8348 FUN_800f8348 =====

void FUN_800f8348(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_800f83f4(param_1,param_2);
  *param_1 = piVar1;
  (**(code **)(*piVar1 + 0xc))();
  return;
}



// ===== 800f8388 FUN_800f8388 =====

void FUN_800f8388(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[7];
  while (piVar2 != param_1 + 8) {
    piVar1 = (int *)piVar2[6];
    FUN_800f8210(piVar2);
    piVar2 = piVar1;
  }
  *param_1 = 0;
  param_1[7] = param_1 + 8;
  param_1[0xd] = param_1 + 1;
  return;
}



// ===== 800f83f4 FUN_800f83f4 =====

void FUN_800f83f4(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  if (param_2 < 1) {
    return;
  }
  if (8 < param_2) {
    bVar1 = false;
    if ((-1 < param_2) && (param_2 < 0x7fffffff)) {
      bVar1 = true;
    }
    if ((bVar1) && (uVar4 = param_2 - 1U >> 3, 0 < param_2 + -8)) {
      do {
        iVar3 = iVar3 + 8;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  iVar2 = param_2 - iVar3;
  if (param_2 <= iVar3) {
    return;
  }
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 800f848c FUN_800f848c =====

int FUN_800f848c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return -1;
  }
  iVar1 = -1;
  iVar3 = 0;
  for (iVar2 = *(int *)(param_1 + 0x1c); iVar2 != param_1 + 0x20; iVar2 = *(int *)(iVar2 + 0x18)) {
    if (param_2 == iVar2) {
      iVar1 = iVar3;
    }
    iVar3 = iVar3 + 1;
  }
  return iVar1;
}



// ===== 800f84d0 FUN_800f84d0 =====

void FUN_800f84d0(int *param_1)

{
  FUN_800f848c((int)param_1,*param_1);
  return;
}



// ===== 800f84d8 FUN_800f84d8 =====

void FUN_800f84d8(int *param_1,int *param_2)

{
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 0x14))();
  }
  *param_1 = (int)param_2;
  (**(code **)(*param_2 + 0xc))(param_2);
  return;
}



// ===== 800f8544 FUN_800f8544 =====

void FUN_800f8544(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_800f83f4(param_1,param_2);
  FUN_800f84d8(param_1,piVar1);
  return;
}



// ===== 800f857c FUN_800f857c =====

undefined4 FUN_800f857c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((int *)*param_1 == (int *)0x0) ||
     (iVar1 = (**(code **)(*(int *)*param_1 + 0x10))(), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x14))();
    if (param_2 != 0) {
      FUN_800f8388(param_1);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800f8610 FUN_800f8610 =====

void FUN_800f8610(int *param_1)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800f8628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x20))();
  return;
}



// ===== 800f8634 FUN_800f8634 =====

void FUN_800f8634(int *param_1)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800f864c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x18))();
  return;
}



// ===== 800f8658 FUN_800f8658 =====

void FUN_800f8658(int param_1,int param_2)

{
  FUN_800f81e4(param_1 + 0x20,param_2);
  return;
}



// ===== 800f8664 FUN_800f8664 =====

undefined4 FUN_800f8664(char *param_1,char *param_2)

{
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return 0;
  }
  while( true ) {
    if (*param_1 != *param_2) {
      return 0;
    }
    if (*param_1 == '\0') break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return 1;
}



// ===== 800f86b8 FUN_800f86b8 =====

undefined4 FUN_800f86b8(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return 0;
  }
  do {
    pcVar1 = param_1;
    pcVar2 = param_2;
    while( true ) {
      if (*pcVar1 != *pcVar2) break;
      pcVar1 = pcVar1 + 1;
      pcVar2 = pcVar2 + 1;
      if (*pcVar1 == '\0') {
        return 1;
      }
      if (*pcVar2 == '\0') {
        return 0;
      }
    }
    param_2 = param_2 + 1;
    if (*param_2 == '\0') {
      return 0;
    }
  } while( true );
}



// ===== 800f8734 FUN_800f8734 =====

void FUN_800f8734(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar5 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar1 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar10 = param_3 - 1U >> 3;
        iVar4 = param_3 + -1;
        if (0 < param_3 + -8) {
          do {
            iVar9 = param_1 / 10 + (param_1 >> 0x1f);
            iVar3 = iVar9 - (iVar9 >> 0x1f);
            param_2[iVar4 - iVar5] =
                 (char)param_1 + ((char)iVar9 - (char)(iVar9 >> 0x1f)) * -10 + '0';
            iVar6 = iVar3 / 10 + (iVar3 >> 0x1f);
            iVar9 = iVar6 - (iVar6 >> 0x1f);
            param_2[(-2 - iVar5) + param_3] =
                 (char)iVar3 + ((char)iVar6 - (char)(iVar6 >> 0x1f)) * -10 + '0';
            iVar6 = iVar9 / 10 + (iVar9 >> 0x1f);
            iVar3 = iVar6 - (iVar6 >> 0x1f);
            param_2[iVar4 - (iVar5 + 2)] =
                 (char)iVar9 + ((char)iVar6 - (char)(iVar6 >> 0x1f)) * -10 + '0';
            iVar6 = iVar3 / 10 + (iVar3 >> 0x1f);
            iVar9 = iVar6 - (iVar6 >> 0x1f);
            param_2[iVar4 - (iVar5 + 3)] =
                 (char)iVar3 + ((char)iVar6 - (char)(iVar6 >> 0x1f)) * -10 + '0';
            iVar6 = iVar9 / 10 + (iVar9 >> 0x1f);
            iVar3 = iVar6 - (iVar6 >> 0x1f);
            param_2[iVar4 - (iVar5 + 4)] =
                 (char)iVar9 + ((char)iVar6 - (char)(iVar6 >> 0x1f)) * -10 + '0';
            iVar9 = iVar3 / 10 + (iVar3 >> 0x1f);
            param_2[iVar4 - (iVar5 + 5)] =
                 (char)iVar3 + ((char)iVar9 - (char)(iVar9 >> 0x1f)) * -10 + '0';
            iVar7 = iVar5 + 6;
            iVar6 = iVar5 + 7;
            iVar9 = iVar9 - (iVar9 >> 0x1f);
            iVar5 = iVar5 + 8;
            iVar8 = iVar9 / 10 + (iVar9 >> 0x1f);
            iVar3 = iVar8 - (iVar8 >> 0x1f);
            param_2[iVar4 - iVar7] = (char)iVar9 + ((char)iVar8 - (char)(iVar8 >> 0x1f)) * -10 + '0'
            ;
            iVar9 = iVar3 / 10 + (iVar3 >> 0x1f);
            param_1 = iVar9 - (iVar9 >> 0x1f);
            param_2[iVar4 - iVar6] = (char)iVar3 + ((char)iVar9 - (char)(iVar9 >> 0x1f)) * -10 + '0'
            ;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
    }
    iVar4 = param_3 - iVar5;
    if (iVar5 < param_3) {
      do {
        iVar9 = (param_3 + -1) - iVar5;
        iVar5 = iVar5 + 1;
        iVar3 = param_1 / 10 + (param_1 >> 0x1f);
        cVar2 = (char)param_1;
        param_1 = iVar3 - (iVar3 >> 0x1f);
        param_2[iVar9] = cVar2 + ((char)iVar3 - (char)(iVar3 >> 0x1f)) * -10 + '0';
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  iVar5 = param_3 + -1;
  if (0 < iVar5) {
    do {
      if (*param_2 != '0') {
        return;
      }
      *param_2 = ' ';
      param_2 = param_2 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



// ===== 800f89c4 FUN_800f89c4 =====

int FUN_800f89c4(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar2 = iVar2 * 10;
      iVar1 = (int)*param_1;
      if (iVar1 != 0x20) {
        if (iVar1 == 0) {
          return iVar2;
        }
        iVar2 = iVar2 + iVar1 + -0x30;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar2;
}



// ===== 800f8a08 FUN_800f8a08 =====

int FUN_800f8a08(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return iVar2;
    }
    iVar3 = iVar2 * 10;
    if (cVar1 == 0x20) {
      iVar2 = 0;
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    else {
      iVar2 = iVar3 + cVar1 + -0x30;
    }
    param_1 = param_1 + 1;
  } while( true );
}



// ===== 800f8a4c FUN_800f8a4c =====

void FUN_800f8a4c(char *param_1,short *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
    if (cVar1 != 0x20) {
      iVar2 = iVar2 * 10 + (int)cVar1 + -0x30;
    }
  }
  FUN_800f8a84(iVar2,param_2,param_3);
  return;
}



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



// ===== 800f8d6c FUN_800f8d6c =====

int FUN_800f8d6c(uint param_1,uint param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short local_48 [34];
  
  local_48[0] = 0x30;
  local_48[1] = 0x30;
  local_48[2] = 0x30;
  local_48[3] = 0x30;
  local_48[4] = 0x30;
  local_48[5] = 0x30;
  local_48[6] = 0x30;
  local_48[7] = 0x30;
  local_48[8] = 0x30;
  local_48[9] = 0x30;
  local_48[10] = 0x30;
  local_48[0xb] = 0x30;
  local_48[0xc] = 0x30;
  local_48[0xd] = 0x30;
  local_48[0xe] = 0x30;
  local_48[0xf] = 0x30;
  local_48[0x10] = 0x30;
  local_48[0x11] = 0x30;
  local_48[0x12] = 0x30;
  local_48[0x13] = 0x30;
  local_48[0x14] = 0x30;
  local_48[0x15] = 0x30;
  local_48[0x16] = 0x30;
  local_48[0x17] = 0x30;
  local_48[0x18] = 0x30;
  local_48[0x19] = 0x30;
  local_48[0x1a] = 0x30;
  local_48[0x1b] = 0x30;
  local_48[0x1c] = 0x30;
  local_48[0x1d] = 0x30;
  local_48[0x1e] = 0x30;
  local_48[0x1f] = 0;
  if (param_1 == 0) {
    FUN_80004338(param_2,(uint)(local_48 + 0x1e),4);
    iVar4 = 0x1d;
  }
  else {
    psVar2 = local_48 + 0x1e;
    iVar4 = 0x1e;
    iVar3 = ((int)param_1 >> 0x1f ^ param_1) - ((int)param_1 >> 0x1f);
    while (iVar3 != 0) {
      iVar4 = iVar4 + -1;
      iVar1 = iVar3 / 10 + (iVar3 >> 0x1f);
      *psVar2 = (short)iVar3 + ((short)iVar1 - (short)(iVar1 >> 0x1f)) * -10 + 0x30;
      psVar2 = psVar2 + -1;
      iVar3 = iVar1 - (iVar1 >> 0x1f);
    }
    FUN_80004338(param_2,(uint)(local_48 + iVar4 + 1),(0x1f - iVar4) * 2);
  }
  return 0x1f - iVar4;
}



// ===== 800f8ebc FUN_800f8ebc =====

int FUN_800f8ebc(short *param_1,short *param_2,int param_3)

{
  short *psVar1;
  
  for (psVar1 = param_2;
      (*param_1 != 0 && ((param_3 < 1 || (((int)psVar1 - (int)param_2) / 2 <= param_3))));
      psVar1 = psVar1 + 1) {
    *psVar1 = *param_1;
    param_1 = param_1 + 1;
  }
  return ((int)psVar1 - (int)param_2) / 2;
}



// ===== 800f8f10 FUN_800f8f10 =====

void FUN_800f8f10(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    FUN_80100d00(param_1);
    iVar3 = param_2[4];
    uVar1 = (*(byte *)(iVar3 + 0xba) / 3) * 3 + 1;
    *(char *)(iVar3 + 0xba) =
         (char)uVar1 + (char)((ulonglong)((longlong)(int)(uVar1 & 0xff) * 0x55555556) >> 0x20) * -3
         + '\x03';
    FUN_80100db8(&local_28,param_1);
    *(undefined4 *)(iVar3 + 0x2c) = local_28;
    *(undefined4 *)(iVar3 + 0x30) = local_24;
    *(undefined4 *)(iVar3 + 0x34) = local_20;
    if (param_3 != 0) {
      uVar4 = FUN_80100fd8(param_1);
      local_34 = (undefined4)uVar4;
      *(undefined4 *)(iVar3 + 0x44) = local_38;
      *(undefined4 *)(iVar3 + 0x48) = local_34;
    }
    FUN_80101060(&local_1c,param_1);
    *(undefined4 *)(iVar3 + 0x38) = local_1c;
    *(undefined4 *)(iVar3 + 0x3c) = local_18;
    *(undefined4 *)(iVar3 + 0x40) = local_14;
    uVar2 = FUN_801010c4(param_1);
    *(byte *)(iVar3 + 0xbb) = *(byte *)(iVar3 + 0xbb) & 0xfd | 2;
    *(undefined1 *)(iVar3 + 0xb8) = uVar2;
    FUN_800fe6e4(param_2);
  }
  return;
}



// ===== 800f905c FUN_800f905c =====

/* WARNING: Removing unreachable block (ram,0x800f92c8) */
/* WARNING: Removing unreachable block (ram,0x800f920c) */
/* WARNING: Removing unreachable block (ram,0x800f9204) */
/* WARNING: Removing unreachable block (ram,0x800f9200) */
/* WARNING: Removing unreachable block (ram,0x800f91fc) */
/* WARNING: Removing unreachable block (ram,0x800f91f4) */
/* WARNING: Removing unreachable block (ram,0x800f91f0) */
/* WARNING: Removing unreachable block (ram,0x800f91ec) */
/* WARNING: Removing unreachable block (ram,0x800f91e4) */
/* WARNING: Removing unreachable block (ram,0x800f91e0) */
/* WARNING: Removing unreachable block (ram,0x800f91d8) */
/* WARNING: Removing unreachable block (ram,0x800f9198) */
/* WARNING: Removing unreachable block (ram,0x800f9190) */
/* WARNING: Removing unreachable block (ram,0x800f918c) */
/* WARNING: Removing unreachable block (ram,0x800f9188) */
/* WARNING: Removing unreachable block (ram,0x800f9180) */
/* WARNING: Removing unreachable block (ram,0x800f917c) */
/* WARNING: Removing unreachable block (ram,0x800f906c) */

void FUN_800f905c(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  double extraout_f1;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a0c();
  pfVar2 = (float *)((ulonglong)uVar7 >> 0x20);
  piVar4 = (int *)uVar7;
  if ((piVar4 != (int *)0x0) && (param_3 != (int *)0x0)) {
    dVar6 = extraout_f1;
    FUN_80100d00(piVar4);
    iVar5 = param_3[4];
    uVar1 = (*(byte *)(iVar5 + 0xba) / 3) * 3 + 1;
    *(char *)(iVar5 + 0xba) =
         (char)uVar1 + (char)((ulonglong)((longlong)(int)(uVar1 & 0xff) * 0x55555556) >> 0x20) * -3
         + '\x03';
    local_4c = *(float *)(iVar5 + 0x90);
    local_3c = *(float *)(iVar5 + 0xa0);
    local_2c = *(float *)(iVar5 + 0xb0);
    local_58 = *(undefined4 *)(iVar5 + 0x84);
    local_54 = *(undefined4 *)(iVar5 + 0x88);
    local_50 = *(undefined4 *)(iVar5 + 0x8c);
    local_48 = *(undefined4 *)(iVar5 + 0x94);
    local_44 = *(undefined4 *)(iVar5 + 0x98);
    local_40 = *(undefined4 *)(iVar5 + 0x9c);
    local_38 = *(undefined4 *)(iVar5 + 0xa4);
    local_34 = *(undefined4 *)(iVar5 + 0xa8);
    local_30 = *(undefined4 *)(iVar5 + 0xac);
    *pfVar2 = local_4c;
    pfVar2[1] = local_3c;
    pfVar2[2] = local_2c;
    FUN_80100db8(&local_8c,piVar4);
    local_80 = local_8c - *pfVar2;
    local_7c = fStack_88 - pfVar2[1];
    local_78 = local_84 - pfVar2[2];
    local_68 = local_80;
    local_64 = local_7c;
    local_60 = local_78;
    if (local_78 * local_78 + local_80 * local_80 + local_7c * local_7c <= (float)(dVar6 * dVar6)) {
      FUN_80100db8(&local_98,piVar4);
      *pfVar2 = local_98;
      pfVar2[1] = local_94;
      pfVar2[2] = local_90;
    }
    else {
      FUN_802343e4(&local_68,&local_68);
      local_68 = (float)((double)local_68 * dVar6);
      local_64 = (float)((double)local_64 * dVar6);
      local_60 = (float)((double)local_60 * dVar6);
      *pfVar2 = *pfVar2 + local_68;
      pfVar2[1] = pfVar2[1] + local_64;
      pfVar2[2] = pfVar2[2] + local_60;
    }
    *(float *)(iVar5 + 0x2c) = *pfVar2;
    *(float *)(iVar5 + 0x30) = pfVar2[1];
    *(float *)(iVar5 + 0x34) = pfVar2[2];
    if (param_4 != 0) {
      uVar7 = FUN_80100fd8(piVar4);
      local_a4 = (undefined4)uVar7;
      *(undefined4 *)(iVar5 + 0x44) = local_a8;
      *(undefined4 *)(iVar5 + 0x48) = local_a4;
    }
    FUN_80101060(&local_74,piVar4);
    *(undefined4 *)(iVar5 + 0x38) = local_74;
    *(undefined4 *)(iVar5 + 0x3c) = local_70;
    *(undefined4 *)(iVar5 + 0x40) = local_6c;
    uVar3 = FUN_801010c4(piVar4);
    *(byte *)(iVar5 + 0xbb) = *(byte *)(iVar5 + 0xbb) & 0xfd | 2;
    *(undefined1 *)(iVar5 + 0xb8) = uVar3;
    FUN_800fe6e4(param_3);
  }
  FUN_80255a58();
  return;
}



// ===== 800f92e8 FUN_800f92e8 =====

int * FUN_800f92e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar4;
  
  uVar2 = 0;
  iVar3 = 0;
  piVar1 = FUN_80100244(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb462d0,
                        param_9,0,0,in_r7,in_r8,in_r9,in_r10);
  piVar1[0x3d] = 1;
  piVar4 = (int *)piVar1[0x3c];
  FUN_800f7f80(piVar4);
  FUN_800f7f48(piVar4,0);
  FUN_800f7ed8(piVar4,&DAT_80339018);
  piVar1 = FUN_800ffe38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,
                        (uint *)s_top_brlyt_8033901d,uVar2,iVar3,in_r7,in_r8,in_r9,in_r10);
  piVar1[0x34] = 1;
  piVar1[0x35] = 1;
  FUN_801030f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fa8edb0,
               (int)piVar1,uVar2,iVar3,in_r7,in_r8,in_r9,in_r10);
  return piVar1;
}



// ===== 800f939c FUN_800f939c =====

void FUN_800f939c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80100244(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb462d0,param_9,
               param_10,param_11,param_9,param_14,param_15,param_16);
  return;
}



// ===== 800f93bc FUN_800f93bc =====

int * FUN_800f93bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_9 + 0xf0);
  *(undefined4 *)(param_9 + 0xf4) = 1;
  FUN_800f7f80(piVar1);
  FUN_800f7f48(piVar1,0);
  FUN_800f7ed8(piVar1,&DAT_80339018);
  piVar1 = FUN_800ffe38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (uint *)s_top_brlyt_8033901d,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  piVar1[0x34] = 1;
  piVar1[0x35] = 1;
  FUN_801030f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fa8edb0,
               (int)piVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  return piVar1;
}



// ===== 800f9458 FUN_800f9458 =====

int * FUN_800f9458(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9,char *param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = FUN_8010034c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb462d0,
                        param_9,param_10,param_11,param_9,param_14,param_15,param_16);
  puVar1[0x3d] = 1;
  piVar2 = (int *)puVar1[0x3c];
  FUN_800f7f80(piVar2);
  FUN_800f7f48(piVar2,0);
  FUN_800f7ed8(piVar2,&DAT_80339018);
  piVar2 = FUN_800ffe38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar1,
                        (uint *)s_top_brlyt_8033901d,param_10,param_11,param_9,param_14,param_15,
                        param_16);
  piVar2[0x34] = 1;
  piVar2[0x35] = 1;
  FUN_801030f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fa8edb0,
               (int)piVar2,param_10,param_11,param_9,param_14,param_15,param_16);
  return piVar2;
}



// ===== 800f9514 FUN_800f9514 =====

undefined4 FUN_800f9514(short *param_1,short *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == (short *)0x0) || (param_2 == (short *)0x0)) {
    return 0;
  }
  if ((*param_1 == *param_2) && (*(char *)((int)param_1 + 3) == *(char *)((int)param_2 + 3))) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 800f955c FUN_800f955c =====

void FUN_800f955c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  
  if (DAT_80571240 == '\0') {
    DAT_80571244 = 0x2e8;
    uRam80571246 = 1;
    uRam80571247 = 1;
    DAT_80571240 = '\x01';
  }
  uVar2 = uRam80571247;
  uVar1 = uRam80571246;
  (&DAT_8049917c)[param_1 * 3] = DAT_80571244;
  (&DAT_8049917e)[param_1 * 6] = uVar1;
  (&DAT_8049917f)[param_1 * 6] = uVar2;
  return;
}



// ===== 800f95b4 FUN_800f95b4 =====

void FUN_800f95b4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short local_38;
  undefined1 local_36;
  undefined1 local_35;
  
  iVar4 = 0;
  iVar6 = 0;
  do {
    if (*(short *)((int)&DAT_8049917c + iVar6) != 0x2e8) {
      bVar1 = false;
      iVar3 = 0;
      iVar5 = 0;
      do {
        iVar2 = FUN_800f9514((short *)((int)&DAT_8049917c + iVar6),
                             (short *)((int)&DAT_80499240 + iVar5));
        if (iVar2 != 0) {
          bVar1 = true;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar3 < 0x3c);
      if (!bVar1) {
        local_38 = 0x2e8;
        local_36 = 1;
        local_35 = 1;
        iVar3 = FUN_8006bc2c(DAT_804863d8,0,&local_38);
        if (iVar3 == 0) {
          FUN_800f955c(iVar4);
        }
        else {
          iVar3 = FUN_800f9514(&local_38,(short *)((int)&DAT_8049917c + iVar6));
          if (iVar3 == 0) {
            FUN_800f955c(iVar4);
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 6;
    if (7 < iVar4) {
      return;
    }
  } while( true );
}



// ===== 800f96a8 FUN_800f96a8 =====

void FUN_800f96a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800f96b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x10),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 800f96b0 FUN_800f96b0 =====

void FUN_800f96b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 in_stack_ffffffd8;
  
  uVar2 = FUN_802e4518(param_9,param_10);
  for (puVar1 = *(undefined4 **)(param_9 + 0x14); puVar1 != (undefined4 *)(param_9 + 0x14);
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
      uVar2 = FUN_802e41c0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (puVar1 + -1 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
      uVar2 = FUN_802e41c0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    uVar2 = FUN_800f96b0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(puVar1 + -1),param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  }
  return;
}



// ===== 800f974c FUN_800f974c =====

/* WARNING: Removing unreachable block (ram,0x800f9990) */
/* WARNING: Removing unreachable block (ram,0x800f9988) */
/* WARNING: Removing unreachable block (ram,0x800f9980) */
/* WARNING: Removing unreachable block (ram,0x800f9978) */
/* WARNING: Removing unreachable block (ram,0x800f9788) */
/* WARNING: Removing unreachable block (ram,0x800f9780) */
/* WARNING: Removing unreachable block (ram,0x800f9778) */
/* WARNING: Removing unreachable block (ram,0x800f9770) */

void FUN_800f974c(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar5;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float afStack_b0 [12];
  float afStack_80 [18];
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  dVar1 = (double)FLOAT_80573be8;
  dVar2 = (double)FLOAT_80573bec;
  dVar3 = (double)FLOAT_80573bf0;
  dVar4 = (double)FLOAT_80573bf4;
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  FUN_80250534();
  dVar4 = dVar2 - dVar4;
  dVar5 = (double)FLOAT_80573bf8;
  dVar3 = dVar1 + dVar3;
  FUN_802342e8((double)DAT_80339000,(double)DAT_80339004,(double)DAT_80339008,(double)DAT_8033900c,
               (double)DAT_80339010,dVar5,afStack_80);
  FUN_80253f0c(0);
  FUN_80253f38(0);
  FUN_80253f64(1,7,1);
  FUN_80253ebc(1,1,0,0);
  FUN_80251e90(1);
  FUN_802539bc(1);
  FUN_8025016c(0);
  FUN_80253860(0,0xff,0xff,4);
  FUN_80253360(0,4);
  FUN_80251eb4(4,0,1,1,0,0,2);
  FUN_80250e3c(0);
  FUN_80233740(afStack_b0);
  FUN_802544a0(afStack_b0,0);
  FUN_80254548(0);
  FUN_802543b0(afStack_80,1);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  FUN_8024f8a4(0,9,1,4,0);
  dVar5 = -(double)(float)(dVar5 - (double)FLOAT_80573bfc);
  FUN_80250b74(0x98,0,4);
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = (float)dVar4;
  DAT_cc008000 = (float)dVar5;
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = (float)dVar2;
  DAT_cc008000 = (float)dVar5;
  DAT_cc008000 = (float)dVar1;
  DAT_cc008000 = (float)dVar4;
  DAT_cc008000 = (float)dVar5;
  DAT_cc008000 = (float)dVar1;
  DAT_cc008000 = (float)dVar2;
  DAT_cc008000 = (float)dVar5;
  FUN_80253f0c(1);
  FUN_80253f38(1);
  FUN_80253f64(1,3,1);
  return;
}



// ===== 800f99a8 FUN_800f99a8 =====

int FUN_800f99a8(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_80360548;
  FUN_80119b14((undefined4 *)(param_1 + 0x44));
  FUN_8014aea0(param_1 + 0x44c);
  FUN_801884f4((int *)(param_1 + 0x5c8));
  FUN_80208f44(param_1 + 0x9b0);
  FUN_80190c4c(param_1 + 0x9c8);
  FUN_80255624(param_1 + 0xb98,&LAB_8020eeec,FUN_8020ef0c,0x38,3);
  FUN_801f0da4(param_1 + 0xc44);
  *(undefined4 *)(param_1 + 0xca4) = 0;
  *(undefined4 *)(param_1 + 0xcac) = 0;
  *(undefined4 *)(param_1 + 0xcb0) = 0;
  *(undefined4 *)(param_1 + 0xcb4) = 0;
  *(undefined4 *)(param_1 + 0xcb8) = 0;
  *(undefined4 *)(param_1 + 0xcbc) = 0;
  *(undefined4 *)(param_1 + 0xcc0) = 0;
  *(undefined4 *)(param_1 + 0xcc4) = 0;
  *(undefined4 *)(param_1 + 0xc40) = 0;
  return param_1;
}



// ===== 800f9a6c FUN_800f9a6c =====

undefined4
FUN_800f9a6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined4 auStack_48 [7];
  undefined4 auStack_2c [9];
  
  uVar7 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  *(undefined4 *)(param_9 + 0xc94) = 0;
  uVar7 = FUN_80161b1c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar7 = FUN_80119d6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_801bfb7c(9);
  piVar2 = FUN_800f9458(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0xc40) = piVar2;
  uVar7 = FUN_801f0e3c((undefined4 *)(param_9 + 0xc44),piVar2);
  uVar5 = 2;
  FUN_8014afec(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
               *(int *)(param_9 + 0xc40),2,param_12,param_13,param_14,param_15,param_16);
  uVar7 = (**(code **)(*(int *)(param_9 + 0x5f0) + 0x14))(param_9 + 0x5c8);
  uVar7 = FUN_80208ff0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x9b0),extraout_r4_00,uVar5,param_12,param_13,param_14,
                       param_15,param_16);
  pcVar6 = s_Lnk_lGold_80339028;
  uVar5 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lGold_80339028,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_80209080(param_9 + 0x9b0,uVar5);
  uVar7 = FUN_80190d20(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x9c8
                       ,0,pcVar6,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lTitle_80339032,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8019136c((undefined4 *)(param_9 + 0x9c8),uVar5);
  FUN_80221980(auStack_2c);
  FUN_802219d4(auStack_48);
  uVar7 = FUN_80191374(param_9 + 0x9c8,auStack_2c,auStack_48);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lGuide00_8033903d,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0xb98),iVar3,0,param_12,param_13,param_14,param_15,param_16
                      );
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lGuide01_8033904a,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0xbd0),iVar3,1,param_12,param_13,param_14,param_15,param_16
                      );
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0xc40),s_Lnk_lGuide02_80339057,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0xc08),iVar3,3,param_12,param_13,param_14,param_15,param_16);
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b6e58(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xca0) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x12f8);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800fa708(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xca4) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x70);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801ff8cc(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xca8) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801ba954(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcac) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x1290);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_802216dc(puVar4,param_9);
    *puVar4 = &DAT_8037267c;
    FUN_800f82d0(puVar4 + 0xb);
    FUN_80210178(puVar4 + 0x1b);
  }
  *(undefined4 **)(param_9 + 0xcb0) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801bbefc(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcb4) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x7c);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b6f38(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcb8) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b5c24(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcbc) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801bdf48(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcc0) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x68);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b81b0(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcc4) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801b3c2c(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xcc8) = puVar4;
  puVar4 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_802224d8(puVar4,param_9);
  }
  *(undefined4 **)(param_9 + 0xccc) = puVar4;
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xca0));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xca4));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xca8));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcac));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcb0));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcb4));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcb8));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcbc));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcc0));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcc4));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xcc8));
  FUN_800f8658(param_9 + 4,*(int *)(param_9 + 0xccc));
  FUN_800f832c((undefined4 *)(param_9 + 4),*(int **)(param_9 + 0xca0));
  FUN_8010a75c(-0x7fb46260,5);
  *(undefined4 *)(param_9 + 0xc94) = 1;
  return 1;
}



// ===== 800f9e2c FUN_800f9e2c =====

int FUN_800f9e2c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800f9e6c FUN_800f9e6c =====

undefined4 FUN_800f9e6c(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc94);
}



// ===== 800f9e74 FUN_800f9e74 =====

int FUN_800f9e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined8 uVar2;
  
  iVar1 = FUN_800f9e6c(param_9);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_800f857c((int *)(param_9 + 4),1);
    uVar2 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0xc44),1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar2 = FUN_80209050(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x9b0),extraout_r4,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar2 = FUN_8020f030(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0xb98),extraout_r4_00,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar2 = FUN_8020f030(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0xbd0),extraout_r4_01,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    FUN_8020f030(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0xc08),extraout_r4_02,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    uVar2 = (**(code **)(*(int *)(param_9 + 0x5f0) + 0x18))(param_9 + 0x5c8);
    uVar2 = FUN_80119f48(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x44),extraout_r4_03,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar2 = FUN_8014b36c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x44c,extraout_r4_04,param_11,param_12,param_13,param_14,param_15
                         ,param_16);
    FUN_80190ff8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x9c8,
                 extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80103018();
    (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
    if (iVar1 == 0) {
      FUN_8010a75c(-0x7fb46260,9);
    }
  }
  return iVar1;
}



// ===== 800f9f58 FUN_800f9f58 =====

void FUN_800f9f58(int param_1)

{
  FUN_800f8610((int *)(param_1 + 4));
  FUN_80209064((undefined4 *)(param_1 + 0x9b0));
  FUN_8020f078((undefined4 *)(param_1 + 0xb98));
  FUN_8020f078((undefined4 *)(param_1 + 0xbd0));
  FUN_8020f078((undefined4 *)(param_1 + 0xc08));
  (**(code **)(*(int *)(param_1 + 0x5f0) + 0x20))(param_1 + 0x5c8);
  FUN_8011a00c((int *)(param_1 + 0x44));
  FUN_8014b350(param_1 + 0x44c);
  FUN_801911f4((undefined4 *)(param_1 + 0x9c8));
  return;
}



// ===== 800f9fd4 FUN_800f9fd4 =====

void FUN_800f9fd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80573c04;
  FUN_80059c9c((double)FLOAT_80573c00,dVar2);
  if (*(int **)(param_9 + 0xc40) != (int *)0x0) {
    FUN_800fe9bc(*(int **)(param_9 + 0xc40));
  }
  uVar1 = FUN_800f8634((int *)(param_9 + 4));
  uVar1 = FUN_8020f08c(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xc08),extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_8020f08c(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xbd0),extraout_r4_00,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_8020f08c(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xb98),extraout_r4_01,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_80188880(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8,
                       extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_80209078(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x9b0,
                       extraout_r4_03,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_80119c70(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x44),extraout_r4_04,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8014b42c(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
               extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800fa058 FUN_800fa058 =====

void FUN_800fa058(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  ushort *puVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_800f8388((undefined4 *)(param_9 + 4));
  uVar4 = FUN_80119f2c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar4 = FUN_8014b3c0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c
                       ,extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  thunk_FUN_801ebec0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  iVar1 = DAT_804863d8;
  iVar2 = *(int *)(DAT_80571398 + 0x38);
  if ((((uint)*(ushort *)(iVar2 + 4) != *(uint *)(DAT_804863d8 + 0x5c0)) ||
      (*(char *)(iVar2 + 7) != *(char *)(DAT_804863d8 + 0x5c4))) ||
     (*(char *)(iVar2 + 6) != *(char *)(DAT_804863d8 + 0x5c5))) {
    FUN_80067950(DAT_804863d8,(undefined2 *)(iVar2 + 4),0,3);
  }
  iVar2 = *(int *)(iVar1 + 0xa48);
  puVar3 = *(ushort **)(DAT_80571398 + 0x38);
  if (iVar2 == 0) {
    if (*puVar3 != 0x2e8) {
      FUN_80067950(iVar1,puVar3,1,3);
    }
  }
  else if ((((uint)*puVar3 != *(uint *)(iVar2 + 0x74)) ||
           (*(char *)((int)puVar3 + 3) != *(char *)(iVar2 + 0x78))) ||
          (*(char *)(puVar3 + 1) != *(char *)(iVar2 + 0x79))) {
    FUN_80067950(iVar1,puVar3,1,3);
  }
  FUN_80067950(iVar1,(undefined2 *)(*(int *)(DAT_80571398 + 0x38) + 8),2,3);
  FUN_80067950(iVar1,(undefined2 *)(*(int *)(DAT_80571398 + 0x38) + 0xc),3,3);
  FUN_80067950(iVar1,(undefined2 *)(*(int *)(DAT_80571398 + 0x38) + 0x10),4,3);
  FUN_80067950(iVar1,(undefined2 *)(*(int *)(DAT_80571398 + 0x38) + 0x14),5,3);
  return;
}



// ===== 800fa1ec FUN_800fa1ec =====

void FUN_800fa1ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_801f1004(param_1 + 0xc44,param_2);
  FUN_801f1094(param_1 + 0xc44,param_3);
  FUN_801f1138(param_1 + 0xc44);
  return;
}



// ===== 800fa23c FUN_800fa23c =====

void FUN_800fa23c(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xca4) + 0x1c))();
  (**(code **)(**(int **)(param_1 + 0xca8) + 0x1c))();
  (**(code **)(**(int **)(param_1 + 0xcac) + 0x1c))();
  (**(code **)(**(int **)(param_1 + 0xcb0) + 0x1c))();
  (**(code **)(**(int **)(param_1 + 0xcb4) + 0x1c))();
  (**(code **)(**(int **)(param_1 + 0xcb8) + 0x1c))();
  (**(code **)(**(int **)(param_1 + 0xcbc) + 0x1c))();
  (**(code **)(**(int **)(param_1 + 0xcc0) + 0x1c))();
  (**(code **)(**(int **)(param_1 + 0xcc4) + 0x1c))();
  return;
}



// ===== 800fa318 FUN_800fa318 =====

void FUN_800fa318(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xca4) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0xca8) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0xcac) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0xcb0) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0xcb4) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0xcb8) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0xcbc) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0xcc0) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0xcc4) + 0x24))();
  return;
}



// ===== 800fa3f4 FUN_800fa3f4 =====

uint FUN_800fa3f4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0xca4) + 0x28))();
  uVar2 = (**(code **)(**(int **)(param_1 + 0xcac) + 0x28))();
  uVar3 = (**(code **)(**(int **)(param_1 + 0xcb0) + 0x28))();
  uVar4 = (**(code **)(**(int **)(param_1 + 0xcb4) + 0x28))();
  uVar5 = (**(code **)(**(int **)(param_1 + 0xcb8) + 0x28))();
  uVar6 = (**(code **)(**(int **)(param_1 + 0xcbc) + 0x28))();
  uVar7 = (**(code **)(**(int **)(param_1 + 0xcc0) + 0x28))();
  uVar8 = (**(code **)(**(int **)(param_1 + 0xcc4) + 0x28))();
  return uVar1 & 1 & uVar2 & uVar3 & uVar4 & uVar5 & uVar6 & uVar7 & uVar8;
}



// ===== 800fa4ec FUN_800fa4ec =====

undefined4 FUN_800fa4ec(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 1:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xca4) + 0x28))();
    break;
  case 2:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xca8) + 0x28))();
    break;
  case 3:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcac) + 0x28))();
    break;
  case 4:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcb0) + 0x28))();
    break;
  case 5:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcb4) + 0x28))();
    break;
  case 6:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcb8) + 0x28))();
    break;
  case 7:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcbc) + 0x28))();
    break;
  case 8:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcc0) + 0x28))();
    break;
  case 9:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcc4) + 0x28))();
  }
  return uVar1;
}



// ===== 800fa628 FUN_800fa628 =====

void FUN_800fa628(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800fa638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xca4) + 0x28))();
  return;
}



// ===== 800fa63c FUN_800fa63c =====

int FUN_800fa63c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    FUN_801f0de8(param_9 + 0xc44,-1);
    pcVar2 = (char *)0x38;
    uVar3 = 3;
    uVar4 = FUN_8025571c(param_9 + 0xb98,FUN_8020ef0c,0x38,3);
    FUN_80190c9c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x9c8,-1);
    FUN_80208f84(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x9b0,-1,
                 pcVar2,uVar3,param_13,param_14,param_15,param_16);
    FUN_80188584(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8,-1,
                 pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (param_9 != -0x44c) {
      pcVar2 = (char *)0xc;
      uVar3 = 0xe;
      uVar4 = FUN_8025571c(param_9 + 0x49c,FUN_80163f08,0xc,0xe);
    }
    FUN_80119bac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x44),-1,pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 800fa708 FUN_800fa708 =====

undefined4 * FUN_800fa708(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_803606d0;
  FUN_800f82d0(param_1 + 0xd);
  FUN_80210178(param_1 + 0x1c);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}



// ===== 800fa768 FUN_800fa768 =====

int FUN_800fa768(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x42c);
  if (iVar2 == 2) {
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  else if (iVar2 < 2) {
    if (iVar2 == 0) {
      iVar1 = *(int *)(param_1 + 0x24);
    }
    else if (-1 < iVar2) {
      iVar1 = *(int *)(param_1 + 0x28);
    }
  }
  else if (iVar2 < 4) {
    iVar1 = *(int *)(param_1 + 0x1c) + 0x5c8;
  }
  return iVar1;
}



// ===== 800fa7c0 FUN_800fa7c0 =====

int FUN_800fa7c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x42c);
  if (iVar2 != 2) {
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        iVar1 = *(int *)(param_1 + 0x24);
      }
      else if (-1 < iVar2) {
        iVar1 = *(int *)(param_1 + 0x28);
      }
    }
    else if (iVar2 < 4) {
      iVar1 = *(int *)(param_1 + 0x1c) + 0x5c8;
    }
  }
  return iVar1;
}



// ===== 800fa810 FUN_800fa810 =====

void FUN_800fa810(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_800fb14c(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_800fb14c(param_1);
    FUN_80185b88(iVar1);
  }
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),10);
  return;
}



// ===== 800fa860 FUN_800fa860 =====

void FUN_800fa860(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_800fb14c(param_9);
  if (iVar1 != 0) {
    iVar1 = FUN_800fb14c(param_9);
    FUN_80185b88(iVar1);
  }
  uVar2 = FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
  FUN_80221898(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 800fa8b4 FUN_800fa8b4 =====

void FUN_800fa8b4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_800fa768(param_1);
  if (piVar1 != (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x1c);
    uVar2 = FUN_801894d8(piVar1,*(int *)(iVar3 + 0x430));
    FUN_80119ffc(iVar3 + 0x44,uVar2);
  }
  return;
}



// ===== 800fa904 FUN_800fa904 =====

void FUN_800fa904(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  int iVar11;
  uint *puVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  uint local_84 [4];
  undefined4 local_74;
  undefined *local_70 [4];
  undefined *local_60;
  undefined *local_5c;
  undefined *local_58 [4];
  undefined *local_48;
  undefined *local_44;
  int local_40 [7];
  
  iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc40);
  *(int *)(param_9 + 0x30) = iVar6;
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,iVar6,s_Lnk_lRight_80339180,param_12,param_13,param_14,
                        param_15,param_16);
  piVar2 = (int *)FUN_8018925c(0x458);
  uVar13 = extraout_f1;
  if (piVar2 != (int *)0x0) {
    FUN_80184f54(piVar2,(int)piVar1);
  }
  *(int **)(param_9 + 0x28) = piVar2;
  ppuVar7 = &PTR_s_Lnk_lHands_803390b0;
  ppuVar10 = local_58;
  piVar1 = local_40;
  iVar6 = 0;
  local_58[0] = PTR_s_Lnk_lHands_803390b0;
  local_58[1] = PTR_s_Lnk_lTool_803390b4;
  local_58[2] = PTR_s_Lnk_lHead_803390b8;
  local_58[3] = PTR_s_Lnk_lNeck_803390bc;
  local_48 = PTR_s_Lnk_lChest_803390c0;
  local_44 = PTR_s_Lnk_lArm_803390c4;
  puVar8 = PTR_s_Lnk_lTool_803390b4;
  puVar9 = PTR_s_Lnk_lHands_803390b0;
  do {
    piVar2 = FUN_80103258(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          &DAT_80571250,*(int *)(param_9 + 0x30),*ppuVar10,ppuVar7,puVar8,puVar9,
                          param_15,param_16);
    iVar6 = iVar6 + 1;
    *piVar1 = (int)piVar2;
    ppuVar10 = ppuVar10 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar6 < 6);
  piVar1 = (int *)FUN_8018925c(0x468);
  if (piVar1 != (int *)0x0) {
    FUN_80183a70(piVar1,local_40);
  }
  *(int **)(param_9 + 0x24) = piVar1;
  FUN_8014b810(*(int *)(param_9 + 0x1c) + 0x44c,(uint)DAT_80499240);
  (**(code **)(*(int *)(*(int *)(param_9 + 0x28) + 0x28) + 0x14))();
  uVar13 = (**(code **)(*(int *)(*(int *)(param_9 + 0x24) + 0x28) + 0x14))();
  ppuVar7 = &PTR_s_eq_Hand__803390f8;
  *(undefined4 *)(*(int *)(param_9 + 0x24) + 0x14) = *(undefined4 *)(param_9 + 0x28);
  ppuVar10 = local_70;
  iVar11 = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x28) + 0x14) = *(undefined4 *)(param_9 + 0x24);
  local_70[0] = PTR_s_eq_Hand__803390f8;
  local_70[1] = PTR_s_eq_Wep__803390fc;
  local_70[2] = PTR_s_eq_Head__80339100;
  local_70[3] = PTR_s_eq_Neck__80339104;
  local_60 = PTR_s_eq_Chest__80339108;
  local_5c = PTR_s_eq_Arm__8033910c;
  puVar8 = PTR_s_eq_Wep__803390fc;
  puVar9 = PTR_s_eq_Hand__803390f8;
  iVar6 = param_9;
  do {
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x30),*ppuVar10,&DAT_8033918b);
    *(int *)(iVar6 + 0x1290) = iVar3;
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x30),*ppuVar10,s_index_8033918f);
    *(int *)(iVar6 + 0x1294) = iVar3;
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x30),*ppuVar10,&DAT_80339195);
    *(int *)(iVar6 + 0x1298) = iVar3;
    iVar3 = FUN_800fe848(*(int *)(param_9 + 0x30),*ppuVar10,s_idbak_80339199);
    iVar11 = iVar11 + 1;
    *(int *)(iVar6 + 0x129c) = iVar3;
    ppuVar10 = ppuVar10 + 1;
    iVar6 = iVar6 + 0x10;
  } while (iVar11 < 6);
  piVar1 = FUN_80103258(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                        ,*(int *)(param_9 + 0x30),s_Lnk_xModel_8033919f,ppuVar7,puVar8,puVar9,
                        param_15,param_16);
  uVar4 = FUN_801bfb7c(0x1b);
  *(undefined4 *)(param_9 + 0x12f0) = uVar4;
  uVar4 = FUN_801bfb7c(7);
  *(undefined4 *)(param_9 + 0x12f4) = uVar4;
  FUN_80210c88(param_9 + 0x70,piVar1);
  FUN_80210c90(param_9 + 0x70,*(undefined4 *)(param_9 + 0x12f0));
  (**(code **)(*(int *)(param_9 + 0x70) + 0x48))(param_9 + 0x70,0,&DAT_804890c8,&DAT_804890d4);
  FUN_80210878((int *)(param_9 + 0x70),0);
  puVar12 = local_84;
  iVar11 = 1;
  iVar6 = 4;
  local_84[0] = DAT_80339114;
  local_84[1] = DAT_80339118;
  local_84[2] = DAT_8033911c;
  local_84[3] = DAT_80339120;
  local_74 = DAT_80339124;
  do {
    FUN_80210c98(param_9 + 0x70,
                 (uint)*(ushort *)
                        (*(int *)(*(int *)(*(int *)(param_9 + 0x24) + 0x2c) + iVar6) + 0xbc),
                 *puVar12);
    iVar11 = iVar11 + 1;
    puVar12 = puVar12 + 1;
    iVar6 = iVar6 + 4;
  } while (iVar11 < 6);
  piVar1 = (int *)FUN_800f80f8(0x20);
  if (piVar1 != (int *)0x0) {
    FUN_800f8170(piVar1,(uint *)0x0);
    piVar1[7] = param_9;
    *piVar1 = (int)&DAT_803606ac;
  }
  FUN_800f8658(param_9 + 0x34,(int)piVar1);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80360688;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(100);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80360664;
    FUN_800f82d0(puVar5 + 8);
    puVar5[0x17] = 0;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80360640;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_8036061c;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_803605f8;
  }
  FUN_800f8658(param_9 + 0x34,(int)puVar5);
  FUN_800f832c((undefined4 *)(param_9 + 0x34),piVar1);
  return;
}



// ===== 800fad70 FUN_800fad70 =====

int FUN_800fad70(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fadb0 FUN_800fadb0 =====

void FUN_800fadb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined *local_98 [4];
  int local_88 [4];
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
  undefined *local_50 [4];
  undefined *local_40;
  undefined *local_3c;
  
  local_50[0] = PTR_s_eq_Hand__80339128;
  local_50[1] = PTR_s_eq_Wep__8033912c;
  local_50[2] = PTR_s_eq_Head__80339130;
  local_50[3] = PTR_s_eq_Neck__80339134;
  local_40 = PTR_s_eq_Chest__80339138;
  local_3c = PTR_s_eq_Arm__8033913c;
  local_98[0] = PTR_DAT_80339140;
  local_98[1] = PTR_s_index_80339144;
  local_98[2] = PTR_DAT_80339148;
  local_98[3] = PTR_s_idbak_8033914c;
  if (param_10 < 0) {
    param_10 = *(int *)(param_9 + 0x128c);
  }
  iVar1 = param_11 * 2;
  iVar2 = iVar1 + 1;
  *(int *)(param_9 + 0x128c) = param_10;
  local_70 = 0;
  local_6c = 0;
  if (iVar2 == 0) {
    local_70 = 1;
  }
  else if (iVar1 == 0) {
    local_6c = 1;
  }
  local_68 = 0;
  local_64 = 0;
  if (iVar2 == 1) {
    local_68 = 1;
  }
  else if (iVar1 == 1) {
    local_64 = 1;
  }
  local_60 = 0;
  local_5c = 0;
  if (iVar2 == 2) {
    local_60 = 1;
  }
  else if (iVar1 == 2) {
    local_5c = 1;
  }
  local_58 = 0;
  local_54 = 0;
  if (iVar2 == 3) {
    local_58 = 1;
  }
  else if (iVar1 == 3) {
    local_54 = 1;
  }
  iVar1 = 0;
  do {
    if (iVar1 == param_10) {
      uVar3 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_1 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      uVar3 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_1 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  FUN_800fa1ec(*(int *)(param_9 + 0x1c),local_50[param_10],local_98[iVar2]);
  local_88[0] = DAT_80339150;
  local_88[1] = DAT_80339154;
  local_88[2] = DAT_80339158;
  local_88[3] = DAT_8033915c;
  local_78 = DAT_80339160;
  local_74 = DAT_80339164;
  if (param_11 == 0) {
    iVar1 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
    if (*(short *)(iVar1 + 0xbc) == 0x2e8) {
      FUN_80210c90(param_9 + 0x70,*(undefined4 *)(param_9 + 0x12f0));
      FUN_80210878((int *)(param_9 + 0x70),local_88[param_10]);
    }
    else {
      FUN_80210c90(param_9 + 0x70,*(undefined4 *)(param_9 + 0x12f4));
      iVar1 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
      FUN_80210878((int *)(param_9 + 0x70),(uint)*(ushort *)(iVar1 + 0xbc));
    }
  }
  else {
    FUN_80210c90(param_9 + 0x70,*(undefined4 *)(param_9 + 0x12f0));
    FUN_80210878((int *)(param_9 + 0x70),0);
  }
  return;
}



// ===== 800fb074 FUN_800fb074 =====

void FUN_800fb074(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(*(int *)(param_1 + 0x70) + 0x18))();
    *(undefined4 *)(param_1 + 0x30) = 0;
    FUN_800f8388((undefined4 *)(param_1 + 0x34));
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  return;
}



// ===== 800fb14c FUN_800fb14c =====

undefined4 FUN_800fb14c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// ===== 800fb154 FUN_800fb154 =====

undefined4 FUN_800fb154(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// ===== 800fb15c FUN_800fb15c =====

undefined4 FUN_800fb15c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    uVar2 = 0;
    iVar1 = FUN_80185350(*(int *)(param_1 + 0x28));
    if ((iVar1 != 0) && (iVar1 = FUN_8018462c(*(int *)(param_1 + 0x24)), iVar1 != 0)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 800fb1d4 FUN_800fb1d4 =====

void FUN_800fb1d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  int iVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x434) = 1;
  iVar1 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(param_9 + 0x1288) = 1;
  FUN_80119fb0(iVar1 + 0x44,*(int *)(iVar1 + 0x430),1);
  *(undefined4 *)(iVar1 + 0x42c) = 1;
  iVar1 = *(int *)(param_9 + 0x1c);
  iVar2 = *(int *)(iVar1 + 0x42c);
  uVar3 = FUN_80119fb0(iVar1 + 0x44,0,iVar2);
  *(undefined4 *)(iVar1 + 0x430) = 0;
  if (*(int **)(param_9 + 0x28) != (int *)0x0) {
    FUN_80185a10(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x28),extraout_r4,iVar2,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_800fa8b4(param_9);
  return;
}



// ===== 800fb270 FUN_800fb270 =====

undefined4 FUN_800fb270(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_800f857c((int *)(param_1 + 0x34),1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x24) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x28) + 0x18))();
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x28) + 0x18))();
    }
    FUN_80210928(param_1 + 0x70);
    FUN_8021076c((int *)(param_1 + 0x70));
    FUN_800fa8b4(param_1);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800fb30c FUN_800fb30c =====

void FUN_800fb30c(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x28) + 0x20))();
  (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x28) + 0x20))();
  return;
}



// ===== 800fb35c FUN_800fb35c =====

undefined4 FUN_800fb35c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80197508(*(int *)(param_1 + 0x24),param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_80197508(*(int *)(param_1 + 0x28),param_3);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x28) + 0x1c))
                        (*(int *)(param_1 + 0x24),param_2);
    }
  }
  else {
    uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x28) + 0x1c))
                      (*(int *)(param_1 + 0x28),param_2);
  }
  return uVar2;
}



// ===== 800fb410 FUN_800fb410 =====

void FUN_800fb410(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,float *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined8 uVar1;
  
  FUN_80210870();
  uVar1 = FUN_800f974c();
  uVar1 = FUN_8019124c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x9c8,extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_80184bb8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x24),extraout_r4_00,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar1 = FUN_80185910(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x28),extraout_r4_01,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar1 = FUN_80197674(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x28),extraout_r4_02,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_80197674(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x24),extraout_r4_03,param_11,param_12,param_13,param_14,param_15
               ,param_16);
  return;
}



// ===== 800fb470 FUN_800fb470 =====

void FUN_800fb470(int param_1)

{
  FUN_80210c90(*(int *)(param_1 + 0x1c) + 0x70,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x12f0));
  FUN_80210878((int *)(*(int *)(param_1 + 0x1c) + 0x70),0);
  return;
}



// ===== 800fb4b8 FUN_800fb4b8 =====

void FUN_800fb4b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x30);
  FUN_800fe848(iVar1,s_bg_in_803391aa,(char *)0x0);
  uVar2 = FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0,1,
                       param_12,param_13,param_14,param_15,param_16);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,1);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,10);
  return;
}



// ===== 800fb56c FUN_800fb56c =====

undefined4
FUN_800fb56c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x30),s_bg_in_803391aa,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x34),2);
    FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,0);
  }
  return 1;
}



// ===== 800fb5fc FUN_800fb5fc =====

void FUN_800fb5fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x30),s_eq_in_803391b0,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  FUN_800fbc18(param_9,*(int *)(*(int *)(iVar1 + 0x2c) +
                               (*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) +
                               *(int *)(iVar1 + 0x10)) * 4));
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,1);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,10);
  return;
}



// ===== 800fb6b8 FUN_800fb6b8 =====

undefined4
FUN_800fb6b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x30),s_eq_in_803391b0,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x34),2);
    FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,0);
  }
  return 1;
}



// ===== 800fb74c FUN_800fb74c =====

void FUN_800fb74c(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803605d4;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_803605b0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_8036058c;
    puVar1[9] = 0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = uVar3;
    puVar1[8] = param_1;
    *puVar1 = &DAT_80360568;
    puVar1[9] = 0;
    puVar1[10] = 0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_1 + 0x20),0);
  uVar2 = FUN_80040b64();
  *(uint *)(param_1 + 0x60) = uVar2 % 0x3c;
  return;
}



// ===== 800fb8c4 FUN_800fb8c4 =====

undefined4 FUN_800fb8c4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x430);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
  iVar2 = FUN_800fa7c0(*(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) +
                  (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x430) +
                  *(int *)(iVar2 + 0x10)) * 4);
  FUN_800fbc18(param_1,iVar2);
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),(ushort *)(iVar2 + 0xbc));
  iVar2 = FUN_800f857c((int *)(param_1 + 0x20),1);
  if (iVar2 == 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x34),5);
  }
  else {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354150;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354184;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_80354154;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354188;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541b4;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x9a8) == 0) {
          FUN_80221890(*(int *)(param_1 + 0x1c),0);
          FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x34),3);
        }
        else {
          FUN_8010a75c(-0x7fb46260,4);
        }
      }
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x9a8) == 0) {
      FUN_80221890(*(int *)(param_1 + 0x1c),1);
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x34),3);
    }
    else {
      FUN_8010a75c(-0x7fb46260,4);
    }
  }
  iVar2 = FUN_800f84d0((int *)(param_1 + 0x20));
  if (iVar2 == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
    iVar2 = FUN_800fb154(*(int *)(param_1 + 0x1c));
    FUN_80184a68(iVar2,iVar4,iVar3 + 0x44);
  }
  return 1;
}



// ===== 800fbb90 FUN_800fbb90 =====

void FUN_800fbb90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  if (*(short *)(iVar1 + 0xbc) != 0x2e8) {
    iVar2 = *(int *)(param_9 + 0x5c);
    iVar1 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
    FUN_801621e4(iVar2,iVar1,0xffffffff);
  }
  FUN_8011a424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  FUN_800f8388((undefined4 *)(param_9 + 0x20));
  return;
}



// ===== 800fbc18 FUN_800fbc18 =====

void FUN_800fbc18(int param_1,int param_2)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_8035417c;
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
    FUN_8014b7dc(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44c);
    FUN_8010a75c(-0x7fb46260,6);
  }
  FUN_8014b774(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44c,(uint)*(ushort *)(param_2 + 0xbc));
  return;
}



// ===== 800fbd2c FUN_800fbd2c =====

void FUN_800fbd2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x30),s_eq_out_803391b6,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
  iVar1 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  FUN_801844fc(iVar1);
  FUN_800fb470(param_9);
  return;
}



// ===== 800fbda0 FUN_800fbda0 =====

undefined4
FUN_800fbda0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x30),s_eq_out_803391b6,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    iVar1 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    FUN_801c1334(*(int *)(DAT_80571398 + 0x38),
                 (ushort *)(*(int *)(*(int *)(iVar1 + 0x2c) + 4) + 0xbc));
    iVar1 = FUN_80221908(*(int *)(param_9 + 0x1c));
    if (iVar1 != 0) {
      FUN_800fa860(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c));
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x34),4);
    }
  }
  return 1;
}



// ===== 800fbe58 FUN_800fbe58 =====

undefined4 FUN_800fbe58(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x34),1);
  return 1;
}



// ===== 800fbe88 FUN_800fbe88 =====

void FUN_800fbe88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x30);
  uVar2 = FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
  FUN_800fe848(iVar1,s_bg_out_803391bd,(char *)0x0);
  uVar2 = FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fe848(iVar1,s_eq_out_803391b6,(char *)0x0);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 800fbf04 FUN_800fbf04 =====

undefined4
FUN_800fbf04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x30);
  iVar1 = FUN_800fe848(iVar3,s_bg_out_803391bd,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    uVar4 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fe848(iVar3,s_eq_out_803391b6,(char *)0x0);
    FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800fa810(*(int *)(param_9 + 0x1c));
  }
  return 1;
}



// ===== 800fbfa8 FUN_800fbfa8 =====

void FUN_800fbfa8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint local_34 [4];
  undefined4 local_24;
  
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,10);
  for (iVar4 = 0; iVar1 = FUN_800fb14c(*(int *)(param_1 + 0x1c)), iVar4 < *(int *)(iVar1 + 0xc);
      iVar4 = iVar4 + 1) {
    iVar1 = FUN_800fb14c(*(int *)(param_1 + 0x1c));
    FUN_80185994(iVar1,iVar4,0);
  }
  puVar5 = local_34;
  iVar4 = 1;
  iVar1 = 4;
  do {
    iVar2 = FUN_800fb154(*(int *)(param_1 + 0x1c));
    uVar3 = (uint)*(ushort *)(*(int *)(*(int *)(iVar2 + 0x2c) + iVar1) + 0xbc);
    local_34[0] = DAT_8033916c;
    local_34[1] = DAT_80339170;
    local_34[2] = DAT_80339174;
    local_34[3] = DAT_80339178;
    local_24 = DAT_8033917c;
    if (uVar3 == 0x2e8) {
      FUN_80210da4(*(int *)(param_1 + 0x1c) + 0x70,*puVar5);
    }
    else {
      FUN_80210c98(*(int *)(param_1 + 0x1c) + 0x70,uVar3,*puVar5);
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar4 < 6);
  return;
}



// ===== 800fc0c4 FUN_800fc0c4 =====

undefined4
FUN_800fc0c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x434) = 0;
  iVar2 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))
            (iVar2,*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  iVar2 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354174;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354190;
    }
    else {
      uVar4 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = uVar4 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = uVar4 & *DAT_803541a8;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = DAT_80354178;
      }
      else {
        uVar4 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = uVar4 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = uVar4 & *DAT_803541a8;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        if (DAT_803541bc == 0) {
          uVar4 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar4 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar4 = DAT_80354194;
        }
        else {
          uVar4 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar4 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar4 = uVar4 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar4 = uVar4 & *DAT_803541a8;
        }
        else {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          if (DAT_803541bc == 0) {
            uVar4 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar4 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar4 = DAT_80354180;
          }
          else {
            uVar4 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar4 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar4 = uVar4 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar4 = uVar4 & *DAT_803541a8;
          }
          else {
            uVar4 = 0;
          }
          if (uVar4 == 0) {
            return 1;
          }
          iVar5 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
          if (iVar2 == iVar5) {
            (**(code **)(*(int *)(iVar2 + 0x28) + 0x24))(iVar2);
            FUN_8010a75c(-0x7fb46260,0xb);
            return 1;
          }
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
      }
      *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x434) = 1;
      return 0;
    }
  }
  iVar5 = *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + *(int *)(iVar2 + 0x10);
  iVar6 = *(int *)(*(int *)(iVar2 + 0x2c) + iVar5 * 4);
  iVar2 = (**(code **)(*(int *)(iVar6 + 0xcc) + 0x10))(iVar6,*(undefined2 *)(iVar6 + 0xbc));
  if (iVar2 == 0) {
    FUN_8010a75c(-0x7fb46260,4);
    return 1;
  }
  FUN_8011a2ac(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,(short *)(iVar6 + 0xbc));
  iVar2 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  *(undefined1 *)(iVar2 + 0xbe) = 0;
  *(int *)(*(int *)(param_9 + 0x20) + 0x5c) = iVar6;
  if ((*(short *)(iVar6 + 0xbc) == 0x2e8) || (*(byte *)(iVar6 + 0xbe) < 2)) {
    if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
      *(undefined1 *)(iVar6 + 0xbe) = 1;
      uVar7 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
    }
    else {
      iVar2 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
      *(undefined1 *)(iVar2 + 0xbe) = 1;
      *(int *)(*(int *)(param_9 + 0x20) + 0x5c) = iVar6;
      cVar1 = *(char *)(iVar6 + 0xbe);
      *(char *)(iVar6 + 0xbe) = cVar1 + -1;
      if (cVar1 == '\x01') {
        FUN_80161ac4(iVar6);
        *(undefined2 *)(iVar6 + 0xbc) = 0x2e8;
        *(undefined1 *)(iVar6 + 0xbe) = 0;
        *(undefined1 *)(iVar6 + 0xbf) = 0;
      }
      uVar7 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
    }
  }
  else {
    uVar7 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),3);
  }
  iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  iVar2 = FUN_80197508(iVar2,iVar6);
  if (iVar2 != 0) {
    FUN_800fadb0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),iVar5,0);
    iVar5 = 0;
    for (iVar2 = 0; iVar3 = FUN_800fb14c(*(int *)(param_9 + 0x1c)), iVar2 < *(int *)(iVar3 + 0xc);
        iVar2 = iVar2 + 1) {
      iVar3 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
      iVar3 = (**(code **)(*(int *)(iVar6 + 0xcc) + 0x10))
                        (iVar6,*(undefined2 *)(*(int *)(*(int *)(iVar3 + 0x2c) + iVar5) + 0xbc));
      if (iVar3 == 0) {
        iVar3 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
        FUN_80185994(iVar3,iVar2,1);
      }
      iVar5 = iVar5 + 4;
    }
  }
  FUN_8010a75c(-0x7fb46260,2);
  return 1;
}



// ===== 800fc708 FUN_800fc708 =====

void FUN_800fc708(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  iVar1 = FUN_800fb154(*(int *)(param_1 + 0x1c));
  FUN_80184584(iVar1,iVar3 + 0x44);
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0xe);
  iVar1 = FUN_8011a4b4(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44);
  iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 0x5c);
  FUN_800fa7c0(*(int *)(param_1 + 0x1c));
  iVar3 = FUN_800fa7c0(*(int *)(param_1 + 0x1c));
  iVar4 = *(int *)(*(int *)(iVar3 + 0x2c) +
                  (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x430) +
                  *(int *)(iVar3 + 0x10)) * 4);
  iVar2 = FUN_800fb154(*(int *)(param_1 + 0x1c));
  iVar2 = FUN_80197508(iVar2,iVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_800fb154(*(int *)(param_1 + 0x1c));
    if (iVar3 == iVar2) {
      iVar1 = FUN_80161f9c(iVar4,iVar1);
      if ((iVar1 == 0) || (iVar1 = FUN_80161f9c(iVar5,iVar4), iVar1 == 0)) {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,3);
      }
    }
    else if (*(short *)(iVar4 + 0xbc) == 0x2e8) {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xc);
    }
    else {
      iVar1 = FUN_80161f9c(iVar4,iVar1);
      if (((iVar1 == 0) || (iVar1 = FUN_80161f9c(iVar5,iVar4), iVar1 == 0)) ||
         (*(short *)(iVar5 + 0xbc) != 0x2e8)) {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x16);
      }
    }
  }
  else {
    iVar1 = FUN_80161f9c(iVar4,iVar1);
    if ((iVar1 == 0) || (iVar1 = FUN_80161f9c(iVar5,iVar4), iVar1 == 0)) {
      if (*(short *)(iVar4 + 0xbc) == 0x2e8) {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xc);
      }
      else {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
    }
    else {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,3);
    }
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x434) = 1;
  return;
}



// ===== 800fc940 FUN_800fc940 =====

undefined4
FUN_800fc940(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  iVar3 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  FUN_800cd694((uint)*(ushort *)(iVar3 + 0xbc));
  bVar1 = false;
  iVar4 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  iVar8 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  iVar2 = *(int *)(iVar4 + 0x10);
  iVar9 = *(int *)(iVar8 + 0x430);
  (**(code **)(*(int *)(iVar4 + 0x28) + 0xc))(iVar4,iVar8 + 0x44);
  iVar8 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  iVar10 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar5 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  iVar5 = FUN_80197508(iVar5,iVar10);
  if ((iVar5 != 0) && (iVar5 = FUN_800fb154(*(int *)(param_9 + 0x1c)), iVar8 == iVar5)) {
    iVar5 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar5 = FUN_8019774c(iVar5,iVar10);
    iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
    FUN_80119fb0(iVar6 + 0x44,iVar5,*(int *)(iVar6 + 0x42c));
    *(int *)(iVar6 + 0x430) = iVar5;
  }
  iVar5 = *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + *(int *)(iVar8 + 0x10);
  iVar6 = *(int *)(*(int *)(iVar8 + 0x2c) + iVar5 * 4);
  if ((iVar9 + iVar2 != iVar5) || (iVar4 != iVar8)) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  iVar2 = FUN_80197508(iVar2,iVar10);
  if (iVar2 == 0) {
    iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    if (iVar8 == iVar2) {
      iVar2 = FUN_80161f9c(iVar6,iVar3);
      if ((iVar2 == 0) || (iVar2 = FUN_80161f9c(iVar10,iVar6), iVar2 == 0)) {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,3);
      }
    }
    else if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
      uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0xc);
    }
    else {
      iVar2 = FUN_80161f9c(iVar6,iVar3);
      if (((iVar2 == 0) || (iVar2 = FUN_80161f9c(iVar10,iVar6), iVar2 == 0)) ||
         (*(short *)(iVar10 + 0xbc) != 0x2e8)) {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x16);
      }
    }
  }
  else {
    iVar2 = FUN_80161f9c(iVar6,iVar3);
    if ((iVar2 == 0) || (iVar2 = FUN_80161f9c(iVar10,iVar6), iVar2 == 0)) {
      if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0xc);
      }
      else {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
    }
    else {
      uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,3);
    }
  }
  if (DAT_803541bc == 0) {
    uVar7 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar7 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar7 = DAT_80354174;
  }
  else {
    uVar7 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar7 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar7 = uVar7 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar7 = uVar7 & *DAT_803541a8;
  }
  else {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    if (DAT_803541bc == 0) {
      uVar7 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar7 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar7 = DAT_80354190;
    }
    else {
      uVar7 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar7 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar7 = uVar7 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar7 = uVar7 & *DAT_803541a8;
    }
    else {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      if (DAT_803541bc == 0) {
        uVar7 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar7 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar7 = DAT_80354178;
      }
      else {
        uVar7 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar7 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar7 = uVar7 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar7 = uVar7 & *DAT_803541a8;
      }
      else {
        uVar7 = 0;
      }
      if (uVar7 == 0) {
        if (DAT_803541bc == 0) {
          uVar7 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar7 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar7 = DAT_80354194;
        }
        else {
          uVar7 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar7 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar7 = uVar7 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar7 = uVar7 & *DAT_803541a8;
        }
        else {
          uVar7 = 0;
        }
        if (uVar7 == 0) {
          if (DAT_803541bc == 0) {
            uVar7 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar7 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar7 = DAT_80354180;
          }
          else {
            uVar7 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar7 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar7 = uVar7 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar7 = uVar7 & *DAT_803541a8;
          }
          else {
            uVar7 = 0;
          }
          if (uVar7 != 0) {
            uVar11 = FUN_8010a75c(-0x7fb46260,4);
          }
          goto LAB_800fd1ec;
        }
      }
      FUN_801621e4(iVar10,iVar3,0xffffffff);
      uVar11 = FUN_80161ac4(iVar3);
      *(undefined2 *)(iVar3 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar3 + 0xbe) = 0;
      *(undefined1 *)(iVar3 + 0xbf) = 0;
      FUN_8011a424(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
      uVar11 = FUN_8010a75c(-0x7fb46260,3);
      bVar1 = true;
      goto LAB_800fd1ec;
    }
  }
  if (iVar6 == iVar10) {
    FUN_801621e4(iVar10,iVar3,0xffffffff);
    FUN_80161ac4(iVar3);
    *(undefined2 *)(iVar3 + 0xbc) = 0x2e8;
    *(undefined1 *)(iVar3 + 0xbe) = 0;
    *(undefined1 *)(iVar3 + 0xbf) = 0;
  }
  else if (*(char *)(iVar3 + 0xbe) == '\0') {
    iVar2 = FUN_80162024(iVar6,iVar10);
    if (iVar2 == 0) {
      FUN_801621e4(iVar10,iVar3,0xffffffff);
      FUN_8010a75c(-0x7fb46260,4);
    }
    else if (*(short *)(iVar6 + 0xbc) != 0x2e8) {
      FUN_801621e4(iVar6,iVar3,0xffffffff);
    }
  }
  else {
    if (*(short *)(iVar10 + 0xbc) == 0x2e8) {
      bVar1 = false;
      if ((*(short *)(iVar6 + 0xbc) == *(short *)(iVar3 + 0xbc)) &&
         ((*(char *)(iVar6 + 0xbf) == *(char *)(iVar3 + 0xbf) || (*(short *)(iVar3 + 0xbc) == 0x2e8)
          ))) {
        bVar1 = true;
      }
      if (!bVar1) {
        iVar2 = FUN_80161f9c(iVar6,iVar10);
        if ((iVar2 == 0) || (iVar2 = FUN_80161f9c(iVar3,iVar6), iVar2 == 0)) {
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
        FUN_80162024(iVar6,iVar10);
        FUN_80162024(iVar3,iVar6);
        goto LAB_800fce9c;
      }
    }
    FUN_801621e4(iVar6,iVar3,0xffffffff);
    if (*(short *)(iVar3 + 0xbc) != 0x2e8) {
      FUN_801621e4(iVar10,iVar3,0xffffffff);
    }
  }
LAB_800fce9c:
  if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
LAB_800fcec0:
    if (*(short *)(iVar10 + 0xbc) != 0x2e8) {
      iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
      iVar2 = FUN_80197508(iVar2,iVar10);
      if (iVar2 != 0) goto LAB_800fcee4;
    }
    uVar11 = FUN_8010a75c(-0x7fb46260,10);
  }
  else {
    iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar2 = FUN_80197508(iVar2,iVar6);
    if (iVar2 == 0) goto LAB_800fcec0;
LAB_800fcee4:
    uVar11 = FUN_8010a75c(-0x7fb46260,0xb);
  }
  uVar11 = FUN_8011a424(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
  iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  FUN_80184dac(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
  uVar11 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  bVar1 = true;
LAB_800fd1ec:
  if (bVar1) {
    iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar2 = FUN_80197508(iVar2,iVar10);
    if (iVar2 != 0) {
      FUN_800fadb0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c),-1,1);
    }
  }
  return 1;
}



// ===== 800fd238 FUN_800fd238 =====

void FUN_800fd238(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0xe);
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x5c);
  iVar1 = FUN_800fb154(*(int *)(param_1 + 0x1c));
  iVar1 = FUN_80197508(iVar1,iVar2);
  if (iVar1 == 0) {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,3);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xb);
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x434) = 1;
  return;
}



// ===== 800fd2e0 FUN_800fd2e0 =====

undefined4
FUN_800fd2e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 extraout_f1;
  
  bVar2 = false;
  iVar4 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  iVar5 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  iVar8 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  iVar3 = *(int *)(iVar5 + 0x10);
  iVar10 = *(int *)(iVar8 + 0x430);
  uVar12 = (**(code **)(*(int *)(iVar5 + 0x28) + 0xc))(iVar5,iVar8 + 0x44);
  iVar8 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  iVar11 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar6 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  iVar6 = FUN_80197508(iVar6,iVar11);
  if ((iVar6 != 0) && (iVar6 = FUN_800fb154(*(int *)(param_9 + 0x1c)), iVar8 == iVar6)) {
    iVar6 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar6 = FUN_8019774c(iVar6,iVar11);
    iVar7 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
    uVar12 = FUN_80119fb0(iVar7 + 0x44,iVar6,*(int *)(iVar7 + 0x42c));
    *(int *)(iVar7 + 0x430) = iVar6;
  }
  if ((iVar10 + iVar3 !=
       *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + *(int *)(iVar8 + 0x10)) ||
     (iVar8 != iVar5)) {
    FUN_8010a75c(-0x7fb46260,1);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
    return 1;
  }
  if (DAT_803541bc == 0) {
    uVar9 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar9 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar9 = DAT_80354174;
  }
  else {
    uVar9 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar9 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar9 = uVar9 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar9 = uVar9 & *DAT_803541a8;
  }
  else {
    uVar9 = 0;
  }
  if (uVar9 == 0) {
    if (DAT_803541bc == 0) {
      uVar9 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar9 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar9 = DAT_80354190;
    }
    else {
      uVar9 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar9 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar9 = uVar9 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar9 = uVar9 & *DAT_803541a8;
    }
    else {
      uVar9 = 0;
    }
    if (uVar9 == 0) {
      if (DAT_803541bc == 0) {
        uVar9 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar9 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar9 = DAT_80354178;
      }
      else {
        uVar9 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar9 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar9 = uVar9 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar9 = uVar9 & *DAT_803541a8;
      }
      else {
        uVar9 = 0;
      }
      if (uVar9 == 0) {
        if (DAT_803541bc == 0) {
          uVar9 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar9 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar9 = DAT_80354194;
        }
        else {
          uVar9 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar9 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar9 = uVar9 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar9 = uVar9 & *DAT_803541a8;
        }
        else {
          uVar9 = 0;
        }
        if (uVar9 == 0) {
          if (DAT_803541bc == 0) {
            uVar9 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar9 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar9 = DAT_80354180;
          }
          else {
            uVar9 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar9 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar9 = uVar9 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar9 = uVar9 & *DAT_803541a8;
          }
          else {
            uVar9 = 0;
          }
          if (uVar9 != 0) {
            uVar12 = FUN_8010a75c(-0x7fb46260,4);
          }
          goto LAB_800fd9f4;
        }
      }
      FUN_801621e4(iVar11,iVar4,0xffffffff);
      FUN_8011a424(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      uVar12 = FUN_8010a75c(-0x7fb46260,3);
      bVar2 = true;
      goto LAB_800fd9f4;
    }
  }
  iVar3 = FUN_800fb35c(*(int *)(param_9 + 0x1c),iVar4,iVar11);
  if (iVar3 == 0) {
    FUN_801621e4(iVar11,iVar4,0xffffffff);
  }
  else {
    sVar1 = *(short *)(iVar3 + 0xbc);
    bVar2 = false;
    if ((*(short *)(iVar4 + 0xbc) == sVar1) &&
       ((*(char *)(iVar4 + 0xbf) == *(char *)(iVar3 + 0xbf) || (sVar1 == 0x2e8)))) {
      bVar2 = true;
    }
    if (bVar2) {
      FUN_801621e4(iVar3,iVar4,0xffffffff);
      FUN_801621e4(iVar11,iVar4,0xffffffff);
    }
    else if ((*(short *)(iVar11 + 0xbc) == 0x2e8) || (sVar1 == 0x2e8)) {
      iVar5 = FUN_80161f9c(iVar3,iVar11);
      if (iVar5 != 0) {
        FUN_80162024(iVar3,iVar4);
        FUN_801621e4(iVar11,iVar4,0xffffffff);
        iVar4 = FUN_800fb154(*(int *)(param_9 + 0x1c));
        uVar12 = FUN_80184dac(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4);
      }
    }
    else {
      iVar5 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
      iVar5 = FUN_80197508(iVar5,iVar11);
      if (iVar5 == 0) {
        iVar5 = FUN_800fb154(*(int *)(param_9 + 0x1c));
        iVar5 = FUN_80197508(iVar5,iVar11);
        if (iVar5 != 0) {
          FUN_801621e4(iVar3,iVar4,0xffffffff);
        }
      }
      else {
        iVar5 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
        iVar5 = (**(code **)(*(int *)(iVar5 + 0x28) + 0x1c))(iVar5,iVar3);
        uVar12 = extraout_f1;
        if (iVar5 == 0) {
          iVar3 = 0;
          FUN_801621e4(iVar11,iVar4,0xffffffff);
        }
        else {
          FUN_801621e4(iVar5,iVar3,0xffffffff);
          FUN_80162024(iVar4,iVar3);
        }
      }
    }
  }
  uVar12 = FUN_8011a424(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
  iVar4 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  FUN_80184dac(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4);
  FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  if (iVar3 == 0) {
    bVar2 = true;
    uVar12 = FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    iVar4 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
    iVar3 = FUN_80197508(iVar4,iVar3);
    if (iVar3 == 0) {
      uVar12 = FUN_8010a75c(-0x7fb46260,0xb);
    }
    else {
      uVar12 = FUN_8010a75c(-0x7fb46260,10);
    }
    bVar2 = true;
  }
LAB_800fd9f4:
  if (bVar2) {
    iVar3 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar3 = FUN_80197508(iVar3,iVar11);
    if (iVar3 != 0) {
      FUN_800fadb0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c),-1,1);
    }
  }
  return 1;
}



// ===== 800fda40 FUN_800fda40 =====

void FUN_800fda40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar2 = FUN_80188bf4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1 + 0x5c8
                       ,*(int *)(*(int *)(param_9 + 0x20) + 0x5c),iVar1,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_80119edc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),0,iVar1,param_12,param_13,
               param_14,param_15,param_16);
  iVar1 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(param_9 + 0x28) = *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x42c);
  *(undefined4 *)(param_9 + 0x24) = *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x430);
  FUN_8020f18c(*(int *)(iVar1 + 0x1c) + 0xb98,0xe);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,10);
  return;
}



// ===== 800fdad4 FUN_800fdad4 =====

undefined4
FUN_800fdad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_80354174;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar3 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar3 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354190;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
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
      if (uVar3 == 0) {
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = DAT_80354194;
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
        if (uVar3 == 0) {
          if (DAT_803541bc == 0) {
            uVar3 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar3 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar3 = DAT_80354180;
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
          if (uVar3 == 0) {
            return 1;
          }
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
      }
      FUN_8011a424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
      iVar1 = *(int *)(param_9 + 0x20);
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      FUN_8010a75c(-0x7fb46260,3);
      uVar6 = FUN_80188c80(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x5c8);
      FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),1,iVar1,param_12,
                   param_13,param_14,param_15,param_16);
      *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x434) = 1;
      iVar4 = *(int *)(param_9 + 0x28);
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      FUN_80119fb0(iVar1 + 0x44,*(int *)(iVar1 + 0x430),iVar4);
      *(int *)(iVar1 + 0x42c) = iVar4;
      iVar4 = *(int *)(param_9 + 0x24);
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      uVar6 = FUN_80119fb0(iVar1 + 0x44,iVar4,*(int *)(iVar1 + 0x42c));
      *(int *)(iVar1 + 0x430) = iVar4;
      iVar1 = FUN_800fb154(*(int *)(param_9 + 0x1c));
      iVar5 = FUN_80197508(iVar1,iVar5);
      if (iVar5 != 0) {
        FUN_800fadb0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(param_9 + 0x1c),-1,1);
      }
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      return 1;
    }
  }
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  iVar4 = *(int *)(iVar1 + 0x9a4);
  if (iVar4 < 1) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    iVar1 = FUN_8011a4b4(iVar1 + 0x44);
    *(char *)(iVar1 + 0xbe) = (char)iVar4;
    uVar2 = (uint)*(byte *)(iVar5 + 0xbe) - iVar4;
    *(char *)(iVar5 + 0xbe) = (char)uVar2;
    if ((uVar2 & 0xff) == 0) {
      FUN_80161ac4(iVar5);
      *(undefined2 *)(iVar5 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar5 + 0xbe) = 0;
      *(undefined1 *)(iVar5 + 0xbf) = 0;
    }
    FUN_8010a75c(-0x7fb46260,2);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
  }
  uVar6 = FUN_80188c80(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x5c8);
  FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),1,uVar3,param_12,param_13,
               param_14,param_15,param_16);
  *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x434) = 1;
  iVar1 = *(int *)(param_9 + 0x28);
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  FUN_80119fb0(iVar5 + 0x44,*(int *)(iVar5 + 0x430),iVar1);
  *(int *)(iVar5 + 0x42c) = iVar1;
  iVar1 = *(int *)(param_9 + 0x24);
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  FUN_80119fb0(iVar5 + 0x44,iVar1,*(int *)(iVar5 + 0x42c));
  *(int *)(iVar5 + 0x430) = iVar1;
  return 1;
}



// ===== 800fe088 FUN_800fe088 =====

int FUN_800fe088(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_802103fc(param_1 + 0x70,-1), 0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe0e4 FUN_800fe0e4 =====

int FUN_800fe0e4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe124 FUN_800fe124 =====

int FUN_800fe124(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe164 FUN_800fe164 =====

int FUN_800fe164(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe1a4 FUN_800fe1a4 =====

int FUN_800fe1a4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe1e4 FUN_800fe1e4 =====

int FUN_800fe1e4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe224 FUN_800fe224 =====

int FUN_800fe224(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe264 FUN_800fe264 =====

int FUN_800fe264(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe2a4 FUN_800fe2a4 =====

int FUN_800fe2a4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe2e4 FUN_800fe2e4 =====

int FUN_800fe2e4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe324 FUN_800fe324 =====

int FUN_800fe324(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 800fe364 FUN_800fe364 =====

void FUN_800fe364(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 800fe39c FUN_800fe39c =====

void FUN_800fe39c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 800fe3d4 FUN_800fe3d4 =====

void FUN_800fe3d4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 800fe40c FUN_800fe40c =====

void FUN_800fe40c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 800fe444 FUN_800fe444 =====

undefined4 * FUN_800fe444(undefined4 *param_1)

{
  float fVar1;
  
  FUN_802e5818(param_1);
  FUN_802ed980(param_1 + 8);
  FUN_8025bd34(param_1 + 0x36,(uint *)&DAT_803391c8);
  fVar1 = FLOAT_80573c30;
  param_1[0x3f] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = fVar1;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x3e] = 0;
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 0x10;
  return param_1;
}



// ===== 800fe4cc FUN_800fe4cc =====

int FUN_800fe4cc(int param_1)

{
  float fVar1;
  
  FUN_802ee6f0((undefined4 *)(param_1 + 0x14));
  fVar1 = FLOAT_80573c30;
  *(undefined4 *)(param_1 + 8) = 0;
  *(float *)(param_1 + 0xc) = fVar1;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  FUN_8000443c(param_1 + 0x2c,0,0x20);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return param_1;
}



// ===== 800fe538 FUN_800fe538 =====

void FUN_800fe538(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0xc4) = param_1;
    *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_1 + 200);
  }
  *(int *)(param_1 + 200) = param_2;
  if (param_2 == 0) {
    return;
  }
  *(int *)(param_2 + 0xc4) = param_2;
  return;
}



// ===== 800fe560 FUN_800fe560 =====

void FUN_800fe560(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
    *(int *)(param_2 + 200) = param_1;
  }
  *(int *)(param_1 + 0xc4) = param_2;
  if (param_2 == 0) {
    return;
  }
  *(int *)(param_2 + 200) = param_2;
  return;
}



// ===== 800fe588 FUN_800fe588 =====

void FUN_800fe588(int param_1)

{
  bool bVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_802e619c(&local_50,param_1);
  fVar2 = FLOAT_80573c3c;
  dVar3 = (double)FLOAT_80573c30;
  bVar1 = DAT_80571100 == 1;
  dVar4 = (double)FLOAT_80573c34;
  *(float *)(param_1 + 100) = FLOAT_80573c38;
  *(byte *)(param_1 + 0x70) = (byte)(-(uint)bVar1 >> 0x1a) & 0x20 | *(byte *)(param_1 + 0x70) & 0xdf
  ;
  *(float *)(param_1 + 0x68) = fVar2;
  FUN_802342e8((double)local_4c,(double)local_44,(double)local_50,(double)local_48,dVar3,dVar4,
               (float *)(param_1 + 0x74));
  FUN_80233740(&local_40);
  *(float *)(param_1 + 0x24) = local_40;
  *(undefined4 *)(param_1 + 0x28) = local_3c;
  *(undefined4 *)(param_1 + 0x2c) = local_38;
  *(undefined4 *)(param_1 + 0x30) = local_34;
  *(undefined4 *)(param_1 + 0x34) = local_30;
  *(undefined4 *)(param_1 + 0x38) = local_2c;
  *(undefined4 *)(param_1 + 0x3c) = local_28;
  *(undefined4 *)(param_1 + 0x40) = local_24;
  *(undefined4 *)(param_1 + 0x44) = local_20;
  *(undefined4 *)(param_1 + 0x48) = local_1c;
  *(undefined4 *)(param_1 + 0x4c) = local_18;
  *(undefined4 *)(param_1 + 0x50) = local_14;
  *(float *)(param_1 + 0x54) = local_50;
  *(float *)(param_1 + 0x58) = local_4c;
  *(float *)(param_1 + 0x5c) = local_48;
  *(float *)(param_1 + 0x60) = local_44;
  return;
}



// ===== 800fe6a4 FUN_800fe6a4 =====

int FUN_800fe6a4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800fe6e4 FUN_800fe6e4 =====

void FUN_800fe6e4(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800fe6f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))(param_1,param_1 + 8);
  return;
}



// ===== 800fe6f8 FUN_800fe6f8 =====

void FUN_800fe6f8(int param_1)

{
  FUN_802543b0((undefined4 *)(param_1 + 0x74),1);
  return;
}



// ===== 800fe704 FUN_800fe704 =====

undefined4
FUN_800fe704(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  int iVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0;
  piVar2 = (int *)param_9[0x3f];
  if (*(char *)(param_9 + 0x36) != '\0') {
    uVar3 = 0;
    iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,0,param_9 + 0x36);
    if (iVar1 == 0) {
      FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_CMenuLayout_cpp_803391c9,0x10c,s_NW4R_Pointer_must_not_be_NULL__l_803391d9,
                   uVar3,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    (**(code **)(*param_9 + 0xc))(param_9,iVar1,piVar2);
    uVar3 = 1;
    FUN_800fe588((int)param_9);
  }
  return uVar3;
}



// ===== 800fe7c4 FUN_800fe7c4 =====

int FUN_800fe7c4(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0xb4);
  while( true ) {
    if (*(int *)(param_1 + 0xb8) <= iVar2) {
      return 0;
    }
    iVar1 = FUN_800f8664(param_2,(char *)(iVar3 + 0x2c));
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x4c;
  }
  return iVar3;
}



// ===== 800fe848 FUN_800fe848 =====

int FUN_800fe848(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0xb4);
  while( true ) {
    if (*(int *)(param_1 + 0xb8) <= iVar2) {
      return 0;
    }
    iVar1 = FUN_800f86b8(param_2,(char *)(iVar3 + 0x2c));
    if ((iVar1 != 0) &&
       ((param_3 == (char *)0x0 ||
        (iVar1 = FUN_800f86b8(param_3,(char *)(iVar3 + 0x2c)), iVar1 != 0)))) break;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x4c;
  }
  return iVar3;
}



// ===== 800fe8d4 FUN_800fe8d4 =====

void FUN_800fe8d4(int param_1)

{
  double dVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;
  
  FUN_802547e8(0);
  FUN_80250e3c(0);
  FUN_802537d4(0,0x11,0);
  FUN_80253f64(1,7,0);
  dVar1 = (double)FLOAT_80573c30;
  local_14 = 0;
  local_18 = 0;
  local_17 = 0;
  local_16 = 0;
  local_15 = 0;
  FUN_802539e0(dVar1,dVar1,dVar1,dVar1,0,(uint *)&local_18);
  FUN_802543b0((undefined4 *)(param_1 + 0x74),1);
  return;
}



// ===== 800fe97c FUN_800fe97c =====

int FUN_800fe97c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800fe9bc FUN_800fe9bc =====

void FUN_800fe9bc(int *param_1)

{
  if (param_1[0x35] != 0) {
    FUN_800fe8d4((int)param_1);
    (**(code **)(*param_1 + 0x34))(param_1,param_1 + 8);
  }
  return;
}



// ===== 800fea0c FUN_800fea0c =====

void FUN_800fea0c(int param_1,uint *param_2)

{
  if (param_2 == (uint *)0x0) {
    return;
  }
  FUN_8025bd34((uint *)(param_1 + 0xd8),param_2);
  return;
}



// ===== 800fea20 FUN_800fea20 =====

void FUN_800fea20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,char *param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  ushort uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar11;
  undefined4 in_stack_ffffffd8;
  
  piVar9 = *(int **)(param_9[0x30] + 0xf0);
  FUN_800f7f80(piVar9);
  FUN_800f7f48(piVar9,0);
  FUN_800f7ed8(piVar9,&DAT_80339200);
  iVar8 = *piVar9;
  uVar7 = 0;
  for (uVar10 = 0; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
    iVar3 = FUN_800f8060((int)piVar9,uVar10,param_10);
    if (iVar3 != 0) {
      uVar7 = uVar7 + 1;
    }
  }
  param_9[0x2e] = uVar7;
  piVar1 = (int *)FUN_800fe364(uVar7 * 0x4c + 0x10);
  piVar2 = (int *)0x0;
  uVar11 = extraout_f1;
  if (piVar1 != (int *)0x0) {
    param_12 = 0x4c;
    piVar2 = FUN_80255464(piVar1,FUN_800fe4cc,(undefined *)0x0,0x4c,uVar7);
    param_13 = uVar7;
  }
  param_9[0x2d] = (int)piVar2;
  for (uVar7 = 0; (int)uVar7 < iVar8; uVar7 = uVar7 + 1) {
    *piVar2 = (int)param_9;
    pcVar6 = param_10;
    iVar3 = FUN_800f8060((int)piVar9,uVar7,param_10);
    if (iVar3 != 0) {
      iVar3 = FUN_800f7e70(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)piVar9,uVar7,pcVar6,param_12,param_13,param_14,param_15,param_16);
      piVar2[2] = iVar3;
      iVar3 = FUN_800f7fec((int)piVar9,uVar7);
      param_12 = 0;
      piVar1 = (int *)(**(code **)(*(int *)param_9[0x3f] + 0xc))((int *)param_9[0x3f],0,iVar3);
      if (piVar1 == (int *)0x0) {
        FUN_802e41c0(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_CMenuLayout_cpp_803391c9,0x214,s_NW4R_Pointer_must_not_be_NULL__l_80339205,
                     param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802ee708(piVar2 + 5,piVar1);
      puVar4 = (uint *)FUN_800f7fec((int)piVar9,uVar7);
      FUN_8025bd34((uint *)(piVar2 + 0xb),puVar4);
      uVar11 = (**(code **)(*param_9 + 0x28))(param_9,piVar2 + 5,param_9[0x3f]);
      uVar5 = FUN_802ee818((int)(piVar2 + 5));
      piVar2[1] = (uint)uVar5;
    }
    piVar2 = piVar2 + 0x13;
  }
  return;
}



// ===== 800febe4 FUN_800febe4 =====

void FUN_800febe4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x2d] != 0) {
    (**(code **)(*param_1 + 0x24))();
    iVar2 = param_1[0x2d];
    for (iVar1 = 0; iVar1 < param_1[0x2e]; iVar1 = iVar1 + 1) {
      FUN_800ff1e0(iVar2);
      iVar2 = iVar2 + 0x4c;
    }
    if (param_1[0x2d] != 0) {
      FUN_800fe39c(param_1[0x2d] + -0x10);
    }
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
  }
  return;
}



// ===== 800fec80 FUN_800fec80 =====

void FUN_800fec80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  
  if (param_9[0x34] != 0) {
    iVar2 = param_9[0x2d];
    for (iVar1 = 0; iVar1 < param_9[0x2e]; iVar1 = iVar1 + 1) {
      param_1 = FUN_800ff1ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar2 = iVar2 + 0x4c;
      param_10 = extraout_r4;
    }
    (**(code **)(*param_9 + 0x38))(param_9,0);
    FUN_800fe6e4(param_9);
  }
  return;
}



// ===== 800fed0c FUN_800fed0c =====

void FUN_800fed0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  ushort uVar2;
  undefined4 unaff_r22;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_10 == 0) {
    iVar1 = *(int *)(param_9 + 0x14);
    for (puVar5 = *(undefined4 **)(iVar1 + 4); puVar5 != (undefined4 *)(iVar1 + 4);
        puVar5 = (undefined4 *)*puVar5) {
      if (puVar5 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360754,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_80360730,param_12,param_13,
                               param_14,param_15,param_16,unaff_r22);
      }
      for (puVar4 = (undefined4 *)puVar5[3]; puVar4 != puVar5 + 3; puVar4 = (undefined4 *)*puVar4) {
        if (puVar4 == (undefined4 *)0x0) {
          param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 s_LinkList_h_80360724,0x23d,
                                 s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                                 param_14,param_15,param_16,unaff_r22);
        }
        param_1 = FUN_800fee64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,puVar4[2],param_11,param_12,param_13,param_14,param_15,
                               param_16);
      }
    }
  }
  else {
    iVar1 = FUN_802ee834(param_10 + 0x14);
    for (iVar3 = 0; uVar2 = FUN_802ee818(param_10 + 0x14), iVar3 < (int)(uint)uVar2;
        iVar3 = iVar3 + 1) {
      puVar5 = FUN_802e5528(*(int *)(param_9 + 0x14),iVar1);
      if (puVar5 != (undefined4 *)0x0) {
        for (puVar4 = (undefined4 *)puVar5[4]; puVar4 != puVar5 + 4; puVar4 = (undefined4 *)*puVar4)
        {
          if (puVar4 == (undefined4 *)0x0) {
            param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   s_LinkList_h_80360724,0x23d,
                                   s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                                   param_14,param_15,param_16,unaff_r22);
          }
          param_1 = FUN_800fee64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,puVar4[2],param_11,param_12,param_13,param_14,param_15,
                                 param_16);
        }
      }
      iVar1 = iVar1 + 0x14;
    }
  }
  return;
}



// ===== 800fee64 FUN_800fee64 =====

void FUN_800fee64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 in_stack_ffffffd8;
  
  if (param_10 != 0) {
    puVar1 = *(undefined4 **)(param_10 + 0x14);
    *(byte *)(param_10 + 0xbb) =
         *(byte *)(param_10 + 0xbb) & 0xfe |
         (byte)((byte)((uint)-param_11 >> 0x18) | (byte)((uint)param_11 >> 0x18)) >> 7;
    for (; puVar1 != (undefined4 *)(param_10 + 0x14); puVar1 = (undefined4 *)*puVar1) {
      if (puVar1 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (puVar1 + -1 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360514,0x193,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      param_1 = FUN_800fee64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,(int)(puVar1 + -1),param_11,param_12,param_13,param_14,param_15,
                             param_16);
    }
  }
  return;
}



// ===== 800fef20 thunk_FUN_800fee64 =====

void thunk_FUN_800fee64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       undefined4 param_9,int param_10,int param_11,undefined4 param_12,
                       undefined4 param_13,undefined4 param_14,undefined4 param_15,
                       undefined4 param_16)

{
  FUN_800fee64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800fef24 FUN_800fef24 =====

void FUN_800fef24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  thunk_FUN_800fee64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     *(int *)(param_10 + 0x10),param_11,param_12,param_13,param_14,param_15,param_16
                    );
  return;
}



// ===== 800fef2c FUN_800fef2c =====

void FUN_800fef2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800fef24(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_9,
               param_10,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800fef38 FUN_800fef38 =====

void FUN_800fef38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800ff190(param_9,param_10);
  FUN_800fef70(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
               iVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800fef70 FUN_800fef70 =====

undefined4
FUN_800fef70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_stack_ffffffe8;
  
  if (param_10 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_10 + 0x10);
    if (iVar2 == 0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    iVar2 = FUN_800ff054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         *(int **)(iVar2 + 8),param_9 + 0x14,param_12,param_13,param_14,param_15,
                         param_16);
    if (iVar2 == 0) {
      for (puVar3 = *(undefined4 **)(param_10 + 0x10); puVar3 != (undefined4 *)(param_10 + 0x10);
          puVar3 = (undefined4 *)*puVar3) {
        if (puVar3 == (undefined4 *)0x0) {
          param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 s_LinkList_h_80360724,0x23d,
                                 s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                                 param_14,param_15,param_16,in_stack_ffffffe8);
        }
        iVar2 = FUN_800ff054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,(int *)puVar3[2],param_9 + 0x14,param_12,param_13,param_14,param_15,
                             param_16);
        if (iVar2 != 0) break;
      }
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar1 = *(undefined4 *)(iVar2 + 8);
  }
  return uVar1;
}



// ===== 800ff054 FUN_800ff054 =====

int FUN_800ff054(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  undefined4 in_stack_ffffffd8;
  
  iVar1 = (**(code **)(*param_10 + 0x58))(param_10,param_11);
  if (iVar1 == 0) {
    bVar2 = (**(code **)(*param_10 + 100))(param_10);
    uVar5 = extraout_f1;
    for (bVar3 = 0; bVar3 < bVar2; bVar3 = bVar3 + 1) {
      piVar4 = (int *)(**(code **)(*param_10 + 0x6c))(param_10,bVar3);
      iVar1 = (**(code **)(*piVar4 + 0x24))(piVar4,param_11);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar5 = extraout_f1_00;
    }
    for (piVar4 = (int *)param_10[5]; piVar4 != param_10 + 5; piVar4 = (int *)*piVar4) {
      if (piVar4 == (int *)0x0) {
        uVar5 = FUN_802e41c0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (piVar4 + -1 == (int *)0x0) {
        uVar5 = FUN_802e41c0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      iVar1 = FUN_800ff054(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           piVar4 + -1,param_11,param_12,param_13,param_14,param_15,param_16);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 800ff190 FUN_800ff190 =====

void FUN_800ff190(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = FUN_802ee834((int)(param_1 + 5));
  FUN_802e5528(*(int *)(iVar2 + 0x14),iVar1 + param_2 * 0x14);
  return;
}



// ===== 800ff1e0 FUN_800ff1e0 =====

void FUN_800ff1e0(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// ===== 800ff1ec FUN_800ff1ec =====

/* WARNING: Removing unreachable block (ram,0x800ff410) */
/* WARNING: Removing unreachable block (ram,0x800ff1fc) */

void FUN_800ff1ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar5;
  int iVar4;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  
  piVar2 = (int *)FUN_80255a00();
  uVar12 = 0x43300000;
  if (piVar2[10] != 0) {
    iVar6 = 0;
    iVar7 = 0;
    uVar9 = extraout_f1;
    while ((iVar7 < piVar2[1] &&
           (iVar6 = FUN_800fef38(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar2,iVar7,param_11,param_12,param_13,param_14,param_15,param_16)
           , iVar6 == 0))) {
      iVar7 = iVar7 + 1;
      uVar9 = extraout_f1_00;
    }
    if (iVar6 != 0) {
      uVar3 = FUN_802edce4(iVar6);
      uVar5 = FUN_802edcd8(iVar6);
      dVar11 = (double)(float)((double)CONCAT44(uVar12,(uint)uVar5) - DOUBLE_80573c40);
      for (iVar7 = 0; iVar7 < piVar2[1]; iVar7 = iVar7 + 1) {
        iVar4 = FUN_800ff190(piVar2,iVar7);
        if (iVar4 != 0) {
          uVar9 = extraout_f1_01;
          for (puVar8 = *(undefined4 **)(iVar4 + 0x10); puVar8 != (undefined4 *)(iVar4 + 0x10);
              puVar8 = (undefined4 *)*puVar8) {
            if (puVar8 == (undefined4 *)0x0) {
              FUN_802e41c0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700,
                           param_12,param_13,param_14,param_15,param_16,uVar12);
            }
            uVar9 = FUN_800ff430((double)(float)piVar2[3],param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8,piVar2,(int *)puVar8[2],piVar2 + 5,param_12,
                                 param_13,param_14,param_15,param_16);
          }
        }
      }
      dVar10 = (double)FLOAT_80573c3c;
      if (dVar10 == dVar11) {
        piVar2[3] = (int)FLOAT_80573c30;
      }
      else if (piVar2[9] == 0) {
        piVar2[3] = (int)(float)((double)(float)piVar2[3] + dVar10);
      }
      else {
        piVar2[3] = (int)(float)((double)(float)piVar2[3] - dVar10);
      }
      if (piVar2[9] == 0) {
        uVar5 = FUN_802edcd8(iVar6);
        if ((float)((double)CONCAT44(0x43300000,(uint)uVar5) - DOUBLE_80573c40) < (float)piVar2[3])
        {
          if (uVar3 == 0) {
            dVar10 = DOUBLE_80573c40;
            uVar5 = FUN_802edcd8(iVar6);
            dVar11 = DOUBLE_80573c40;
            piVar2[3] = (int)(float)((double)CONCAT44(uVar12,(uint)uVar5) - DOUBLE_80573c40);
            FUN_800ff574(dVar11,dVar10,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          else {
            piVar2[3] = (int)FLOAT_80573c30;
          }
        }
      }
      else {
        fVar1 = (float)piVar2[3];
        if ((double)fVar1 < (double)FLOAT_80573c30) {
          if (uVar3 == 0) {
            piVar2[3] = (int)FLOAT_80573c30;
            piVar2[9] = 0;
            FUN_800ff574((double)fVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          }
          else {
            uVar5 = FUN_802edcd8(iVar6);
            piVar2[3] = (int)(float)((double)CONCAT44(0x43300000,(uint)uVar5) - DOUBLE_80573c40);
          }
        }
      }
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 800ff430 FUN_800ff430 =====

void FUN_800ff430(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  undefined4 in_stack_ffffffc8;
  
  iVar1 = (**(code **)(*param_10 + 0x58))(param_10,param_11);
  if (iVar1 != 0) {
    *(float *)(*(int *)(iVar1 + 8) + 0x10) = (float)param_1;
  }
  bVar2 = (**(code **)(*param_10 + 100))(param_10);
  uVar5 = extraout_f1;
  for (bVar3 = 0; bVar3 < bVar2; bVar3 = bVar3 + 1) {
    piVar4 = (int *)(**(code **)(*param_10 + 0x6c))(param_10,bVar3);
    iVar1 = (**(code **)(*piVar4 + 0x24))(piVar4,param_11);
    if (iVar1 != 0) {
      *(float *)(*(int *)(iVar1 + 8) + 0x10) = (float)param_1;
    }
    uVar5 = extraout_f1_00;
  }
  for (piVar4 = (int *)param_10[5]; piVar4 != param_10 + 5; piVar4 = (int *)*piVar4) {
    if (piVar4 == (int *)0x0) {
      uVar5 = FUN_802e41c0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
    if (piVar4 + -1 == (int *)0x0) {
      FUN_802e41c0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,
                   param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
    uVar5 = FUN_800ff430(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         piVar4 + -1,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 800ff574 FUN_800ff574 =====

void FUN_800ff574(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *extraout_r4;
  char *extraout_r4_00;
  char *pcVar4;
  char *pcVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined4 in_stack_ffffffd8;
  
  uVar8 = FUN_802559f8();
  piVar1 = (int *)((ulonglong)uVar8 >> 0x20);
  pcVar3 = (char *)uVar8;
  pcVar5 = (char *)*piVar1;
  iVar2 = *(int *)(pcVar5 + 0x14);
  pcVar4 = pcVar3;
  uVar8 = extraout_f1;
  for (puVar7 = *(undefined4 **)(iVar2 + 4); puVar7 != (undefined4 *)(iVar2 + 4);
      puVar7 = (undefined4 *)*puVar7) {
    if (puVar7 == (undefined4 *)0x0) {
      pcVar5 = s_NW4R_Pointer_must_not_be_NULL__p_80360730;
      uVar8 = FUN_802e41c0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80360754,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360730,
                           in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
      pcVar4 = extraout_r4;
    }
    for (puVar6 = (undefined4 *)puVar7[3]; puVar6 != puVar7 + 3; puVar6 = (undefined4 *)*puVar6) {
      if (puVar6 == (undefined4 *)0x0) {
        uVar8 = FUN_802e41c0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
      }
      pcVar5 = pcVar3;
      uVar8 = FUN_800ff660(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1
                           ,(int *)puVar6[2],pcVar3,in_r6,in_r7,in_r8,in_r9,in_r10);
      pcVar4 = extraout_r4_00;
    }
  }
  if ((pcVar3 != (char *)piVar1[10]) && (pcVar3 == (char *)0x1)) {
    piVar1[3] = (int)FLOAT_80573c30;
  }
  piVar1[10] = (int)pcVar3;
  FUN_800ff1ec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,pcVar4,pcVar5,
               in_r6,in_r7,in_r8,in_r9,in_r10);
  FUN_80255a44();
  return;
}



// ===== 800ff660 FUN_800ff660 =====

void FUN_800ff660(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_stack_ffffffd8;
  
  iVar2 = FUN_800ff054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_9 + 0x14,param_12,param_13,param_14,param_15,param_16);
  if (iVar2 != 0) {
    uVar1 = countLeadingZeros(param_11);
    param_12 = 1;
    *(char *)(iVar2 + 0xe) = (char)(uVar1 >> 5);
    uVar1 = countLeadingZeros(uVar1 >> 5);
    param_1 = (**(code **)(*param_10 + 0x5c))(param_10,*(undefined4 *)(iVar2 + 8),uVar1 >> 5);
  }
  for (piVar3 = (int *)param_10[5]; piVar3 != param_10 + 5; piVar3 = (int *)*piVar3) {
    if (piVar3 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (piVar3 + -1 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    param_1 = FUN_800ff660(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           piVar3 + -1,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 800ff744 FUN_800ff744 =====

uint FUN_800ff744(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(undefined4 *)(param_1 + 0x28));
  return uVar1 >> 5;
}



// ===== 800ff754 FUN_800ff754 =====

void FUN_800ff754(float *param_1,int param_2)

{
  byte bVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  int iVar5;
  
  dVar3 = DOUBLE_80573c50;
  fVar2 = FLOAT_80573c48;
  iVar5 = *(int *)(param_2 + 0x10);
  fVar4 = *(float *)(iVar5 + 0x30);
  *param_1 = *(float *)(iVar5 + 0x2c);
  param_1[1] = fVar4;
  param_1[2] = *(float *)(iVar5 + 0x34);
  bVar1 = *(byte *)(iVar5 + 0xba);
  *param_1 = fVar2 * (float)((double)CONCAT44(0x43300000,(uint)bVar1 % 3 - 1 ^ 0x80000000) - dVar3)
             * *(float *)(iVar5 + 0x4c) + *param_1;
  param_1[1] = fVar2 * (float)((double)CONCAT44(0x43300000,bVar1 / 3 - 1 ^ 0x80000000) - dVar3) *
               *(float *)(iVar5 + 0x50) + param_1[1];
  return;
}



// ===== 800ff808 FUN_800ff808 =====

/* WARNING: Removing unreachable block (ram,0x800ff8c8) */
/* WARNING: Removing unreachable block (ram,0x800ff868) */
/* WARNING: Removing unreachable block (ram,0x800ff898) */
/* WARNING: Removing unreachable block (ram,0x800ff900) */

void FUN_800ff808(char *param_1)

{
  int iVar1;
  undefined **ppuVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0xffff;
  ppuVar2 = &PTR_DAT_80339230;
  iVar4 = 0;
  iVar5 = 7;
  while( true ) {
    pcVar3 = *ppuVar2;
    if ((((*param_1 == *pcVar3) && (*param_1 != '\0')) && (param_1[1] == pcVar3[1])) &&
       (((param_1[1] != '\0' && (param_1[2] == pcVar3[2])) &&
        ((param_1[2] != '\0' && (param_1[3] == pcVar3[3])))))) {
      iVar1 = iVar4;
    }
    if (iVar1 != 0xffff) break;
    ppuVar2 = ppuVar2 + 1;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return;
    }
  }
  return;
}



// ===== 800ff920 FUN_800ff920 =====

int FUN_800ff920(char *param_1)

{
  char *pcVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 3;
  pcVar1 = param_1;
  do {
    if (*pcVar1 == '\0') {
      return 0xffff;
    }
    pcVar1 = pcVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_1[3] != '_') {
    return 0xffff;
  }
  iVar3 = 0;
  ppuVar2 = &PTR_DAT_8033924c;
  iVar4 = 0xd;
  do {
    if (param_1[4] == **ppuVar2) {
      return iVar3;
    }
    ppuVar2 = ppuVar2 + 1;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return 0xffff;
}



// ===== 800ff9b8 FUN_800ff9b8 =====

undefined4 * FUN_800ff9b8(undefined4 *param_1)

{
  FUN_802ef1c4(param_1 + 9);
  FUN_8000443c((int)(param_1 + 1),0,0x20);
  param_1[0x35] = 0;
  param_1[0x3c] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  *param_1 = 0;
  return param_1;
}



// ===== 800ffa28 FUN_800ffa28 =====

int FUN_800ffa28(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x24) != (int *)0x0) {
      FUN_802dea2c((int *)(param_1 + 0x24),0);
    }
    FUN_802eef60(param_1,0);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 800ffa94 FUN_800ffa94 =====

void FUN_800ffa94(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0xdc) = param_1;
    *(undefined4 *)(param_2 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    *(int *)(*(int *)(param_1 + 0xe0) + 0xdc) = param_2;
  }
  *(int *)(param_1 + 0xe0) = param_2;
  return;
}



// ===== 800ffac0 FUN_800ffac0 =====

void FUN_800ffac0(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
    *(int *)(param_2 + 0xe0) = param_1;
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(int *)(*(int *)(param_1 + 0xdc) + 0xe0) = param_2;
  }
  *(int *)(param_1 + 0xdc) = param_2;
  return;
}



// ===== 800ffaec FUN_800ffaec =====

bool FUN_800ffaec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  uVar1 = thunk_FUN_80037178(param_10);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar2,uVar1);
  *param_9 = (int)piVar3;
  pcVar5 = (char *)0x1;
  uVar6 = 0;
  uVar7 = 0xffffffff;
  uVar8 = FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                       param_10,1,0,0xffffffff,in_r8,in_r9,in_r10);
  if (*param_9 == 0) {
    pcVar5 = s_NW4R_Pointer_must_not_be_NULL__m_80339297;
    uVar8 = FUN_802e41c0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_CMenuLayoutFileMgr_cpp_80339280,0x70,
                         s_NW4R_Pointer_must_not_be_NULL__m_80339297,uVar6,uVar7,in_r8,in_r9,in_r10,
                         in_stack_ffffffe8);
  }
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar2,0x54);
  if (piVar3 != (int *)0x0) {
    FUN_800f7e14(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                 (int *)*param_9,pcVar5,uVar6,uVar7,in_r8,in_r9,in_r10);
  }
  param_9[0x3c] = (int)piVar3;
  uVar8 = FUN_800ffdec(param_9);
  bVar4 = FUN_802ef220(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 9),(int *)*param_9,(int)(param_9 + 1),uVar6,uVar7,in_r8,in_r9
                       ,in_r10);
  param_9[0x35] = 1;
  return bVar4;
}



// ===== 800ffbc8 FUN_800ffbc8 =====

void FUN_800ffbc8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 800ffc00 FUN_800ffc00 =====

void FUN_800ffc00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_9[0x3e] = param_11;
  param_9[0x3f] = param_12;
  uVar1 = thunk_FUN_80037178(param_10);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,uVar1);
  *param_9 = iVar3;
  FUN_801e5b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,param_10,
               FUN_800ffc78,param_9,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800ffc78 FUN_800ffc78 =====

uint FUN_800ffc78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int *piVar2;
  bool bVar4;
  uint uVar3;
  undefined8 uVar5;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar2 = (int *)FUN_801b39d8(puVar1,0x54);
  if (piVar2 != (int *)0x0) {
    FUN_800f7e14(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                 (int *)*param_9,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  param_9[0x3c] = (int)piVar2;
  uVar5 = FUN_800ffdec(param_9);
  bVar4 = FUN_802ef220(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 9),(int *)*param_9,(int)(param_9 + 1),param_12,param_13,
                       param_14,param_15,param_16);
  uVar3 = (uint)bVar4;
  param_9[0x35] = 1;
  if ((code *)param_9[0x3e] != (code *)0x0) {
    uVar3 = (*(code *)param_9[0x3e])(param_9[0x3f]);
  }
  return uVar3;
}



// ===== 800ffd08 FUN_800ffd08 =====

bool FUN_800ffd08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,uint param_10,char *param_11,uint param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = param_12;
  if (param_12 == 0) {
    *param_9 = param_10;
  }
  else {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    uVar2 = FUN_801b39d8(puVar1,(int)param_11);
    *param_9 = uVar2;
    param_1 = FUN_80004338(uVar2,param_10,(int)param_11);
  }
  if (*param_9 == 0) {
    param_11 = s_NW4R_Pointer_must_not_be_NULL__m_80339297;
    param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_CMenuLayoutFileMgr_cpp_80339280,0xb3,
                           s_NW4R_Pointer_must_not_be_NULL__m_80339297,uVar5,param_13,param_14,
                           param_15,param_16,in_stack_ffffffe8);
  }
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar1,0x54);
  if (piVar3 != (int *)0x0) {
    FUN_800f7e14(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                 (int *)*param_9,param_11,uVar5,param_13,param_14,param_15,param_16);
  }
  param_9[0x3c] = (uint)piVar3;
  uVar6 = FUN_800ffdec((int *)param_9);
  bVar4 = FUN_802ef220(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 9),(int *)*param_9,(int)(param_9 + 1),uVar5,param_13,param_14
                       ,param_15,param_16);
  param_9[0x35] = param_12;
  return bVar4;
}



// ===== 800ffdec FUN_800ffdec =====

void FUN_800ffdec(int *param_1)

{
  uint *puVar1;
  
  if (*param_1 != 0) {
    puVar1 = (uint *)FUN_800f7fec(param_1[0x3c],0);
    FUN_8025bd34((uint *)(param_1 + 1),puVar1);
  }
  return;
}



// ===== 800ffe38 FUN_800ffe38 =====

int * FUN_800ffe38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,uint *param_10,undefined4 param_11,int param_12,uint param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_800ffef4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  iVar2 = piVar1[5];
  for (puVar4 = *(undefined4 **)(iVar2 + 4); puVar4 != (undefined4 *)(iVar2 + 4);
      puVar4 = (undefined4 *)*puVar4) {
    if (puVar4 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360754,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360730
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    for (puVar3 = (undefined4 *)puVar4[3]; puVar3 != puVar4 + 3; puVar3 = (undefined4 *)*puVar3) {
      if (puVar3 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360724,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      *(byte *)(puVar3[2] + 0xbb) = *(byte *)(puVar3[2] + 0xbb) & 0xfe;
    }
  }
  return piVar1;
}



// ===== 800ffef4 FUN_800ffef4 =====

int * FUN_800ffef4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,uint *param_10,undefined4 param_11,int param_12,uint param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined8 uVar2;
  float afStack_20 [5];
  
  piVar1 = (int *)FUN_800fe3d4(0x100);
  if (piVar1 != (int *)0x0) {
    FUN_800fe444(piVar1);
  }
  if (*(int *)(param_9 + 0xe4) == 0) {
    *(int **)(param_9 + 0xe4) = piVar1;
    *(int **)(param_9 + 0xe8) = piVar1;
    FUN_800fe560((int)piVar1,0);
    FUN_800fe538((int)piVar1,0);
  }
  else {
    FUN_800fe560((int)piVar1,*(int *)(param_9 + 0xe8));
    FUN_800fe538((int)piVar1,0);
    FUN_800fe538(*(int *)(param_9 + 0xe8),(int)piVar1);
    *(int **)(param_9 + 0xe8) = piVar1;
  }
  piVar1[0x30] = param_9;
  piVar1[0x3f] = param_9 + 0x24;
  uVar2 = FUN_800fea0c((int)piVar1,param_10);
  FUN_800fe704(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1);
  FUN_800fea20(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,(char *)0x0,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_802e619c(afStack_20,(int)piVar1);
  FUN_80100014(-0x7fb462d0,afStack_20);
  DAT_804b9d68 = piVar1[6];
  DAT_804b9d6c = piVar1[7];
  *(int *)(param_9 + 0xd8) = *(int *)(param_9 + 0xd8) + 1;
  return piVar1;
}



// ===== 80100014 FUN_80100014 =====

void FUN_80100014(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 0x28) = *param_2;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  return;
}



// ===== 80100038 FUN_80100038 =====

void FUN_80100038(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_801000b0((int)param_1);
  iVar2 = param_1[0x3c];
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (param_1[0x35] != 0)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
  }
  return;
}



// ===== 801000b0 FUN_801000b0 =====

void FUN_801000b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)0x0;
  piVar3 = *(int **)(param_1 + 0xe4);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xd8); iVar1 = iVar1 + 1) {
    if (piVar3 != (int *)0x0) {
      FUN_800febe4(piVar3);
      piVar2 = (int *)piVar3[0x32];
      if (piVar3 != (int *)0x0) {
        FUN_802ed9f4((int)(piVar3 + 8),-1);
        FUN_802e5858();
        FUN_800fe40c((int)piVar3);
      }
    }
    piVar3 = piVar2;
  }
  return;
}



// ===== 80100150 FUN_80100150 =====

void FUN_80100150(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80573cc8;
  *param_1 = 0;
  param_1[10] = fVar1;
  param_1[0xb] = fVar1;
  param_1[0xc] = fVar1;
  param_1[0xd] = fVar1;
  param_1[0xe] = fVar1;
  param_1[0xf] = fVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  return;
}



// ===== 80100188 FUN_80100188 =====

void FUN_80100188(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 unaff_r30;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_9,param_10);
  iVar3 = *param_9;
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(1);
    uVar4 = FUN_801b3a38(puVar1,iVar3);
    param_1 = extraout_f1;
  }
  FUN_802e4254(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  puVar1 = (undefined4 *)FUN_801b3a7c(1);
  iVar3 = FUN_801b39d8(puVar1,0x100000);
  *param_9 = iVar3;
  FUN_8000443c(iVar3,0,0x100000);
  uVar2 = FUN_8026cd2c(*param_9,0x100000,0);
  param_9[1] = uVar2;
  if (uVar2 == 0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_CMenuLayoutMgr_cpp_803392c8,0x48,s_NW4R_Pointer_must_not_be_NULL__m_803392db,
                 param_12,param_13,param_14,param_15,param_16,unaff_r30);
  }
  FUN_8026d4b0(param_9 + 2,param_9[1],4);
  DAT_80571d40 = param_9 + 2;
  return;
}



// ===== 80100244 FUN_80100244 =====

int * FUN_80100244(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,int param_10,int param_11,int param_12,undefined4 param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar2 = (int *)FUN_801b39d8(puVar1,0x100);
  if (piVar2 != (int *)0x0) {
    FUN_800ff9b8(piVar2);
  }
  if (*(int *)(param_9 + 0x1c) == 0) {
    *(int **)(param_9 + 0x1c) = piVar2;
    *(int **)(param_9 + 0x20) = piVar2;
    FUN_800ffac0((int)piVar2,0);
    uVar3 = FUN_800ffa94((int)piVar2,0);
  }
  else {
    uVar3 = FUN_800ffa94(*(int *)(param_9 + 0x20),(int)piVar2);
    *(int **)(param_9 + 0x20) = piVar2;
  }
  if (param_11 == 0) {
    FUN_800ffaec(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,param_10);
  }
  else {
    FUN_800ffc00(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  *(int *)(param_9 + 0x18) = *(int *)(param_9 + 0x18) + 1;
  return piVar2;
}



// ===== 80100314 FUN_80100314 =====

void FUN_80100314(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 8010034c FUN_8010034c =====

uint * FUN_8010034c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   int param_9,uint param_10,char *param_11,uint param_12,undefined4 param_13,
                   undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  puVar2 = (uint *)FUN_801b39d8(puVar1,0x100);
  if (puVar2 != (uint *)0x0) {
    FUN_800ff9b8(puVar2);
  }
  if (*(int *)(param_9 + 0x1c) == 0) {
    *(uint **)(param_9 + 0x1c) = puVar2;
    *(uint **)(param_9 + 0x20) = puVar2;
    FUN_800ffac0((int)puVar2,0);
    uVar3 = FUN_800ffa94((int)puVar2,0);
  }
  else {
    uVar3 = FUN_800ffa94(*(int *)(param_9 + 0x20),(int)puVar2);
    *(uint **)(param_9 + 0x20) = puVar2;
  }
  FUN_800ffd08(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  *(int *)(param_9 + 0x18) = *(int *)(param_9 + 0x18) + 1;
  return puVar2;
}



// ===== 80100404 FUN_80100404 =====

void FUN_80100404(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)0x0;
  piVar4 = (int *)param_1[7];
  for (iVar2 = 0; iVar2 < param_1[6]; iVar2 = iVar2 + 1) {
    if (piVar4 != (int *)0x0) {
      FUN_80100038(piVar4);
      piVar3 = (int *)piVar4[0x38];
      if (piVar4 != (int *)0x0) {
        if (piVar4 != (int *)0xffffffdc) {
          if (piVar4 + 0x12 != (int *)0x0) {
            FUN_802dea2c(piVar4 + 0x12,0);
          }
          FUN_802eef60((int)(piVar4 + 9),0);
        }
        puVar1 = (undefined4 *)FUN_801b3a7c(0);
        FUN_801b3a38(puVar1,(int)piVar4);
      }
    }
    piVar4 = piVar3;
  }
  if (*param_1 != 0) {
    FUN_8026cddc(param_1[1]);
    puVar1 = (undefined4 *)FUN_801b3a7c(1);
    FUN_801b3a38(puVar1,*param_1);
  }
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  return;
}



// ===== 801004f4 FUN_801004f4 =====

void FUN_801004f4(void)

{
  FUN_80100150((undefined4 *)&DAT_804b9d30);
  FUN_802551b8(&DAT_804b9d30,FUN_8010053c,(undefined4 *)&DAT_804b9d20);
  return;
}



// ===== 8010053c FUN_8010053c =====

int FUN_8010053c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8010057c FUN_8010057c =====

void FUN_8010057c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 801005b4 FUN_801005b4 =====

void FUN_801005b4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 801005ec FUN_801005ec =====

void FUN_801005ec(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80573cd0;
  *(float *)(param_1 + 0x20) = FLOAT_80573cd0;
  *(undefined **)(param_1 + 0x34) = &DAT_80360760;
  *(float *)(param_1 + 0x24) = fVar1;
  *(float *)(param_1 + 0x28) = fVar1;
  *(float *)(param_1 + 0x2c) = fVar1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// ===== 80100628 FUN_80100628 =====

void FUN_80100628(int param_1)

{
  if (DAT_8057124c == 0) {
    DAT_80571248 = param_1;
    DAT_8057124c = param_1;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    *(int *)(param_1 + 0x38) = DAT_8057124c;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(int *)(DAT_8057124c + 0x3c) = param_1;
    DAT_8057124c = param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x8010066c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x34) + 8))();
  return;
}



// ===== 80100670 thunk_FUN_801006a4 =====

void thunk_FUN_801006a4(undefined4 *param_1,short *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    puVar1 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar1);
    FUN_800cd5b0((int)puVar1,param_3);
    FUN_80100890(param_1,param_2,(int)puVar1);
  }
  return;
}



// ===== 80100674 FUN_80100674 =====

undefined4 FUN_80100674(undefined4 param_1,undefined2 *param_2)

{
  undefined4 local_8;
  
  local_8 = CONCAT31(CONCAT21(CONCAT11((char)*param_2,(char)param_2[1]),(char)param_2[2]),
                     (char)param_2[3]);
  return local_8;
}



// ===== 801006a4 FUN_801006a4 =====

void FUN_801006a4(undefined4 *param_1,short *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    puVar1 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar1);
    FUN_800cd5b0((int)puVar1,param_3);
    FUN_80100890(param_1,param_2,(int)puVar1);
  }
  return;
}



// ===== 80100728 FUN_80100728 =====

void FUN_80100728(undefined4 param_1,short *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    puVar3 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar3);
    uVar1 = param_3[1];
    *(undefined1 *)(puVar3 + 9) = *param_3;
    uVar2 = param_3[2];
    *(undefined1 *)((int)puVar3 + 0x25) = uVar1;
    uVar1 = param_3[3];
    *(undefined1 *)((int)puVar3 + 0x26) = uVar2;
    *(undefined1 *)((int)puVar3 + 0x27) = uVar1;
    FUN_80100964(param_1,param_2,(int)puVar3);
  }
  return;
}



// ===== 801007d0 FUN_801007d0 =====

void FUN_801007d0(double param_1,undefined4 *param_2,short *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  
  if ((param_3 != (short *)0x0) && (*param_3 != 0)) {
    puVar4 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar4);
    uVar1 = *param_4;
    *(undefined1 *)((int)puVar4 + 0x52) = 2;
    uVar2 = param_4[1];
    puVar4[0x16] = (float)param_1;
    uVar3 = param_4[2];
    *(undefined1 *)(puVar4 + 10) = uVar1;
    uVar1 = param_4[3];
    *(undefined1 *)((int)puVar4 + 0x29) = uVar2;
    *(undefined1 *)((int)puVar4 + 0x2a) = uVar3;
    *(undefined1 *)((int)puVar4 + 0x2b) = uVar1;
    FUN_80100890(param_2,param_3,(int)puVar4);
  }
  return;
}



// ===== 80100890 FUN_80100890 =====

void FUN_80100890(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_20 = *(undefined2 *)(iVar1 + 0x18);
  local_1e = *(undefined2 *)(iVar1 + 0x1a);
  local_1c = *(undefined2 *)(iVar1 + 0x1c);
  local_1a = *(undefined2 *)(iVar1 + 0x1e);
  uVar2 = FUN_80100674(param_1,&local_20);
  *(char *)(param_3 + 0x24) = (char)((uint)uVar2 >> 0x18);
  *(char *)(param_3 + 0x25) = (char)((uint)uVar2 >> 0x10);
  *(char *)(param_3 + 0x26) = (char)((uint)uVar2 >> 8);
  *(char *)(param_3 + 0x27) = (char)uVar2;
  FUN_80100964(param_1,param_2,param_3);
  return;
}



// ===== 80100964 FUN_80100964 =====

/* WARNING: Removing unreachable block (ram,0x80100b94) */
/* WARNING: Removing unreachable block (ram,0x80100b8c) */
/* WARNING: Removing unreachable block (ram,0x80100b84) */
/* WARNING: Removing unreachable block (ram,0x80100984) */
/* WARNING: Removing unreachable block (ram,0x8010097c) */
/* WARNING: Removing unreachable block (ram,0x80100974) */

void FUN_80100964(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double in_f29;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double dVar13;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uStackY_9c;
  uint uVar16;
  uint local_94;
  byte local_90;
  byte local_8f;
  byte local_8e;
  undefined1 local_8d;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined1 auStack_78 [4];
  float local_74;
  float local_6c [3];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  uVar14 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar14 >> 0x20);
  iVar9 = *piVar1;
  dVar12 = (double)*(float *)(iVar9 + 0xe8);
  uVar15 = FUN_80100fd8(piVar1);
  *(float *)(param_3 + 0x30) = (float)(dVar12 * (double)local_80._4_4_);
  local_80 = uVar15;
  FUN_802e711c(&local_60,iVar9);
  dVar13 = (double)(FLOAT_80573cdc + (local_58 - local_60));
  dVar11 = (double)(FLOAT_80573cdc + (local_5c - local_54));
  FUN_80100dc4(local_6c,piVar1);
  dVar10 = (double)(local_6c[0] + DAT_804b9d60);
  FUN_80100dc4(auStack_78,piVar1);
  dVar12 = (double)(-local_74 + DAT_804b9d5c);
  FUN_800cc524(dVar10,dVar12,dVar13,dVar11,param_3);
  *(byte *)(param_3 + 0x50) =
       *(byte *)(iVar9 + 0x100) +
       (char)((ulonglong)((longlong)(int)(uint)*(byte *)(iVar9 + 0x100) * 0x55555556) >> 0x20) * -3;
  *(char *)(param_3 + 0x51) =
       (char)((ulonglong)((longlong)(int)(uint)*(byte *)(iVar9 + 0x100) * 0x55555556) >> 0x20);
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(iVar9 + 0xf0);
  uVar2 = FUN_801010c4(piVar1);
  local_84 = CONCAT22(*(undefined2 *)(param_3 + 0x24),
                      CONCAT11(*(undefined1 *)(param_3 + 0x26),uVar2));
  local_8c = local_84;
  *(undefined1 *)(param_3 + 0x24) = *(undefined1 *)(param_3 + 0x24);
  *(undefined1 *)(param_3 + 0x25) = *(undefined1 *)(param_3 + 0x25);
  *(undefined1 *)(param_3 + 0x26) = *(undefined1 *)(param_3 + 0x26);
  *(undefined1 *)(param_3 + 0x27) = uVar2;
  FUN_80253ebc(1,4,5,0);
  FUN_80253860(0,0,0,0xff);
  uVar8 = (uint)DAT_80573cd5;
  uVar7 = (uint)DAT_80573cd6;
  uVar6 = (uint)DAT_80573cd7;
  uVar5 = (uint)DAT_80573cd8;
  uVar4 = (uint)DAT_80573cd9;
  uVar3 = (uint)DAT_80573cda;
  local_88 = CONCAT31(CONCAT21(CONCAT11(DAT_80573cd4,DAT_80573cd5),DAT_80573cd6),DAT_80573cd7);
  local_90 = DAT_80573cd8;
  local_8f = DAT_80573cd9;
  local_8e = DAT_80573cda;
  local_8d = DAT_80573cdb;
  FUN_80253524(1,(uint *)&local_90);
  local_94 = local_88;
  FUN_80253524(2,&local_94);
  uVar16 = local_88;
  FUN_80253524(3,(uint *)(auStack_78 + -0x20));
  uVar15 = FUN_8004ca7c(1);
  FUN_800cbc94(uVar15,dVar12,dVar13,dVar11,in_f5,in_f6,in_f7,in_f8,param_3,(ushort *)uVar14,uVar3,
               uVar4,uVar5,uVar6,uVar7,uVar8,uVar16);
  FUN_8004ca7c(0);
  FUN_80255a58();
  return;
}



// ===== 80100bb4 FUN_80100bb4 =====

void FUN_80100bb4(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_24 [3];
  longlong local_18;
  
  FUN_80100dc4(local_24,param_1);
  local_38 = local_24[0];
  FUN_80100dc4(auStack_30,param_1);
  local_34 = local_2c;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_40 = *(undefined2 *)(iVar1 + 0x18);
  local_3e = *(undefined2 *)(iVar1 + 0x1a);
  local_3c = *(undefined2 *)(iVar1 + 0x1c);
  local_3a = *(undefined2 *)(iVar1 + 0x1e);
  local_44 = FUN_80100674(param_1,&local_40);
  uVar2 = FUN_801010c4(param_1);
  local_44 = CONCAT31(local_44._0_3_,uVar2);
  FUN_80100f50(param_1);
  DAT_804d90e8 = param_1[6];
  DAT_804d90ec = param_1[7];
  FUN_80004338(0x804d90f0,(uint)&local_44,4);
  FUN_80194634(-0x7fb26fb8,param_2);
  local_18 = (longlong)(int)*(float *)(*param_1 + 0x4c);
  FUN_801946d0(-0x7fb26fb8,(int)*(float *)(*param_1 + 0x4c));
  FUN_80194990(-0x7fb26fb8,param_2,param_3,&local_38);
  return;
}



// ===== 80100d00 FUN_80100d00 =====

void FUN_80100d00(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 0xa0);
  iVar1 = *(int *)(iVar3 + 0xb0);
  param_1[3] = *(int *)(iVar3 + 0x90);
  param_1[4] = iVar2;
  param_1[5] = iVar1;
  return;
}



// ===== 80100d88 FUN_80100d88 =====

int * FUN_80100d88(int *param_1)

{
  FUN_80100d00(param_1);
  return param_1 + 3;
}



// ===== 80100db8 FUN_80100db8 =====

void FUN_80100db8(undefined4 param_1,undefined4 param_2)

{
  FUN_80100ddc(param_1,param_2,1,1);
  return;
}



// ===== 80100dc4 FUN_80100dc4 =====

void FUN_80100dc4(undefined4 param_1,undefined4 param_2)

{
  FUN_80100ddc(param_1,param_2,0,0);
  return;
}



// ===== 80100dd0 FUN_80100dd0 =====

void FUN_80100dd0(undefined4 param_1,undefined4 param_2)

{
  FUN_80100ddc(param_1,param_2,2,2);
  return;
}



// ===== 80100ddc FUN_80100ddc =====

void FUN_80100ddc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  float local_44;
  float local_40;
  
  uVar10 = FUN_80255a0c();
  pfVar6 = (float *)((ulonglong)uVar10 >> 0x20);
  piVar8 = (int *)uVar10;
  pfVar7 = (float *)FUN_80100d88(piVar8);
  *pfVar6 = *pfVar7;
  pfVar6[1] = pfVar7[1];
  pfVar6[2] = pfVar7[2];
  iVar9 = *piVar8;
  fVar2 = *(float *)(iVar9 + 0x4c);
  fVar3 = *(float *)(iVar9 + 0x50);
  bVar1 = *(byte *)(iVar9 + 0xba);
  FUN_80100fd8(piVar8);
  fVar2 = fVar2 * local_40;
  FUN_80100fd8(piVar8);
  fVar3 = -(fVar3 * local_44);
  fVar4 = FLOAT_80573ce0 *
          (float)((double)(CONCAT44(0x43300000,1 - bVar1 / 3) ^ 0x80000000) - DOUBLE_80573ce8);
  fVar5 = FLOAT_80573ce0 *
          (float)((double)(CONCAT44(0x43300000,param_4 + -1) ^ 0x80000000) - DOUBLE_80573ce8);
  *pfVar6 = fVar2 * FLOAT_80573ce0 *
                    (float)((double)(CONCAT44(0x43300000,param_3 + -1) ^ 0x80000000) -
                           DOUBLE_80573ce8) +
            fVar2 * FLOAT_80573ce0 *
                    (float)((double)(CONCAT44(0x43300000,1 - (uint)bVar1 % 3) ^ 0x80000000) -
                           DOUBLE_80573ce8) + *pfVar6;
  pfVar6[1] = fVar3 * fVar5 + fVar3 * fVar4 + pfVar6[1];
  FUN_80255a58();
  return;
}



// ===== 80100f50 FUN_80100f50 =====

void FUN_80100f50(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x98);
  param_1[6] = *(int *)(*param_1 + 0x84);
  param_1[7] = iVar1;
  return;
}



// ===== 80100fd8 FUN_80100fd8 =====

undefined8 FUN_80100fd8(int *param_1)

{
  return CONCAT44(*(undefined4 *)(*param_1 + 0x84),*(undefined4 *)(*param_1 + 0x98));
}



// ===== 80101060 FUN_80101060 =====

void FUN_80101060(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = *(undefined4 *)(iVar1 + 0x38);
  param_1[1] = *(undefined4 *)(iVar1 + 0x3c);
  param_1[2] = *(undefined4 *)(iVar1 + 0x40);
  return;
}



// ===== 80101080 FUN_80101080 =====

void FUN_80101080(int *param_1)

{
  float afStack_18 [5];
  
  FUN_802e45a4(afStack_18,*param_1);
  FUN_80004338((uint)(param_1 + 8),(uint)afStack_18,0x10);
  return;
}



// ===== 801010c4 FUN_801010c4 =====

undefined1 FUN_801010c4(int *param_1)

{
  return *(undefined1 *)(*param_1 + 0xb9);
}



// ===== 801010d0 FUN_801010d0 =====

void FUN_801010d0(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_1[3] = (int)fVar1;
  param_1[4] = (int)fVar2;
  param_1[5] = (int)fVar3;
  param_1[3] = (int)(fVar1 + *(float *)(*param_1 + 0x2c));
  param_1[4] = (int)(fVar2 + *(float *)(*param_1 + 0x30));
  return;
}



// ===== 80101108 FUN_80101108 =====

/* WARNING: Removing unreachable block (ram,0x801011a8) */
/* WARNING: Removing unreachable block (ram,0x80101118) */

void FUN_80101108(double param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_40 [2];
  float local_38;
  float local_28;
  
  iVar2 = *param_2;
  *(float *)(iVar2 + 0x4c) = (float)(param_1 * (double)((float)param_2[10] - (float)param_2[8]));
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x50);
  iVar3 = *param_2;
  bVar1 = FUN_802e6974(iVar3);
  for (iVar2 = 0; iVar2 < (int)(uint)bVar1; iVar2 = iVar2 + 1) {
    FUN_802e697c(iVar3,iVar2,auStack_40);
    local_38 = (float)param_1;
    local_28 = (float)param_1;
    FUN_802e6984(iVar3,iVar2,auStack_40);
  }
  return;
}



// ===== 801011dc FUN_801011dc =====

int * FUN_801011dc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_800ff808((char *)(param_1 + 0xbc));
  iVar2 = FUN_800ff920((char *)(param_1 + 0xbc));
  if (iVar1 == 0xffff) {
    piVar3 = (int *)0x0;
  }
  else {
    switch(iVar2) {
    case 0:
      piVar3 = (int *)FUN_8010376c(iVar1,param_1);
      break;
    case 1:
      piVar3 = FUN_80101450(iVar1,param_1);
      break;
    case 2:
      piVar3 = FUN_801ed3c0(iVar1,param_1);
      break;
    case 3:
      piVar3 = (int *)FUN_801f0958(iVar1,param_1);
      break;
    case 4:
      piVar3 = (int *)FUN_8020a8a0(iVar1,param_1);
      break;
    case 5:
      piVar3 = (int *)FUN_8020f418(iVar1,param_1);
      break;
    case 6:
      piVar3 = (int *)FUN_80196fe8(iVar1,param_1);
      break;
    case 7:
      piVar3 = (int *)FUN_801eb588(iVar1,param_1);
      break;
    case 8:
      piVar3 = FUN_801f06b4(iVar1,param_1);
      break;
    case 9:
      piVar3 = (int *)FUN_801f9ab8(iVar1,param_1);
      break;
    case 10:
      piVar3 = (int *)FUN_802091a4(iVar1,param_1);
      break;
    case 0xb:
      piVar3 = (int *)FUN_8020ee14(iVar1,param_1);
      break;
    case 0xc:
      piVar3 = (int *)FUN_8021d6f0(iVar1,param_1);
      break;
    default:
      piVar3 = (int *)0x0;
    }
  }
  return piVar3;
}



// ===== 80101334 FUN_80101334 =====

int FUN_80101334(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0xffff;
  iVar8 = 3;
  pcVar3 = param_1;
  do {
    if (*pcVar3 == '\0') {
      return 0xffff;
    }
    pcVar3 = pcVar3 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (param_1[3] == '_') {
    if (param_1[4] == 'i') {
      ppuVar6 = &PTR_DAT_803607b0;
      iVar8 = 0;
      do {
        pcVar5 = *ppuVar6;
        iVar2 = FUN_802550d4((int)pcVar5);
        iVar1 = iVar2 + -1;
        iVar4 = 0;
        pcVar3 = param_1 + 5;
        if (0 < iVar2) {
          do {
            if (*pcVar5 != *pcVar3) break;
            if (iVar4 == iVar1) {
              iVar7 = iVar8;
              break;
            }
            if (*pcVar5 == '\0') break;
            iVar4 = iVar4 + 1;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (iVar7 != 0xffff) break;
        iVar8 = iVar8 + 1;
        ppuVar6 = ppuVar6 + 1;
      } while (iVar8 < 0x38);
    }
    else {
      iVar7 = 0xffff;
    }
  }
  else {
    iVar7 = 0xffff;
  }
  return iVar7;
}



// ===== 80101450 FUN_80101450 =====

int * FUN_80101450(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_80101334((char *)(param_2 + 0xbc));
  if (iVar1 == 0xffff) {
    if (param_1 == 2) {
      piVar2 = (int *)FUN_8010057c(0x40);
      if (piVar2 != (int *)0x0) {
        FUN_801005ec((int)piVar2);
        piVar2[0xd] = (int)&DAT_80360970;
      }
      *piVar2 = param_2;
    }
  }
  else {
    piVar2 = (int *)(*(code *)(&PTR_FUN_80360890)[iVar1])(param_1,param_2);
  }
  return piVar2;
}



// ===== 80101500 FUN_80101500 =====

undefined4 * FUN_80101500(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370520;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010156c FUN_8010156c =====

undefined4 * FUN_8010156c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370508;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801015d8 FUN_801015d8 =====

undefined4 * FUN_801015d8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803704f0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101644 FUN_80101644 =====

undefined4 * FUN_80101644(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803704d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801016b0 FUN_801016b0 =====

undefined4 * FUN_801016b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360970;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010171c FUN_8010171c =====

undefined4 * FUN_8010171c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803704c0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101788 FUN_80101788 =====

undefined4 * FUN_80101788(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803704a8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801017f4 FUN_801017f4 =====

undefined4 * FUN_801017f4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370490;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101860 FUN_80101860 =====

undefined4 * FUN_80101860(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370478;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801018cc FUN_801018cc =====

undefined4 * FUN_801018cc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370460;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101938 FUN_80101938 =====

undefined4 * FUN_80101938(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370448;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801019a4 FUN_801019a4 =====

undefined4 * FUN_801019a4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370430;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101a10 FUN_80101a10 =====

undefined4 * FUN_80101a10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370418;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101a7c FUN_80101a7c =====

undefined4 * FUN_80101a7c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370400;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101ae8 FUN_80101ae8 =====

undefined4 * FUN_80101ae8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803703e8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101b54 FUN_80101b54 =====

undefined4 * FUN_80101b54(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803703d0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101bc0 FUN_80101bc0 =====

undefined4 * FUN_80101bc0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803703b8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101c2c FUN_80101c2c =====

undefined4 * FUN_80101c2c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803703a0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101c98 FUN_80101c98 =====

undefined4 * FUN_80101c98(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370388;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101d04 FUN_80101d04 =====

undefined4 * FUN_80101d04(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370370;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101d70 FUN_80101d70 =====

undefined4 * FUN_80101d70(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370358;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101ddc FUN_80101ddc =====

undefined4 * FUN_80101ddc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370340;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101e48 FUN_80101e48 =====

undefined4 * FUN_80101e48(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370328;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101eb4 FUN_80101eb4 =====

undefined4 * FUN_80101eb4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370310;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101f20 FUN_80101f20 =====

undefined4 * FUN_80101f20(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803702f8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101f8c FUN_80101f8c =====

undefined4 * FUN_80101f8c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803702e0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80101ff8 FUN_80101ff8 =====

undefined4 * FUN_80101ff8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803702c8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102064 FUN_80102064 =====

undefined4 * FUN_80102064(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803702b0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801020d0 FUN_801020d0 =====

undefined4 * FUN_801020d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370298;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010213c FUN_8010213c =====

undefined4 * FUN_8010213c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370280;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801021a8 FUN_801021a8 =====

undefined4 * FUN_801021a8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370268;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102214 FUN_80102214 =====

undefined4 * FUN_80102214(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80370250;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 80102270 FUN_80102270 =====

undefined4 * FUN_80102270(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80370238;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 801022cc FUN_801022cc =====

undefined4 * FUN_801022cc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803760b0;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80370220;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 < 3) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360970;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801023b4 FUN_801023b4 =====

undefined4 * FUN_801023b4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360970;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102420 FUN_80102420 =====

undefined4 * FUN_80102420(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360970;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010248c FUN_8010248c =====

undefined4 * FUN_8010248c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360970;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801024f8 FUN_801024f8 =====

undefined4 * FUN_801024f8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370208;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102564 FUN_80102564 =====

undefined4 * FUN_80102564(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803701f0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801025d0 FUN_801025d0 =====

undefined4 * FUN_801025d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803701c0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010263c FUN_8010263c =====

undefined4 * FUN_8010263c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803701d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801026a8 FUN_801026a8 =====

undefined4 * FUN_801026a8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803701a8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102714 FUN_80102714 =====

undefined4 * FUN_80102714(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370190;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102780 FUN_80102780 =====

undefined4 * FUN_80102780(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370178;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801027ec FUN_801027ec =====

undefined4 * FUN_801027ec(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370160;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102858 FUN_80102858 =====

undefined4 * FUN_80102858(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370148;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801028c4 FUN_801028c4 =====

undefined4 * FUN_801028c4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370130;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102930 FUN_80102930 =====

undefined4 * FUN_80102930(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370118;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010299c FUN_8010299c =====

undefined4 * FUN_8010299c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80370100;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102a08 FUN_80102a08 =====

undefined4 * FUN_80102a08(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803609b8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102a74 FUN_80102a74 =====

undefined4 * FUN_80102a74(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803609a0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102ae0 FUN_80102ae0 =====

undefined4 * FUN_80102ae0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360988;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102b4c FUN_80102b4c =====

undefined4 * FUN_80102b4c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803700e8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102bb8 FUN_80102bb8 =====

undefined4 * FUN_80102bb8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360970;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102c24 FUN_80102c24 =====

undefined4 * FUN_80102c24(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360970;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80102c90 FUN_80102c90 =====

void FUN_80102c90(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80102cf8 FUN_80102cf8 =====

void FUN_80102cf8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80102d50 FUN_80102d50 =====

undefined4 FUN_80102d50(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 3;
  iVar3 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 400);
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x114);
  if (0 < iVar1 - iVar3) {
    uVar2 = 4;
  }
  if (iVar1 != iVar3) {
    FUN_801ed110(param_1[0x10],uVar2);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80102db8 FUN_80102db8 =====

void FUN_80102db8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80102e20 FUN_80102e20 =====

void FUN_80102e20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80102e78 FUN_80102e78 =====

undefined4 FUN_80102e78(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 3;
  iVar3 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x194);
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x118);
  if (0 < iVar1 - iVar3) {
    uVar2 = 4;
  }
  if (iVar1 != iVar3) {
    FUN_801ed110(param_1[0x10],uVar2);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80102ee0 FUN_80102ee0 =====

void FUN_80102ee0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80102f48 FUN_80102f48 =====

void FUN_80102f48(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80102fa0 FUN_80102fa0 =====

undefined4 FUN_80102fa0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 3;
  iVar3 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x198);
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x11c);
  if (0 < iVar1 - iVar3) {
    uVar2 = 4;
  }
  if (iVar1 != iVar3) {
    FUN_801ed110(param_1[0x10],uVar2);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80103008 FUN_80103008 =====

void FUN_80103008(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// ===== 80103018 FUN_80103018 =====

void FUN_80103018(void)

{
  int *piVar1;
  
  for (piVar1 = DAT_80571248; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xf]) {
    FUN_80100d00(piVar1);
    FUN_80100f50(piVar1);
    (**(code **)(piVar1[0xd] + 0xc))(piVar1);
  }
  return;
}



// ===== 80103074 FUN_80103074 =====

void FUN_80103074(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80571248;
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x3c);
    (**(code **)(*(int *)(iVar2 + 0x34) + 0x10))(iVar2);
    if (iVar2 != 0) {
      FUN_801005b4(iVar2);
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  DAT_80571248 = 0;
  DAT_8057124c = 0;
  return;
}



// ===== 801030f8 FUN_801030f8 =====

void FUN_801030f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 4);
  uVar1 = FUN_80103148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       *(int *)(param_10 + 0x10),0,param_12,param_13,param_14,param_15,param_16);
  *(uint *)(param_9 + 4) = *(int *)(param_9 + 4) + iVar2 + uVar1;
  return;
}



// ===== 80103148 FUN_80103148 =====

uint FUN_80103148(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  uint uVar2;
  undefined4 unaff_r22;
  uint uVar3;
  undefined4 *puVar4;
  
  if ((*(byte *)(param_10 + 0xbb) & 4) != 0) {
    param_11 = 1;
  }
  piVar1 = FUN_801011dc(param_10);
  if (piVar1 != (int *)0x0) {
    FUN_80100628((int)piVar1);
    param_1 = FUN_80101080(piVar1);
    piVar1[0xc] = param_11;
  }
  uVar3 = (uint)(piVar1 != (int *)0x0);
  for (puVar4 = *(undefined4 **)(param_10 + 0x14); puVar4 != (undefined4 *)(param_10 + 0x14);
      puVar4 = (undefined4 *)*puVar4) {
    if (puVar4 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    if (puVar4 + -1 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    uVar2 = FUN_80103148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (int)(puVar4 + -1),param_11,param_12,param_13,param_14,param_15,param_16);
    uVar3 = uVar3 + uVar2;
  }
  return uVar3;
}



// ===== 8010322c FUN_8010322c =====

int * FUN_8010322c(int param_1)

{
  int *piVar1;
  
  for (piVar1 = DAT_80571248; (piVar1 != (int *)0x0 && (*piVar1 != param_1));
      piVar1 = (int *)piVar1[0xf]) {
  }
  return piVar1;
}



// ===== 80103254 thunk_FUN_80103258 =====

int * thunk_FUN_80103258(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                        ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                        ,undefined4 param_9,int param_10,char *param_11,undefined4 param_12,
                        undefined4 param_13,undefined4 param_14,undefined4 param_15,
                        undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_8010341c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       param_11,param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 != 0) {
    piVar2 = FUN_8010322c(iVar1);
  }
  return piVar2;
}



// ===== 80103258 FUN_80103258 =====

int * FUN_80103258(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined4 param_9,int param_10,char *param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_8010341c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       param_11,param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 != 0) {
    piVar2 = FUN_8010322c(iVar1);
  }
  return piVar2;
}



// ===== 801032a0 thunk_FUN_801032a4 =====

void thunk_FUN_801032a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       undefined4 param_9,int param_10,char *param_11,undefined4 param_12,
                       undefined4 param_13,undefined4 param_14,undefined4 param_15,
                       undefined4 param_16)

{
  FUN_801032b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               *(int *)(param_10 + 0x10) + 0x10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801032a4 FUN_801032a4 =====

void FUN_801032a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_801032b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               *(int *)(param_10 + 0x10) + 0x10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 801032b0 FUN_801032b0 =====

int * FUN_801032b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined4 param_9,int param_10,char *param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r26;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_10 + 4);
  while( true ) {
    if (puVar3 == (undefined4 *)(param_10 + 4)) {
      return (int *)0x0;
    }
    if (puVar3 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r26);
    }
    iVar1 = FUN_800f8664((char *)(puVar3 + 0x2e),param_11);
    if (iVar1 != 0) break;
    if (puVar3 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r26);
    }
    piVar2 = FUN_801032b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          (int)(puVar3 + 3),param_11,param_12,param_13,param_14,param_15,param_16);
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar3 == (undefined4 *)0x0) {
    param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0,
                           param_12,param_13,param_14,param_15,param_16,unaff_r26);
  }
  if (puVar3 + -1 == (undefined4 *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,
                 param_13,param_14,param_15,param_16,unaff_r26);
  }
  piVar2 = FUN_8010322c((int)(puVar3 + -1));
  return piVar2;
}



// ===== 801033bc FUN_801033bc =====

void FUN_801033bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char acStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  
  uVar1 = 0x80340000;
  uVar2 = FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(acStackY_3c + 4),s__s_02d_8033930e,s_Icn_i_80339308,param_11,0x80340000
                       ,param_14,param_15,param_16,in_stack_ffffffc8);
  thunk_FUN_80103258(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                     acStackY_3c + 4,param_11,uVar1,param_14,param_15,param_16);
  return;
}



// ===== 8010341c FUN_8010341c =====

void FUN_8010341c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80103424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 **)(param_9 + 0x10),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 80103424 FUN_80103424 =====

undefined4 *
FUN_80103424(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,char *param_10,char *param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_ffffffd8;
  
  iVar1 = FUN_800f8664((char *)(param_9 + 0x2f),param_10);
  if (iVar1 == 0) {
    for (puVar3 = (undefined4 *)param_9[5]; puVar3 != param_9 + 5; puVar3 = (undefined4 *)*puVar3) {
      if (puVar3 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      iVar1 = FUN_800f8664((char *)(puVar3 + 0x2e),param_10);
      if (iVar1 != 0) {
        if (puVar3 == (undefined4 *)0x0) {
          param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 s_LinkList_h_803604e4,0x23d,
                                 s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                                 param_14,param_15,param_16,in_stack_ffffffd8);
        }
        if (puVar3 + -1 == (undefined4 *)0x0) {
          FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
        }
        return puVar3 + -1;
      }
      if (puVar3 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (puVar3 + -1 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360514,0x193,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      puVar2 = FUN_80103424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            puVar3 + -1,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
      if (puVar2 != (undefined4 *)0x0) {
        return puVar2;
      }
    }
    param_9 = (undefined4 *)0x0;
  }
  return param_9;
}



// ===== 80103564 FUN_80103564 =====

void FUN_80103564(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8010356c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x10),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 8010356c FUN_8010356c =====

void FUN_8010356c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 in_stack_ffffffd8;
  
  piVar1 = FUN_8010322c(param_9);
  if ((*(byte *)(param_9 + 0xbb) & 4) != 0) {
    param_10 = 1;
  }
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = param_10;
  }
  for (puVar2 = *(undefined4 **)(param_9 + 0x14); puVar2 != (undefined4 *)(param_9 + 0x14);
      puVar2 = (undefined4 *)*puVar2) {
    if (puVar2 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (puVar2 + -1 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    param_1 = FUN_8010356c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)(puVar2 + -1),param_10,param_11,param_12,param_13,param_14,param_15,
                           param_16);
  }
  return;
}



// ===== 80103624 FUN_80103624 =====

void FUN_80103624(void)

{
  FUN_80103008((undefined4 *)&DAT_80571250);
  FUN_80103008((undefined4 *)&DAT_80571258);
  return;
}



// ===== 80103650 FUN_80103650 =====

int FUN_80103650(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0xffff;
  iVar8 = 3;
  pcVar3 = param_1;
  do {
    if (*pcVar3 == '\0') {
      return 0xffff;
    }
    pcVar3 = pcVar3 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (param_1[3] == '_') {
    if (param_1[4] == 'p') {
      ppuVar6 = &PTR_DAT_803609d0;
      iVar8 = 0;
      do {
        pcVar5 = *ppuVar6;
        iVar2 = FUN_802550d4((int)pcVar5);
        iVar1 = iVar2 + -1;
        iVar4 = 0;
        pcVar3 = param_1 + 5;
        if (0 < iVar2) {
          do {
            if (*pcVar5 != *pcVar3) break;
            if (iVar4 == iVar1) {
              iVar7 = iVar8;
              break;
            }
            if (*pcVar5 == '\0') break;
            iVar4 = iVar4 + 1;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (iVar7 != 0xffff) break;
        iVar8 = iVar8 + 1;
        ppuVar6 = ppuVar6 + 1;
      } while (iVar8 < 0x52);
    }
    else {
      iVar7 = 0xffff;
    }
  }
  else {
    iVar7 = 0xffff;
  }
  return iVar7;
}



// ===== 8010376c FUN_8010376c =====

undefined4 FUN_8010376c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80103650((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_80360b18)[iVar1])(param_1,param_2);
  }
  return uVar2;
}



// ===== 801037e8 FUN_801037e8 =====

undefined4 * FUN_801037e8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803615f0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103854 FUN_80103854 =====

undefined4 * FUN_80103854(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803615d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801038c0 FUN_801038c0 =====

undefined4 * FUN_801038c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360e28;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803615c0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010396c FUN_8010396c =====

undefined4 * FUN_8010396c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803615a8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801039d8 FUN_801039d8 =====

undefined4 * FUN_801039d8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361590;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103a44 FUN_80103a44 =====

undefined4 * FUN_80103a44(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361578;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103ab0 FUN_80103ab0 =====

undefined4 * FUN_80103ab0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361560;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103b1c FUN_80103b1c =====

undefined4 * FUN_80103b1c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361548;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103b88 FUN_80103b88 =====

undefined4 * FUN_80103b88(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361530;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103bf4 FUN_80103bf4 =====

undefined4 * FUN_80103bf4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361518;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103c60 FUN_80103c60 =====

undefined4 * FUN_80103c60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361500;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103ccc FUN_80103ccc =====

undefined4 * FUN_80103ccc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803614e8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103d38 FUN_80103d38 =====

undefined4 * FUN_80103d38(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803614d0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103da4 FUN_80103da4 =====

undefined4 * FUN_80103da4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803614b8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103e10 FUN_80103e10 =====

undefined4 * FUN_80103e10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803614a0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103e7c FUN_80103e7c =====

undefined4 * FUN_80103e7c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361488;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103ee8 FUN_80103ee8 =====

undefined4 * FUN_80103ee8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361470;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103f54 FUN_80103f54 =====

undefined4 * FUN_80103f54(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361458;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80103fc0 FUN_80103fc0 =====

undefined4 * FUN_80103fc0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360e10;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361440;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010406c FUN_8010406c =====

undefined4 * FUN_8010406c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361428;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801040d8 FUN_801040d8 =====

undefined4 * FUN_801040d8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360df8;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361410;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104184 FUN_80104184 =====

undefined4 * FUN_80104184(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 1) {
    if (param_1 < 1) {
      if (-1 < param_1) {
        puVar1 = (undefined4 *)FUN_8010057c(0x40);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_801005ec((int)puVar1);
          puVar1[0xd] = &DAT_803613f8;
        }
        *puVar1 = param_2;
      }
    }
    else if (param_1 < 3) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80360cf0;
      }
      *puVar1 = param_2;
    }
  }
  return puVar1;
}



// ===== 80104238 FUN_80104238 =====

undefined4 * FUN_80104238(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 1) {
    if (param_1 < 1) {
      if (-1 < param_1) {
        puVar1 = (undefined4 *)FUN_8010057c(0x40);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_801005ec((int)puVar1);
          puVar1[0xd] = &DAT_803613e0;
        }
        *puVar1 = param_2;
      }
    }
    else if (param_1 < 3) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80360cd8;
      }
      *puVar1 = param_2;
    }
  }
  return puVar1;
}



// ===== 801042f0 FUN_801042f0 =====

undefined4 * FUN_801042f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 1) {
    if (param_1 < 1) {
      if (-1 < param_1) {
        puVar1 = (undefined4 *)FUN_8010057c(0x40);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_801005ec((int)puVar1);
          puVar1[0xd] = &DAT_803613c8;
        }
        *puVar1 = param_2;
      }
    }
    else if (param_1 < 3) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80360cc0;
      }
      *puVar1 = param_2;
    }
  }
  return puVar1;
}



// ===== 801043a8 FUN_801043a8 =====

undefined4 * FUN_801043a8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 1) {
    if (param_1 < 1) {
      if (-1 < param_1) {
        puVar1 = (undefined4 *)FUN_8010057c(0x40);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_801005ec((int)puVar1);
          puVar1[0xd] = &DAT_803613b0;
        }
        *puVar1 = param_2;
      }
    }
    else if (param_1 < 3) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80360ca8;
      }
      *puVar1 = param_2;
    }
  }
  return puVar1;
}



// ===== 80104460 FUN_80104460 =====

undefined4 * FUN_80104460(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 1) {
    if (param_1 < 1) {
      if (-1 < param_1) {
        puVar1 = (undefined4 *)FUN_8010057c(0x40);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_801005ec((int)puVar1);
          puVar1[0xd] = &DAT_80361398;
        }
        *puVar1 = param_2;
      }
    }
    else if (param_1 < 3) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80360c90;
      }
      *puVar1 = param_2;
    }
  }
  return puVar1;
}



// ===== 80104518 FUN_80104518 =====

undefined4 * FUN_80104518(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 1) {
    if (param_1 < 1) {
      if (-1 < param_1) {
        puVar1 = (undefined4 *)FUN_8010057c(0x40);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_801005ec((int)puVar1);
          puVar1[0xd] = &DAT_80361380;
        }
        *puVar1 = param_2;
      }
    }
    else if (param_1 < 3) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80360c78;
      }
      *puVar1 = param_2;
    }
  }
  return puVar1;
}



// ===== 801045d0 FUN_801045d0 =====

undefined4 * FUN_801045d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361368;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010463c FUN_8010463c =====

undefined4 * FUN_8010463c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361350;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801046a8 FUN_801046a8 =====

undefined4 * FUN_801046a8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361338;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104714 FUN_80104714 =====

undefined4 * FUN_80104714(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361320;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104780 FUN_80104780 =====

undefined4 * FUN_80104780(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361308;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801047ec FUN_801047ec =====

undefined4 * FUN_801047ec(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803612f0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104858 FUN_80104858 =====

undefined4 * FUN_80104858(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803612d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801048c4 FUN_801048c4 =====

undefined4 * FUN_801048c4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803612c0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104930 FUN_80104930 =====

undefined4 * FUN_80104930(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803612a8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010499c FUN_8010499c =====

undefined4 * FUN_8010499c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361290;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104a08 FUN_80104a08 =====

undefined4 * FUN_80104a08(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360de0;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361278;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104ab4 FUN_80104ab4 =====

undefined4 * FUN_80104ab4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360d08;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361260;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104b60 FUN_80104b60 =====

undefined4 * FUN_80104b60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360d98;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361248;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104c0c FUN_80104c0c =====

undefined4 * FUN_80104c0c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360d50;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361230;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104cb8 FUN_80104cb8 =====

undefined4 * FUN_80104cb8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360db0;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361218;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104d64 FUN_80104d64 =====

undefined4 * FUN_80104d64(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360d20;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361200;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104e10 FUN_80104e10 =====

undefined4 * FUN_80104e10(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360d38;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803611e8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104ebc FUN_80104ebc =====

undefined4 * FUN_80104ebc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360d80;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803611d0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80104f68 FUN_80104f68 =====

undefined4 * FUN_80104f68(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360dc8;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803611b8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105014 FUN_80105014 =====

undefined4 * FUN_80105014(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360d68;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803611a0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801050c0 FUN_801050c0 =====

undefined4 * FUN_801050c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361188;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010512c FUN_8010512c =====

undefined4 * FUN_8010512c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361170;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105198 FUN_80105198 =====

undefined4 * FUN_80105198(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360fd8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105204 FUN_80105204 =====

undefined4 * FUN_80105204(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360fc0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105270 FUN_80105270 =====

undefined4 * FUN_80105270(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360fa8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801052dc FUN_801052dc =====

undefined4 * FUN_801052dc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360f90;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105348 FUN_80105348 =====

undefined4 * FUN_80105348(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360f78;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801053b4 FUN_801053b4 =====

undefined4 * FUN_801053b4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360f60;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105420 FUN_80105420 =====

undefined4 * FUN_80105420(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361158;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010548c FUN_8010548c =====

undefined4 * FUN_8010548c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361140;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801054f8 FUN_801054f8 =====

undefined4 * FUN_801054f8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361128;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105564 FUN_80105564 =====

undefined4 * FUN_80105564(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361110;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801055d0 FUN_801055d0 =====

undefined4 * FUN_801055d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803610f8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8010563c FUN_8010563c =====

undefined4 * FUN_8010563c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803610e0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801056a8 FUN_801056a8 =====

undefined4 * FUN_801056a8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803610c8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105714 FUN_80105714 =====

undefined4 * FUN_80105714(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803610b0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105780 FUN_80105780 =====

undefined4 * FUN_80105780(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361098;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801057ec FUN_801057ec =====

undefined4 * FUN_801057ec(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361080;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105858 FUN_80105858 =====

undefined4 * FUN_80105858(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361068;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801058c4 FUN_801058c4 =====

undefined4 * FUN_801058c4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 1) {
    if (param_1 < 1) {
      if (-1 < param_1) {
        puVar1 = (undefined4 *)FUN_8010057c(0x40);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_801005ec((int)puVar1);
          puVar1[0xd] = &DAT_80361050;
        }
        *puVar1 = param_2;
      }
    }
    else if (param_1 < 3) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80360c60;
      }
      *puVar1 = param_2;
    }
  }
  return puVar1;
}



// ===== 80105978 FUN_80105978 =====

undefined4 * FUN_80105978(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361038;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801059e4 FUN_801059e4 =====

undefined4 * FUN_801059e4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80361020;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105a50 FUN_80105a50 =====

undefined4 * FUN_80105a50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 1) {
    if (param_1 < 1) {
      if (-1 < param_1) {
        puVar1 = (undefined4 *)FUN_8010057c(0x40);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_801005ec((int)puVar1);
          puVar1[0xd] = &DAT_80361008;
        }
        *puVar1 = param_2;
      }
    }
    else if (param_1 < 3) {
      puVar1 = (undefined4 *)FUN_8010057c(0x44);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80360f48;
      }
      *puVar1 = param_2;
    }
  }
  return puVar1;
}



// ===== 80105b08 FUN_80105b08 =====

undefined4 * FUN_80105b08(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360f30;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105b74 FUN_80105b74 =====

undefined4 * FUN_80105b74(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360f18;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105be0 FUN_80105be0 =====

undefined4 * FUN_80105be0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360f00;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105c4c FUN_80105c4c =====

undefined4 * FUN_80105c4c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360ee8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105cb8 FUN_80105cb8 =====

undefined4 * FUN_80105cb8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360ed0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105d24 FUN_80105d24 =====

undefined4 * FUN_80105d24(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360eb8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105d90 FUN_80105d90 =====

undefined4 * FUN_80105d90(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360ea0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105dfc FUN_80105dfc =====

undefined4 * FUN_80105dfc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360e88;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105e68 FUN_80105e68 =====

undefined4 * FUN_80105e68(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360e70;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105ed4 FUN_80105ed4 =====

undefined4 * FUN_80105ed4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360e58;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105f40 FUN_80105f40 =====

undefined4 * FUN_80105f40(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360e40;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80105fac FUN_80105fac =====

undefined4 * FUN_80105fac(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80360ff0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 80106018 FUN_80106018 =====

undefined4 FUN_80106018(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_80499080;
  if (DAT_80499098 < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a4 + (uint)DAT_80499098 * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 8010609c FUN_8010609c =====

undefined4 FUN_8010609c(int *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  if (0xfffe < (int)uVar1) {
    uVar1 = 0xffff;
  }
  if ((int)uVar1 < 1) {
    uVar1 = 100;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908a) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar1 & 0xffff) - DOUBLE_805740a0)),
               param_1);
  return 0;
}



// ===== 80106148 FUN_80106148 =====

undefined4 FUN_80106148(int *param_1)

{
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,(uint)DAT_8049908c) - DOUBLE_805740a0) /
                       (float)(4503599627380496.0 - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 801061a8 FUN_801061a8 =====

undefined4 FUN_801061a8(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990b8;
  if (DAT_804990ac < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990ac * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 80106230 FUN_80106230 =====

undefined4 FUN_80106230(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990c8;
  if (DAT_804990b4 < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b4 * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 801062b8 FUN_801062b8 =====

undefined4 FUN_801062b8(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990c0;
  if (DAT_804990b0 < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b0 * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 80106340 FUN_80106340 =====

undefined4 FUN_80106340(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990bc;
  if (DAT_804990ae < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990ae * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 801063c8 FUN_801063c8 =====

undefined4 FUN_801063c8(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990c6;
  if (DAT_804990b3 < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b3 * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 80106450 FUN_80106450 =====

undefined4 FUN_80106450(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990ca;
  if (DAT_804990b5 < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b5 * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 801064d8 FUN_801064d8 =====

undefined4 FUN_801064d8(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990be;
  if (DAT_804990af < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990af * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 80106560 FUN_80106560 =====

undefined4 FUN_80106560(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990c4;
  if (DAT_804990b2 < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b2 * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 801065e8 FUN_801065e8 =====

undefined4 FUN_801065e8(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990c2;
  if (DAT_804990b1 < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b1 * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 80106670 FUN_80106670 =====

undefined4 FUN_80106670(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = (uint)DAT_804990ba;
  if (DAT_804990ad < 99) {
    uVar2 = (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990ad * 4);
  }
  else {
    uVar1 = 0;
  }
  FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_805740a0) /
                       (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805740a0)),param_1);
  return 0;
}



// ===== 801066f8 FUN_801066f8 =====

void FUN_801066f8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x4d);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80106760 FUN_80106760 =====

void FUN_80106760(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 801067b8 FUN_801067b8 =====

undefined4 FUN_801067b8(int *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 1) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,1), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_801ed110(param_1[0x10],0);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80106840 FUN_80106840 =====

void FUN_80106840(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x4d);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 801068a8 FUN_801068a8 =====

void FUN_801068a8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80106900 FUN_80106900 =====

undefined4 FUN_80106900(int *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 2) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,2), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_801ed110(param_1[0x10],1);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80106988 FUN_80106988 =====

void FUN_80106988(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x4d);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 801069f0 FUN_801069f0 =====

void FUN_801069f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80106a48 FUN_80106a48 =====

undefined4 FUN_80106a48(int *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x10) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x10), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_801ed110(param_1[0x10],2);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80106ad0 FUN_80106ad0 =====

void FUN_80106ad0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x4d);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80106b38 FUN_80106b38 =====

void FUN_80106b38(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80106b90 FUN_80106b90 =====

undefined4 FUN_80106b90(int *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 4) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,4), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_801ed110(param_1[0x10],4);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80106c18 FUN_80106c18 =====

void FUN_80106c18(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x4d);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80106c80 FUN_80106c80 =====

void FUN_80106c80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80106cd8 FUN_80106cd8 =====

undefined4 FUN_80106cd8(int *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 8) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,8), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_801ed110(param_1[0x10],3);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80106d60 FUN_80106d60 =====

void FUN_80106d60(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x4d);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80106dc8 FUN_80106dc8 =====

void FUN_80106dc8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80106e20 FUN_80106e20 =====

undefined4 FUN_80106e20(int *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x40) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x40), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_801ed110(param_1[0x10],5);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80106ea8 FUN_80106ea8 =====

void FUN_80106ea8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x52);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80106f10 FUN_80106f10 =====

void FUN_80106f10(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80106f68 FUN_80106f68 =====

undefined4 FUN_80106f68(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_80571398 + 0x100);
  if (iVar1 == 7) {
    iVar1 = 3;
    goto LAB_80106fd4;
  }
  if (iVar1 < 7) {
    if (5 < iVar1) {
      iVar1 = 2;
      goto LAB_80106fd4;
    }
    if (-1 < iVar1) {
      iVar1 = 0;
      goto LAB_80106fd4;
    }
  }
  else if (iVar1 < 9) {
    iVar1 = 1;
    goto LAB_80106fd4;
  }
  iVar1 = -1;
LAB_80106fd4:
  if (-1 < iVar1) {
    FUN_801ed110(param_1[0x10],iVar1);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 80107008 FUN_80107008 =====

void FUN_80107008(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80107070 FUN_80107070 =====

void FUN_80107070(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 801070c8 FUN_801070c8 =====

undefined4 FUN_801070c8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x98) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x1c);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 80107148 FUN_80107148 =====

void FUN_80107148(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 801071b0 FUN_801071b0 =====

void FUN_801071b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80107208 FUN_80107208 =====

undefined4 FUN_80107208(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x9c) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x20);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 80107288 FUN_80107288 =====

void FUN_80107288(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 801072f0 FUN_801072f0 =====

void FUN_801072f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80107348 FUN_80107348 =====

undefined4 FUN_80107348(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xa0) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x24);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 801073c8 FUN_801073c8 =====

void FUN_801073c8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80107430 FUN_80107430 =====

void FUN_80107430(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80107488 FUN_80107488 =====

undefined4 FUN_80107488(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xa8) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x2c);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 80107508 FUN_80107508 =====

void FUN_80107508(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80107570 FUN_80107570 =====

void FUN_80107570(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 801075c8 FUN_801075c8 =====

undefined4 FUN_801075c8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xb8) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x3c);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 80107648 FUN_80107648 =====

void FUN_80107648(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 801076b0 FUN_801076b0 =====

void FUN_801076b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80107708 FUN_80107708 =====

undefined4 FUN_80107708(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xb0) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x34);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 80107788 FUN_80107788 =====

void FUN_80107788(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 801077f0 FUN_801077f0 =====

void FUN_801077f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80107848 FUN_80107848 =====

undefined4 FUN_80107848(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xc0) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x44);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 801078c8 FUN_801078c8 =====

void FUN_801078c8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80107930 FUN_80107930 =====

void FUN_80107930(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80107988 FUN_80107988 =====

undefined4 FUN_80107988(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xac) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x30);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 80107a08 FUN_80107a08 =====

void FUN_80107a08(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80107a70 FUN_80107a70 =====

void FUN_80107a70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80107ac8 FUN_80107ac8 =====

undefined4 FUN_80107ac8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xbc) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x40);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 80107b48 FUN_80107b48 =====

void FUN_80107b48(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80107bb0 FUN_80107bb0 =====

void FUN_80107bb0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80107c08 FUN_80107c08 =====

undefined4 FUN_80107c08(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xb4) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x38);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 80107c88 FUN_80107c88 =====

void FUN_80107c88(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_801bfa94(0x51);
  puVar2 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar2,uVar1,0xffffffff);
  }
  *(undefined4 **)(param_1 + 0x40) = puVar2;
  return;
}



// ===== 80107cf0 FUN_80107cf0 =====

void FUN_80107cf0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 80107d48 FUN_80107d48 =====

undefined4 FUN_80107d48(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xc4) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x48);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}



// ===== 80107dc8 FUN_80107dc8 =====

undefined4 FUN_80107dc8(int *param_1)

{
  int iVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar1 = FUN_800f86b8(s_outline_80339318,(char *)(*param_1 + 0xcd));
  if (iVar1 == 0) {
    FUN_801006a4(param_1,(short *)&DAT_804990cc,0);
  }
  else {
    local_18 = DAT_805740ac;
    local_17 = DAT_805740ad;
    local_16 = DAT_805740ae;
    local_15 = DAT_805740af;
    FUN_801007d0((double)FLOAT_805740c8,param_1,(short *)&DAT_804990cc,&local_18);
  }
  return 1;
}



// ===== 80107e6c FUN_80107e6c =====

undefined4 FUN_80107e6c(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_80499098);
  return 1;
}



// ===== 80107ea0 FUN_80107ea0 =====

undefined4 FUN_80107ea0(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_80499080);
  return 1;
}



// ===== 80107ed4 FUN_80107ed4 =====

undefined4 FUN_80107ed4(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_80499099);
  return 1;
}



// ===== 80107f08 FUN_80107f08 =====

undefined4 FUN_80107f08(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_8049909a);
  return 1;
}



// ===== 80107f3c FUN_80107f3c =====

undefined4 FUN_80107f3c(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_8049909b);
  return 1;
}



// ===== 80107f70 FUN_80107f70 =====

undefined4 FUN_80107f70(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_8049909c);
  return 1;
}



// ===== 80107fa4 FUN_80107fa4 =====

undefined4 FUN_80107fa4(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x2c) + (uint)DAT_804990a0;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (99 < (int)uVar1) {
    uVar1 = 99;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 80108000 FUN_80108000 =====

undefined4 FUN_80108000(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x3c) + (uint)DAT_804990a0;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (99 < (int)uVar1) {
    uVar1 = 99;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 8010805c FUN_8010805c =====

undefined4 FUN_8010805c(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x34) + (uint)DAT_804990a2;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (99 < (int)uVar1) {
    uVar1 = 99;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 801080b8 FUN_801080b8 =====

undefined4 FUN_801080b8(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x44) + (uint)DAT_804990a2;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (99 < (int)uVar1) {
    uVar1 = 99;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 80108114 FUN_80108114 =====

undefined4 FUN_80108114(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x30) + (uint)DAT_804990a1;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (99 < (int)uVar1) {
    uVar1 = 99;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 80108170 FUN_80108170 =====

undefined4 FUN_80108170(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x40) + (uint)DAT_804990a1;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (99 < (int)uVar1) {
    uVar1 = 99;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 801081cc FUN_801081cc =====

undefined4 FUN_801081cc(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x38) + (uint)DAT_804990a3;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (99 < (int)uVar1) {
    uVar1 = 99;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 80108228 FUN_80108228 =====

undefined4 FUN_80108228(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x48) + (uint)DAT_804990a3;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (99 < (int)uVar1) {
    uVar1 = 99;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 80108284 FUN_80108284 =====

undefined4 FUN_80108284(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x1c) + (uint)DAT_80499082;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (999 < (int)uVar1) {
    uVar1 = 999;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 801082e0 FUN_801082e0 =====

undefined4 FUN_801082e0(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x20) + (uint)DAT_80499084;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (999 < (int)uVar1) {
    uVar1 = 999;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 8010833c FUN_8010833c =====

undefined4 FUN_8010833c(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x24) + (uint)DAT_80499086;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (999 < (int)uVar1) {
    uVar1 = 999;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}



// ===== 80108398 FUN_80108398 =====

undefined4 FUN_80108398(int *param_1)

{
  FUN_80100bb4(param_1,0,(DAT_8049908a + 99) / 100);
  return 1;
}



// ===== 801083e0 FUN_801083e0 =====

undefined4 FUN_801083e0(int *param_1)

{
  FUN_80100bb4(param_1,0,
               (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x28) + (uint)DAT_80499088 + 99) / 100);
  return 1;
}



// ===== 80108438 FUN_80108438 =====

undefined4 FUN_80108438(int *param_1)

{
  FUN_80100bb4(param_1,0,(DAT_8049908c + 0x13) / 0x14);
  return 1;
}



// ===== 80108480 FUN_80108480 =====

undefined4 FUN_80108480(int *param_1)

{
  FUN_80100bb4(param_1,0,500);
  return 1;
}



// ===== 801084ac FUN_801084ac =====

undefined4 FUN_801084ac(undefined4 *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_800cd694((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 8));
  FUN_801006a4(param_1,psVar1,0);
  return 1;
}



// ===== 801084f8 FUN_801084f8 =====

undefined4 FUN_801084f8(undefined4 *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_800cd694((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0xc));
  FUN_801006a4(param_1,psVar1,0);
  return 1;
}



// ===== 80108544 FUN_80108544 =====

undefined4 FUN_80108544(undefined4 *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_800cd694((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x10));
  FUN_801006a4(param_1,psVar1,0);
  return 1;
}



// ===== 80108590 FUN_80108590 =====

undefined4 FUN_80108590(undefined4 *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_800cd694((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x14));
  FUN_801006a4(param_1,psVar1,0);
  return 1;
}



// ===== 801085dc FUN_801085dc =====

undefined4 FUN_801085dc(undefined4 *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_800cd694((uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 4));
  FUN_801006a4(param_1,psVar1,0);
  return 1;
}



// ===== 80108628 FUN_80108628 =====

undefined4 FUN_80108628(undefined4 *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_800cd694((uint)**(ushort **)(DAT_80571398 + 0x38));
  FUN_801006a4(param_1,psVar1,0);
  return 1;
}



// ===== 80108674 FUN_80108674 =====

undefined4 FUN_80108674(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990ac);
  return 1;
}



// ===== 801086a8 FUN_801086a8 =====

undefined4 FUN_801086a8(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990ad);
  return 1;
}



