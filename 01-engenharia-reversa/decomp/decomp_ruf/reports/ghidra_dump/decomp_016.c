// ===== 801d545c FUN_801d545c =====

int FUN_801d545c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 unaff_r22;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  iVar1 = 0;
  iVar2 = -1;
  for (puVar3 = *(undefined4 **)(param_9 + 4); puVar3 != (undefined4 *)(param_9 + 4);
      puVar3 = (undefined4 *)*puVar3) {
    if (puVar3 == (undefined4 *)0x0) {
      uVar4 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80374af4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80374ad0,
                           param_12,param_13,param_14,param_15,param_16,unaff_r22);
      param_1 = FUN_802e41c0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80374b24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80374b00
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    iVar2 = iVar1;
    if (puVar3 == param_10) break;
    iVar1 = iVar1 + 1;
  }
  if (puVar3 == (undefined4 *)(param_9 + 4)) {
    iVar2 = -1;
  }
  return iVar2;
}



// ===== 801d5514 FUN_801d5514 =====

void FUN_801d5514(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_801d545c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               *(undefined4 **)(param_9 + 0xc),param_11,param_12,param_13,param_14,param_15,param_16
              );
  return;
}



// ===== 801d5524 FUN_801d5524 =====

void FUN_801d5524(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  FUN_801d51d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 8) + 0xd80,param_10);
  return;
}



// ===== 801d5530 FUN_801d5530 =====

void FUN_801d5530(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x801d5540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x54))();
  return;
}



// ===== 801d5548 FUN_801d5548 =====

void FUN_801d5548(double param_1,int param_2)

{
  FUN_80064b48(param_1,*(int *)(param_2 + 8));
  return;
}



// ===== 801d5550 FUN_801d5550 =====

double FUN_801d5550(int param_1)

{
  return (double)*(float *)(*(int *)(*(int *)(param_1 + 8) + 0x70) + 0x54);
}



// ===== 801d5560 FUN_801d5560 =====

void FUN_801d5560(double param_1,double param_2,int param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  FUN_801d4a58(param_1,param_2,*(int **)(param_3 + 8),pfVar1);
  return;
}



// ===== 801d55cc FUN_801d55cc =====

void FUN_801d55cc(double param_1,int param_2)

{
  FUN_801d4c98(param_1,*(int **)(param_2 + 8));
  return;
}



// ===== 801d55d4 FUN_801d55d4 =====

void FUN_801d55d4(int param_1)

{
  FUN_801d4dc8(*(int **)(param_1 + 8));
  return;
}



// ===== 801d55dc FUN_801d55dc =====

void FUN_801d55dc(int param_1)

{
  FUN_801d4e1c(*(int **)(param_1 + 8));
  return;
}



// ===== 801d55e4 FUN_801d55e4 =====

void FUN_801d55e4(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x801d55f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  return;
}



// ===== 801d55f8 FUN_801d55f8 =====

int FUN_801d55f8(int param_1)

{
  return *(int *)(param_1 + 8) + 0xd00;
}



// ===== 801d5604 FUN_801d5604 =====

undefined4 FUN_801d5604(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 8) + 0xcfc);
}



// ===== 801d5610 FUN_801d5610 =====

void FUN_801d5610(int param_1,int param_2)

{
  FUN_8007fa58(*(int **)(param_1 + 8),param_2,1);
  return;
}



// ===== 801d561c FUN_801d561c =====

void FUN_801d561c(int param_1,int param_2)

{
  FUN_8007fa58(*(int **)(param_1 + 8),param_2,0);
  return;
}



// ===== 801d5628 FUN_801d5628 =====

void FUN_801d5628(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,float *param_12,int param_13,
                 int param_14)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  double dVar8;
  undefined8 uVar9;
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
  
  uVar9 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  local_20 = FLOAT_8057600c;
  local_24 = FLOAT_8057600c;
  local_28 = FLOAT_8057600c;
  pfVar3 = (float *)(**(code **)(**(int **)(iVar2 + 8) + 0x28))();
  local_28 = *pfVar3;
  local_24 = pfVar3[1];
  local_20 = pfVar3[2];
  if ((int)param_11 < 0) {
    pfVar3 = (float *)(**(code **)(**(int **)(iVar2 + 8) + 0x28))();
    local_28 = *pfVar3;
    local_24 = pfVar3[1];
    local_20 = pfVar3[2];
  }
  else {
    iVar4 = FUN_801d4e14(*(int *)(iVar2 + 8),param_11);
    iVar4 = *(int *)(iVar4 + 0x50);
    local_28 = *(float *)(iVar4 + 0xc);
    local_24 = *(float *)(iVar4 + 0x1c);
    local_20 = *(float *)(iVar4 + 0x2c);
  }
  uVar7 = FUN_80234380(&local_28,param_12,&local_28);
  if (*(int *)(iVar2 + 0x10) == 0) {
    puVar6 = (undefined4 *)(iVar2 + 0x14);
    *(undefined4 **)(iVar2 + 0x10) = puVar6;
    if (param_13 == 0) {
      iVar4 = FUN_800d7900(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)uVar9,
                           &local_28,puVar6);
    }
    else {
      iVar4 = FUN_800d7908(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)uVar9,
                           &local_28,puVar6);
    }
    if (iVar4 != 0) {
      local_4c = local_28;
      local_48 = local_24;
      local_44 = local_20;
      FUN_8015811c(*(int **)(iVar2 + 0x10),&local_4c);
      local_34 = FLOAT_8057600c;
      local_30 = FLOAT_8057600c;
      local_2c = FLOAT_8057600c;
      if (param_14 != 0) {
        dVar8 = (double)(**(code **)(**(int **)(iVar2 + 8) + 0x2c))();
        local_30 = (float)dVar8;
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        local_58 = local_34;
        local_54 = local_30;
        local_50 = local_2c;
        FUN_801582b4(*(int **)(iVar2 + 0x10),&local_58);
      }
    }
  }
  else {
    local_40 = local_28;
    local_3c = local_24;
    local_38 = local_20;
    FUN_8015811c(*(int **)(iVar2 + 0x10),&local_40);
    iVar4 = FUN_80321010(*(int **)(iVar2 + 0x10));
    if (iVar4 != 0) {
      iVar4 = FUN_80321010(*(int **)(iVar2 + 0x10));
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
      bVar1 = false;
      if ((iVar4 == 1) || (iVar4 == 2)) {
        bVar1 = true;
      }
      if ((bVar1) && (uVar5 = FUN_80320fe4(*(int **)(iVar2 + 0x10)), uVar5 != 0)) goto LAB_801d5850;
    }
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
LAB_801d5850:
  FUN_80255a54();
  return;
}



// ===== 801d5868 FUN_801d5868 =====

void FUN_801d5868(int param_1)

{
  int iVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = FLOAT_8057600c;
  local_18 = FLOAT_8057600c;
  local_1c = FLOAT_8057600c;
  iVar1 = FUN_801d4e14(*(int *)(param_1 + 8),200);
  iVar1 = *(int *)(iVar1 + 0x50);
  local_1c = *(float *)(iVar1 + 0xc);
  local_18 = *(float *)(iVar1 + 0x1c);
  local_14 = *(float *)(iVar1 + 0x2c);
  local_20 = FLOAT_8057600c;
  local_24 = FLOAT_8057600c;
  local_28 = FLOAT_8057600c;
  iVar1 = FUN_801d4e14(*(int *)(param_1 + 8),0xc9);
  iVar1 = *(int *)(iVar1 + 0x50);
  local_28 = *(float *)(iVar1 + 0xc);
  local_24 = *(float *)(iVar1 + 0x1c);
  local_20 = *(float *)(iVar1 + 0x2c);
  iVar1 = FUN_800d7ac8(0xd4,&local_1c,&local_28);
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x3c) = local_1c;
    *(float *)(iVar1 + 0x40) = local_18;
    *(float *)(iVar1 + 0x44) = local_14;
    *(float *)(iVar1 + 0x48) = local_28;
    *(float *)(iVar1 + 0x4c) = local_24;
    *(float *)(iVar1 + 0x50) = local_20;
  }
  return;
}



// ===== 801d594c FUN_801d594c =====

void FUN_801d594c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = FUN_801d4e14(*(int *)(param_1 + 8),200);
  iVar7 = *(int *)(iVar7 + 0x50);
  uVar1 = *(undefined4 *)(iVar7 + 0xc);
  uVar2 = *(undefined4 *)(iVar7 + 0x1c);
  uVar3 = *(undefined4 *)(iVar7 + 0x2c);
  iVar7 = FUN_801d4e14(*(int *)(param_1 + 8),0xc9);
  iVar8 = *(int *)(iVar7 + 0x50);
  iVar7 = *(int *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(iVar8 + 0xc);
  uVar5 = *(undefined4 *)(iVar8 + 0x1c);
  uVar6 = *(undefined4 *)(iVar8 + 0x2c);
  *(undefined4 *)(iVar7 + 0x3c) = uVar1;
  *(undefined4 *)(iVar7 + 0x40) = uVar2;
  *(undefined4 *)(iVar7 + 0x44) = uVar3;
  *(undefined4 *)(iVar7 + 0x48) = uVar4;
  *(undefined4 *)(iVar7 + 0x4c) = uVar5;
  *(undefined4 *)(iVar7 + 0x50) = uVar6;
  return;
}



// ===== 801d5a0c FUN_801d5a0c =====

void FUN_801d5a0c(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



// ===== 801d5a50 FUN_801d5a50 =====

int FUN_801d5a50(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80040b64();
  uVar1 = (uVar1 >> 2) % 100;
  iVar2 = FUN_801d55f8(param_1);
  if (*(int *)(iVar2 + 0x48) < (int)uVar1) {
    iVar2 = 3 - (uint)!CARRY4((*(int *)(iVar2 + 0x4c) + *(int *)(iVar2 + 0x48)) - uVar1,
                              uVar1 ^ 0x80000000);
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}



// ===== 801d5ad0 FUN_801d5ad0 =====

undefined4 FUN_801d5ad0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  
  iVar1 = FUN_801d55f8(param_1);
  dVar3 = (double)FUN_801d4dc8(*(int **)(param_1 + 8));
  if ((double)*(float *)(iVar1 + 100) < dVar3) {
    if ((double)*(float *)(iVar1 + 0x68) < dVar3) {
      if ((double)*(float *)(iVar1 + 0x6c) < dVar3) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 801d5b5c FUN_801d5b5c =====

undefined4 FUN_801d5b5c(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = FUN_801d55f8(param_1);
  uVar3 = FUN_80040b64();
  uVar5 = *(uint *)(iVar2 + 0x54);
  uVar6 = *(uint *)(iVar2 + 0x58);
  iVar2 = *(int *)(iVar2 + 0x5c);
  uVar3 = (uVar3 >> 2) % 100;
  if (param_2 == 0) {
    fVar1 = FLOAT_8057603c /
            (float)((double)CONCAT44(0x43300000,uVar6 + iVar2 + uVar5 ^ 0x80000000) -
                   DOUBLE_80576040);
    uVar5 = (uint)((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80576040) *
                  fVar1);
    uVar6 = (uint)((float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - DOUBLE_80576040) *
                  fVar1);
    iVar2 = 100 - (uVar5 + uVar6);
  }
  if ((int)uVar5 < (int)uVar3) {
    if ((int)(uVar6 + uVar5) < (int)uVar3) {
      uVar4 = 3;
      if ((int)uVar3 <= (int)(iVar2 + uVar6 + uVar5)) {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 801d5c7c FUN_801d5c7c =====

void FUN_801d5c7c(double param_1,int param_2,char param_3,int param_4)

{
  FUN_801d5004(param_1,*(int *)(param_2 + 8),param_3,param_4);
  return;
}



// ===== 801d5c88 FUN_801d5c88 =====

void FUN_801d5c88(int param_1)

{
  uint uVar1;
  
  FUN_801d5530(param_1);
  *(undefined4 *)(param_1 + 0x78) = 0;
  uVar1 = FUN_80040b64();
  *(uint *)(param_1 + 0x7c) = (uVar1 & 0x1f) + 0x1e;
  return;
}



// ===== 801d5cdc FUN_801d5cdc =====

undefined4 FUN_801d5cdc(int param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_801d55f8(param_1);
  FUN_801d5560((double)FLOAT_8057600c,(double)*pfVar1,param_1);
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  return 1;
}



// ===== 801d5d2c FUN_801d5d2c =====

undefined4
FUN_801d5d2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  double dVar4;
  
  uVar3 = 0;
  iVar1 = FUN_801d55f8(param_9);
  iVar1 = *(int *)(iVar1 + 0x40);
  if (*(int *)(param_9 + 0x7c) < *(int *)(param_9 + 0x78)) {
    uVar2 = FUN_80040b64();
    uVar3 = 1;
    if (iVar1 < (int)(uVar2 % 100)) {
      FUN_801d5524(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1);
    }
    else {
      dVar4 = (double)FUN_801d55d4(param_9);
      if (dVar4 <= (double)FLOAT_8057604c) {
        FUN_801d5524(dVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,4);
      }
      else {
        FUN_801d5524(dVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,2);
      }
    }
  }
  return uVar3;
}



// ===== 801d5dfc FUN_801d5dfc =====

bool FUN_801d5dfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  iVar1 = FUN_801d5604(param_9);
  if (iVar1 != 0) {
    FUN_801d5524(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1);
  }
  return iVar1 != 0;
}



// ===== 801d5e50 FUN_801d5e50 =====

void FUN_801d5e50(int param_1)

{
  FUN_801d5530(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}



// ===== 801d5e98 FUN_801d5e98 =====

/* WARNING: Removing unreachable block (ram,0x801d5f04) */
/* WARNING: Removing unreachable block (ram,0x801d5ea8) */

undefined4
FUN_801d5e98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  float *pfVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  
  pfVar1 = (float *)FUN_801d55f8(param_9);
  dVar4 = (double)*pfVar1;
  iVar2 = FUN_801d55f8(param_9);
  uVar3 = FUN_801d5560((double)*(float *)(iVar2 + 4),dVar4,param_9);
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  FUN_801d5628(uVar3,dVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x84,0x1d,
               (float *)&DAT_804890c8,1,0);
  return 1;
}



// ===== 801d5f24 FUN_801d5f24 =====

bool FUN_801d5f24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  bool bVar1;
  
  bVar1 = 0x3c < *(int *)(param_9 + 0x70);
  if (bVar1) {
    FUN_801d5524(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,4);
  }
  return bVar1;
}



// ===== 801d5f74 FUN_801d5f74 =====

/* WARNING: Removing unreachable block (ram,0x801d5fb4) */
/* WARNING: Removing unreachable block (ram,0x801d5f84) */

undefined4 FUN_801d5f74(int param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  
  pfVar1 = (float *)FUN_801d55f8(param_1);
  dVar3 = (double)*pfVar1;
  iVar2 = FUN_801d55f8(param_1);
  FUN_801d5560((double)*(float *)(iVar2 + 8),dVar3,param_1);
  return 1;
}



// ===== 801d5fd4 FUN_801d5fd4 =====

bool FUN_801d5fd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)FUN_801d55d4(param_9);
  dVar1 = (double)FLOAT_80576050;
  if (dVar2 < dVar1) {
    FUN_801d5524(dVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,4);
  }
  return dVar2 < dVar1;
}



// ===== 801d6040 FUN_801d6040 =====

undefined4 FUN_801d6040(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801d55f8(param_1);
  FUN_801d55cc((double)*(float *)(iVar1 + 0xc),param_1);
  return 1;
}



// ===== 801d6088 FUN_801d6088 =====

undefined4 * FUN_801d6088(undefined4 *param_1,undefined4 param_2)

{
  param_1[0x1d] = &DAT_80374ab4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_2;
  FUN_80157d94(param_1 + 5);
  param_1[0x3b] = &DAT_80374ab4;
  param_1[0x1d] = &DAT_80374974;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = param_2;
  FUN_80157d94(param_1 + 0x23);
  param_1[0x59] = &DAT_80374ab4;
  param_1[0x3b] = &DAT_80374a8c;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = param_2;
  FUN_80157d94(param_1 + 0x41);
  param_1[0x77] = &DAT_80374ab4;
  param_1[0x59] = &DAT_80374a70;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = param_2;
  FUN_80157d94(param_1 + 0x5f);
  param_1[0x95] = &DAT_80374ab4;
  param_1[0x77] = &DAT_80374a54;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = param_2;
  FUN_80157d94(param_1 + 0x7d);
  param_1[0x95] = &DAT_80374a38;
  param_1[0x96] = param_1 + 0x1e;
  param_1[0x97] = param_1 + 0x3c;
  param_1[0x98] = param_1 + 0x5a;
  param_1[0x99] = param_1 + 0x78;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  return param_1;
}



// ===== 801d61d8 FUN_801d61d8 =====

int FUN_801d61d8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d6238 FUN_801d6238 =====

int FUN_801d6238(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d6298 FUN_801d6298 =====

int FUN_801d6298(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d62f8 FUN_801d62f8 =====

int FUN_801d62f8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80157e18((int *)(param_1 + 0x14),-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801d6358 FUN_801d6358 =====

int FUN_801d6358(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 600) != 0) {
      *(undefined4 *)(param_1 + 600) = 0;
    }
    if (*(int *)(param_1 + 0x25c) != 0) {
      *(undefined4 *)(param_1 + 0x25c) = 0;
    }
    if (*(int *)(param_1 + 0x260) != 0) {
      *(undefined4 *)(param_1 + 0x260) = 0;
    }
    if (*(int *)(param_1 + 0x264) != 0) {
      *(undefined4 *)(param_1 + 0x264) = 0;
    }
    if (param_1 != -0x1e0) {
      FUN_80157e18((int *)(param_1 + 500),-1);
    }
    if (param_1 != -0x168) {
      FUN_80157e18((int *)(param_1 + 0x17c),-1);
    }
    if (param_1 != -0xf0) {
      FUN_80157e18((int *)(param_1 + 0x104),-1);
    }
    if (param_1 != -0x78) {
      FUN_80157e18((int *)(param_1 + 0x8c),-1);
    }
    if (param_1 != 0) {
      FUN_80157e18((int *)(param_1 + 0x14),-1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 801d6464 FUN_801d6464 =====

void FUN_801d6464(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_801d5a50(param_1);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  iVar4 = param_1;
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    if (iVar3 == 0) {
      iVar2 = FUN_801d5ad0(param_1);
      iVar2 = *(int *)(param_1 + iVar2 * 4 + 600);
      *(int *)(iVar4 + 0x268) = iVar2;
      *(undefined4 *)(iVar2 + 0x68) = 1;
      *(undefined4 *)(*(int *)(iVar4 + 0x268) + 0x6c) = 0;
    }
    else if (iVar3 == iVar1 + -1) {
      iVar2 = FUN_801d5b5c(param_1,1);
      iVar2 = *(int *)(param_1 + iVar2 * 4 + 600);
      *(int *)(iVar4 + 0x268) = iVar2;
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(*(int *)(iVar4 + 0x268) + 0x6c) = 1;
    }
    else {
      iVar2 = FUN_801d5b5c(param_1,0);
      iVar2 = *(int *)(param_1 + iVar2 * 4 + 600);
      *(int *)(iVar4 + 0x268) = iVar2;
      *(undefined4 *)(iVar2 + 0x68) = 0;
      *(undefined4 *)(*(int *)(iVar4 + 0x268) + 0x6c) = 0;
    }
    iVar4 = iVar4 + 4;
  }
  *(undefined4 *)(param_1 + 0x290) = 0;
  if (iVar1 == 1) {
    *(undefined4 *)(*(int *)(param_1 + 0x268) + 0x6c) = 1;
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0x268) + 0x74) + 0xc))();
  *(undefined4 *)(param_1 + 0x294) = 0;
  return;
}



// ===== 801d65b8 FUN_801d65b8 =====

undefined4 FUN_801d65b8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_801d66ec(param_1);
  *(undefined4 *)(param_1 + 0x294) = uVar1;
  return 1;
}



// ===== 801d65ec FUN_801d65ec =====

void FUN_801d65ec(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x290) < 10) &&
     (iVar1 = *(int *)(param_1 + *(int *)(param_1 + 0x290) * 4 + 0x268), iVar1 != 0)) {
    (**(code **)(*(int *)(iVar1 + 0x74) + 0x14))();
  }
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  return;
}



// ===== 801d6670 FUN_801d6670 =====

undefined4
FUN_801d6670(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  double dVar1;
  
  dVar1 = (double)FUN_801d55dc(param_9);
  if ((*(int *)(param_9 + *(int *)(param_9 + 0x290) * 4 + 0x268) == 0) ||
     (*(int *)(param_9 + 0x294) == 1)) {
    if (dVar1 <= (double)FLOAT_8057600c) {
      FUN_801d5524(dVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,3);
    }
    else {
      FUN_801d5524(dVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,5);
    }
  }
  return 0;
}



// ===== 801d66ec FUN_801d66ec =====

undefined4 FUN_801d66ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(param_1 + *(int *)(param_1 + 0x290) * 4 + 0x268);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x74) + 0x10))();
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x290) * 4 + 0x268) + 0x74)
                        + 0x18))();
    if (iVar1 != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + *(int *)(param_1 + 0x290) * 4 + 0x268) + 0x74) + 0x14
                  ))();
      iVar1 = *(int *)(param_1 + 0x290) + 1;
      *(int *)(param_1 + 0x290) = iVar1;
      if (iVar1 < 10) {
        iVar1 = *(int *)(param_1 + iVar1 * 4 + 0x268);
        if (iVar1 == 0) {
          uVar2 = 1;
        }
        else {
          (**(code **)(*(int *)(iVar1 + 0x74) + 0xc))();
        }
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}



// ===== 801d67f0 FUN_801d67f0 =====

/* WARNING: Removing unreachable block (ram,0x801d6830) */
/* WARNING: Removing unreachable block (ram,0x801d6800) */

undefined4 FUN_801d67f0(int param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  
  pfVar1 = (float *)FUN_801d55f8(param_1);
  dVar3 = (double)*pfVar1;
  iVar2 = FUN_801d55f8(param_1);
  FUN_801d5560((double)*(float *)(iVar2 + 0x10),dVar3,param_1);
  return 1;
}



// ===== 801d6850 FUN_801d6850 =====

bool FUN_801d6850(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  iVar1 = FUN_801d5604(param_9);
  if (iVar1 != 0) {
    FUN_801d5524(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  }
  return iVar1 != 0;
}



// ===== 801d68a4 FUN_801d68a4 =====

void FUN_801d68a4(int param_1)

{
  float *pfVar1;
  
  FUN_801d5530(param_1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_801d5548((double)FLOAT_80576054,param_1);
    *(undefined4 *)(param_1 + 0x70) = 2;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  pfVar1 = (float *)FUN_801d55f8(param_1);
  FUN_801d5560((double)FLOAT_8057600c,(double)*pfVar1,param_1);
  pfVar1 = (float *)FUN_801d55e4(param_1);
  FUN_8010a794(-0x7fb46260,0x23f0,pfVar1);
  return;
}



// ===== 801d6944 FUN_801d6944 =====

undefined4
FUN_801d6944(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((*(int *)(param_9 + 0x70) < 6) || (0x16 < *(int *)(param_9 + 0x70))) {
    FUN_801d55cc((double)FLOAT_8057600c,param_9);
  }
  else {
    iVar1 = FUN_801d55f8(param_9);
    FUN_801d55cc((double)*(float *)(iVar1 + 0x14),param_9);
  }
  if ((*(int *)(param_9 + 0x70) < 7) || (0x11 < *(int *)(param_9 + 0x70))) {
    uVar2 = FUN_801d561c(param_9,0);
  }
  else {
    uVar2 = FUN_801d5610(param_9,0);
  }
  if ((6 < *(int *)(param_9 + 0x70)) && (*(int *)(param_9 + 0x70) < 0xe)) {
    FUN_801d5628(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd8,
                 0xffffffff,(float *)&DAT_804890c8,0,1);
  }
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  return 1;
}



// ===== 801d6a1c FUN_801d6a1c =====

undefined4 FUN_801d6a1c(int param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  uVar1 = FUN_801d5604(param_1);
  if ((*(int *)(param_1 + 0x6c) == 0) &&
     (dVar2 = FUN_801d5550(param_1), (double)FLOAT_80576058 == dVar2)) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 801d6a7c FUN_801d6a7c =====

void FUN_801d6a7c(int param_1)

{
  float *pfVar1;
  
  FUN_801d5530(param_1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_801d5548((double)FLOAT_8057605c,param_1);
    *(undefined4 *)(param_1 + 0x70) = 10;
  }
  pfVar1 = (float *)FUN_801d55f8(param_1);
  FUN_801d5560((double)FLOAT_8057600c,(double)*pfVar1,param_1);
  pfVar1 = (float *)FUN_801d55e4(param_1);
  FUN_8010a794(-0x7fb46260,0x23f6,pfVar1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// ===== 801d6b1c FUN_801d6b1c =====

undefined4 FUN_801d6b1c(int param_1)

{
  int iVar1;
  float *pfVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_801d5868(param_1);
  }
  if ((*(int *)(param_1 + 0x70) < 0xc) || (0x1a < *(int *)(param_1 + 0x70))) {
    FUN_801d55cc((double)FLOAT_8057600c,param_1);
  }
  else {
    iVar1 = FUN_801d55f8(param_1);
    FUN_801d55cc((double)*(float *)(iVar1 + 0x18),param_1);
  }
  if (*(int *)(param_1 + 0x70) == 0xb) {
    pfVar2 = (float *)FUN_801d55e4(param_1);
    FUN_8010a794(-0x7fb46260,0x23f4,pfVar2);
  }
  if (*(int *)(param_1 + 0x70) == 0x1b) {
    pfVar2 = (float *)FUN_801d55e4(param_1);
    FUN_8010a794(-0x7fb46260,0x23f5,pfVar2);
  }
  if ((*(int *)(param_1 + 0x70) < 0xb) || (0x15 < *(int *)(param_1 + 0x70))) {
    FUN_801d561c(param_1,1);
  }
  else {
    FUN_801d5610(param_1,1);
  }
  FUN_801d594c(param_1);
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  return 1;
}



// ===== 801d6c24 FUN_801d6c24 =====

void FUN_801d6c24(int param_1)

{
  FUN_801d5a0c(param_1);
  FUN_801d561c(param_1,1);
  return;
}



// ===== 801d6c5c FUN_801d6c5c =====

undefined4 FUN_801d6c5c(int param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  uVar1 = FUN_801d5604(param_1);
  if ((*(int *)(param_1 + 0x6c) == 0) &&
     (dVar2 = FUN_801d5550(param_1), (double)FLOAT_80576060 == dVar2)) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 801d6cbc FUN_801d6cbc =====

void FUN_801d6cbc(int param_1)

{
  float *pfVar1;
  
  FUN_801d5530(param_1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_801d5548((double)FLOAT_80576054,param_1);
    *(undefined4 *)(param_1 + 0x70) = 2;
  }
  pfVar1 = (float *)FUN_801d55f8(param_1);
  FUN_801d5560((double)FLOAT_8057600c,(double)*pfVar1,param_1);
  pfVar1 = (float *)FUN_801d55e4(param_1);
  FUN_8010a794(-0x7fb46260,0x23f0,pfVar1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// ===== 801d6d5c FUN_801d6d5c =====

undefined4
FUN_801d6d5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  float *pfVar2;
  undefined8 uVar3;
  
  if ((*(int *)(param_9 + 0x70) < 10) || (0x22 < *(int *)(param_9 + 0x70))) {
    FUN_801d55cc((double)FLOAT_8057600c,param_9);
  }
  else {
    iVar1 = FUN_801d55f8(param_9);
    FUN_801d55cc((double)*(float *)(iVar1 + 0x1c),param_9);
  }
  if (*(int *)(param_9 + 0x70) == 0xc) {
    pfVar2 = (float *)FUN_801d55e4(param_9);
    FUN_8010a794(-0x7fb46260,0x23f9,pfVar2);
  }
  if ((*(int *)(param_9 + 0x70) < 0xc) || (0x12 < *(int *)(param_9 + 0x70))) {
    uVar3 = FUN_801d561c(param_9,2);
  }
  else {
    uVar3 = FUN_801d5610(param_9,2);
  }
  if ((0xd < *(int *)(param_9 + 0x70)) && (*(int *)(param_9 + 0x70) < 0x14)) {
    FUN_801d5628(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x9d,
                 0xffffffff,(float *)&DAT_804890c8,0,1);
  }
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  return 1;
}



// ===== 801d6e54 FUN_801d6e54 =====

void FUN_801d6e54(int param_1)

{
  FUN_801d561c(param_1,2);
  FUN_801d5a0c(param_1);
  return;
}



// ===== 801d6e8c FUN_801d6e8c =====

undefined4 FUN_801d6e8c(int param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  uVar1 = FUN_801d5604(param_1);
  if ((*(int *)(param_1 + 0x6c) == 0) &&
     (dVar2 = FUN_801d5550(param_1), (double)FLOAT_80576060 == dVar2)) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 801d6eec FUN_801d6eec =====

/* WARNING: Removing unreachable block (ram,0x801d6f8c) */
/* WARNING: Removing unreachable block (ram,0x801d6efc) */

void FUN_801d6eec(int param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  
  FUN_801d5530(param_1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_801d5548((double)FLOAT_80576058,param_1);
    *(undefined4 *)(param_1 + 0x70) = 0xf;
  }
  pfVar1 = (float *)FUN_801d55f8(param_1);
  dVar3 = (double)*pfVar1;
  iVar2 = FUN_801d55f8(param_1);
  FUN_801d5560((double)*(float *)(iVar2 + 0x20),dVar3,param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  pfVar1 = (float *)FUN_801d55e4(param_1);
  FUN_8010a794(-0x7fb46260,0x23f8,pfVar1);
  return;
}



// ===== 801d6fa8 FUN_801d6fa8 =====

undefined4
FUN_801d6fa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  float *pfVar2;
  undefined8 uVar3;
  double dVar4;
  
  iVar1 = FUN_801d55f8(param_9);
  dVar4 = (double)FLOAT_8057600c;
  FUN_801d5560((double)*(float *)(iVar1 + 0x20),dVar4,param_9);
  if ((*(int *)(param_9 + 0x70) < 0x16) || (0x35 < *(int *)(param_9 + 0x70))) {
    uVar3 = FUN_801d561c(param_9,3);
  }
  else {
    uVar3 = FUN_801d5610(param_9,3);
  }
  if (*(int *)(param_9 + 0x70) == 0x16) {
    pfVar2 = (float *)FUN_801d55e4(param_9);
    uVar3 = FUN_8010a794(-0x7fb46260,0x23f7,pfVar2);
  }
  iVar1 = *(int *)(param_9 + 0x70);
  if ((iVar1 < 0x1b) || (0x34 < iVar1)) {
    if (0x34 < iVar1) {
      FUN_801d5a0c(param_9);
    }
  }
  else {
    FUN_801d5628(uVar3,dVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x9c,0x15,
                 (float *)&DAT_804890c8,1,1);
  }
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  return 1;
}



// ===== 801d7094 FUN_801d7094 =====

void FUN_801d7094(int param_1)

{
  FUN_801d5a0c(param_1);
  FUN_801d561c(param_1,3);
  return;
}



// ===== 801d70d0 FUN_801d70d0 =====

void FUN_801d70d0(int param_1)

{
  double dVar1;
  
  FUN_801d5530(param_1);
  dVar1 = (double)FLOAT_80576010;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_801d5560(dVar1,(double)FLOAT_80576004,param_1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}



// ===== 801d7130 FUN_801d7130 =====

undefined4
FUN_801d7130(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined8 uVar1;
  
  if ((*(int *)(param_9 + 0x70) < 0x12) || (0x1e < *(int *)(param_9 + 0x70))) {
    uVar1 = FUN_801d5c7c((double)DAT_80374784,param_9,'\x04',0);
  }
  else {
    uVar1 = FUN_801d5c7c((double)DAT_80374784,param_9,'\x04',1);
  }
  if (*(int *)(param_9 + 0x70) < 10) {
    FUN_801d5628(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xdc,
                 0xffffffff,(float *)&DAT_804890c8,0,1);
  }
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  return 1;
}



// ===== 801d71e0 FUN_801d71e0 =====

void FUN_801d71e0(int param_1)

{
  FUN_801d5c7c((double)DAT_80374784,param_1,'\x04',0);
  FUN_801d5a0c(param_1);
  return;
}



// ===== 801d7228 FUN_801d7228 =====

bool FUN_801d7228(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  iVar1 = FUN_801d5604(param_9);
  if (iVar1 != 0) {
    FUN_801d5524(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,4);
  }
  return iVar1 != 0;
}



// ===== 801d727c FUN_801d727c =====

void FUN_801d727c(void)

{
  FUN_80255a0c();
  DAT_803746a0 = FLOAT_80576078;
  DAT_80374684 = FLOAT_80576064;
  DAT_80374688 = FLOAT_80576068;
  DAT_8037468c = FLOAT_8057606c;
  DAT_80374698 = FLOAT_80576070;
  DAT_8037469c = FLOAT_80576074;
  DAT_803746ac = FLOAT_8057607c;
  DAT_803746b0 = FLOAT_80576080;
  DAT_803746b4 = FLOAT_80576084;
  DAT_803746c0 = FLOAT_80576070;
  DAT_803746c4 = FLOAT_80576074;
  DAT_803746c8 = FLOAT_80576078;
  DAT_803746d4 = FLOAT_8057600c;
  DAT_803746d8 = FLOAT_8057600c;
  DAT_803746dc = FLOAT_8057600c;
  FUN_80255a58();
  return;
}



// ===== 801d738c FUN_801d738c =====

undefined4 * FUN_801d738c(undefined4 *param_1)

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
  
  FUN_801e6f24(param_1);
  fVar4 = FLOAT_80576090;
  pfVar7 = (float *)(param_1 + 0x348);
  pfVar6 = (float *)(param_1 + 0x35a);
  *param_1 = &DAT_803750c4;
  param_1[0x347] = fVar4;
  param_1[0x346] = fVar4;
  param_1[0x345] = fVar4;
  fVar4 = FLOAT_80576090;
  if (pfVar7 < pfVar6) {
    uVar8 = (int)pfVar6 - (int)(param_1 + 0x348);
    uVar9 = uVar8 + 0xb;
    iVar5 = (int)uVar9 / 0xc + ((int)uVar9 >> 0x1f);
    uVar10 = iVar5 - (iVar5 >> 0x1f);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x348 <= pfVar6) {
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
        uVar8 = (uint)((int)param_1 + (0xd67 - (int)pfVar7)) / 0x60;
        if (pfVar7 < param_1 + 0x342) {
          do {
            pfVar7[2] = fVar4;
            pfVar7[1] = fVar4;
            *pfVar7 = fVar4;
            pfVar7[5] = fVar4;
            pfVar7[4] = fVar4;
            pfVar7[3] = fVar4;
            pfVar7[8] = fVar4;
            pfVar7[7] = fVar4;
            pfVar7[6] = fVar4;
            pfVar7[0xb] = fVar4;
            pfVar7[10] = fVar4;
            pfVar7[9] = fVar4;
            pfVar7[0xe] = fVar4;
            pfVar7[0xd] = fVar4;
            pfVar7[0xc] = fVar4;
            pfVar7[0x11] = fVar4;
            pfVar7[0x10] = fVar4;
            pfVar7[0xf] = fVar4;
            pfVar7[0x14] = fVar4;
            pfVar7[0x13] = fVar4;
            pfVar7[0x12] = fVar4;
            pfVar7[0x17] = fVar4;
            pfVar7[0x16] = fVar4;
            pfVar7[0x15] = fVar4;
            pfVar7 = pfVar7 + 0x18;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    fVar4 = FLOAT_80576090;
    uVar8 = (uint)((int)param_1 + (0xd73 - (int)pfVar7)) / 0xc;
    if (pfVar7 < param_1 + 0x35a) {
      do {
        pfVar7[2] = fVar4;
        pfVar7[1] = fVar4;
        *pfVar7 = fVar4;
        pfVar7 = pfVar7 + 3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  return param_1;
}



// ===== 801d7548 FUN_801d7548 =====

undefined4 * FUN_801d7548(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (FUN_801e7008(param_1,0), 0 < param_2)) &&
     (param_1 != (undefined4 *)0x0)) {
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



// ===== 801d75fc FUN_801d75fc =====

void FUN_801d75fc(int *param_1)

{
  uint uVar1;
  
  FUN_801d9978(param_1,0);
  uVar1 = FUN_801dae48();
  if (uVar1 != 0) {
    FUN_801dada8(param_1);
  }
  if ((int *)param_1[0x35a] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x35a]);
    param_1[0x35a] = 0;
  }
  if ((int *)param_1[0x35b] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x35b]);
    param_1[0x35b] = 0;
  }
  if ((int *)param_1[0x35c] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x35c]);
    param_1[0x35c] = 0;
  }
  if (param_1[0x37e] != 0) {
    FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    param_1[0x37e] = 0;
  }
  thunk_FUN_8007e848((int)param_1);
  DAT_805713a8 = DAT_805713a8 + -1;
  return;
}



// ===== 801d76cc FUN_801d76cc =====

undefined4 FUN_801d76cc(int *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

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
  float fVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  fVar10 = FLOAT_805760b4;
  fVar9 = FLOAT_805760b0;
  fVar8 = FLOAT_805760ac;
  fVar7 = FLOAT_805760a8;
  fVar6 = FLOAT_805760a4;
  fVar5 = FLOAT_805760a0;
  fVar4 = FLOAT_8057609c;
  fVar3 = FLOAT_80576098;
  fVar2 = FLOAT_80576094;
  fVar1 = FLOAT_80576090;
  dVar24 = (double)FLOAT_80576098;
  dVar23 = (double)FLOAT_8057609c;
  dVar22 = (double)FLOAT_805760a0;
  dVar18 = (double)FLOAT_805760b0;
  dVar21 = (double)FLOAT_805760a4;
  dVar20 = (double)FLOAT_805760a8;
  dVar19 = (double)FLOAT_805760ac;
  dVar16 = (double)FLOAT_805760b4;
  *(undefined1 *)(param_1 + 0x344) = 4;
  param_1[0x345] = (int)fVar2;
  param_1[0x346] = (int)fVar1;
  param_1[0x347] = (int)fVar3;
  param_1[0x348] = (int)fVar4;
  param_1[0x349] = (int)fVar1;
  param_1[0x34a] = (int)fVar3;
  param_1[0x34b] = (int)fVar4;
  param_1[0x34c] = (int)fVar1;
  param_1[0x34d] = (int)fVar5;
  param_1[0x34e] = (int)fVar2;
  param_1[0x34f] = (int)fVar1;
  param_1[0x350] = (int)fVar5;
  param_1[0x351] = (int)fVar6;
  param_1[0x352] = (int)fVar1;
  param_1[0x353] = (int)fVar7;
  param_1[0x354] = (int)fVar8;
  param_1[0x355] = (int)fVar1;
  param_1[0x356] = (int)fVar9;
  param_1[0x357] = (int)fVar10;
  param_1[0x358] = (int)fVar1;
  param_1[0x359] = (int)fVar9;
  *param_4 = param_1[0x351];
  param_4[1] = param_1[0x352];
  param_4[2] = param_1[0x353];
  iVar11 = FUN_801e7148(dVar16,dVar18,dVar19,dVar20,dVar21,dVar22,dVar23,dVar24,param_1,param_2,
                        param_3,(int)param_4,param_5);
  if (iVar11 == 0) {
    uVar12 = 0;
  }
  else {
    DAT_805713a8 = DAT_805713a8 + 1;
    param_1[0x340] = 0;
    param_1[0x341] = 0;
    param_1[0x342] = 0;
    FUN_800a991c((int)param_1,&DAT_8033c004);
    FUN_800a9924((int)param_1,&DAT_80576088);
    FUN_800a992c((int)param_1,&DAT_80374f38);
    FUN_800a9934((int)param_1,&DAT_8033c028);
    param_1[0xa9] = (int)&PTR_s_BIP01_HEAD_80374b60;
    param_1[0x27] = param_1[0x27] & 0xefffffff;
    param_1[0xaa] = 0x23;
    FUN_800a22cc(param_1 + 0x9f,param_1,&PTR_s_BIP01_HEAD_80374b60,0x23);
    iVar14 = 0;
    iVar11 = 0;
    iVar15 = 7;
    do {
      if (iVar14 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      if (iVar14 + 1 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11 + 0xe4;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      if (iVar14 + 2 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11 + 0x1c8;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      if (iVar14 + 3 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11 + 0x2ac;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      if (iVar14 + 4 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11 + 0x390;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      iVar11 = iVar11 + 0x474;
      iVar14 = iVar14 + 5;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    FUN_80094a24(param_1 + 0x7f,0x14,0x32);
    param_1[0xa6] = (int)&PTR_s_BIP01_HEAD_80374e20;
    param_1[0xa7] = 0xe;
    param_1[0x27] = param_1[0x27] | 0x2400000;
    (&DAT_8048645c)[param_1[0x54]] = (&DAT_8048645c)[param_1[0x54]] | 4;
    param_1[0x52] = param_1[0x52] | 0x80000000;
    param_1[0x27] = param_1[0x27] & 0xfbffffffU | 0x9200000;
    FUN_801d9704((int)param_1);
    param_1[0x35a] = 0;
    param_1[0x35b] = 0;
    param_1[0x35c] = 0;
    param_1[0x35e] = 0;
    param_1[0x35f] = 0;
    param_1[0x360] = 0;
    param_1[0x361] = 0;
    param_1[0x362] = 0;
    param_1[0x363] = 0;
    param_1[0x364] = 0;
    param_1[0x365] = 0;
    param_1[0x366] = 0;
    param_1[0x367] = 0;
    param_1[0x368] = 0;
    param_1[0x36a] = 0;
    param_1[0x35d] = 0;
    param_1[0x369] = 0;
    param_1[0x36b] = -1;
    param_1[0x37d] = 0;
    param_1[0x343] = 0;
    param_1[0x33f] = 0;
    uVar17 = FUN_801d9978(param_1,1);
    FUN_800eb44c(uVar17,dVar18,dVar19,dVar20,dVar21,dVar22,dVar23,dVar24,8,7);
    FUN_8010a6e0(-0x7fb46260);
    uVar12 = 1;
    param_1[0x6e] = 1;
  }
  return uVar12;
}



// ===== 801d7b58 FUN_801d7b58 =====

void FUN_801d7b58(int *param_1)

{
  int iVar1;
  
  if ((-1 < (int)(param_1[0x52] << 1 | (uint)param_1[0x52] >> 0x1f)) &&
     (iVar1 = FUN_800a8f70(param_1), iVar1 != 0)) {
    if (param_1[0xac] != 0) {
      FUN_801d9bfc(param_1);
    }
    FUN_801d9c60(param_1);
  }
  return;
}



// ===== 801d7bb8 FUN_801d7bb8 =====

void FUN_801d7bb8(int *param_1)

{
  uint uVar1;
  
  if ((int *)param_1[0x35a] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x35a]);
    param_1[0x35a] = 0;
  }
  if ((int *)param_1[0x35b] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x35b]);
    param_1[0x35b] = 0;
  }
  if ((int *)param_1[0x35c] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x35c]);
    param_1[0x35c] = 0;
  }
  if ((param_1[0x36b] != -1) && (uVar1 = FUN_80121060(-0x7fb46180,param_1[0x36b]), uVar1 != 0)) {
    FUN_801206f4(-0x7fb46180,param_1[0x36b]);
    param_1[0x36b] = -1;
  }
  param_1[0x339] = 2;
  FUN_8007f7e4(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,7,1);
  FUN_801dada8(param_1);
  if (param_1[0x37e] != 0) {
    FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    param_1[0x37e] = 0;
  }
  return;
}



// ===== 801d7ce4 FUN_801d7ce4 =====

/* WARNING: Removing unreachable block (ram,0x801d9604) */
/* WARNING: Removing unreachable block (ram,0x801d8bc4) */
/* WARNING: Removing unreachable block (ram,0x801d7cf4) */

void FUN_801d7ce4(void)

{
  uint uVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  byte bVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined *puVar11;
  ushort uVar14;
  float *pfVar12;
  int *piVar13;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps31_1;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d4;
  float local_d0;
  int local_cc;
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
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  int iStack_54;
  undefined4 local_50;
  int iStack_4c;
  longlong local_48;
  longlong local_40;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar8 = (int *)FUN_80255a04();
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  iVar9 = (**(code **)(*piVar8 + 0x70))();
  if ((iVar9 == 0) && (-1 < (int)(piVar8[0x52] << 3 | (uint)piVar8[0x52] >> 0x1d))) {
    uVar1 = (uint)*(float *)(piVar8[0x1c] + 0x54);
    local_48 = (longlong)(int)uVar1;
    local_60 = FLOAT_80576090;
    local_64 = FLOAT_80576090;
    local_68 = FLOAT_80576090;
    if ((uint)piVar8[0x40] < 0xc) {
      iVar9 = (int)uVar1 >> 0x1f;
      switch(piVar8[0x40]) {
      case 1:
        (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_SPINE1_8033c05f,&DAT_804890c8);
        if (piVar8[0x369] == 0) {
          iVar6 = (int)uVar1 / 10 + iVar9;
          iVar6 = uVar1 + (iVar6 - (iVar6 >> 0x1f)) * -10;
        }
        else {
          iVar6 = (iVar9 * 8 | uVar1 * 0x20000000 + iVar9 >> 0x1d) - iVar9;
        }
        if (iVar6 == 0) {
          dVar16 = (double)FUN_801dab0c(piVar8,&local_68);
          if ((double)FLOAT_80576090 <= dVar16) {
            local_110 = DAT_80489128;
            local_10c = DAT_8048912c;
            local_108 = DAT_80489130;
            FUN_802343c8((double)FLOAT_8057610c,&local_110,&local_110);
            FUN_800d782c(0x18,&local_68,&local_110,&DAT_804b15c0);
          }
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576134,(double)FLOAT_805760f4,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        }
        if (uVar1 == 1) {
          FUN_801d98ec(piVar8,1);
        }
        else if (uVar1 == 0x1c) {
          FUN_801d98ec(piVar8,0);
        }
        iVar9 = (int)uVar1 / 5 + iVar9;
        if (uVar1 == (iVar9 - (iVar9 >> 0x1f)) * 5) {
          uVar10 = FUN_80040b64();
          iStack_54 = uVar10 % 0xb68 + 0x1e0;
          local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
          uVar10 = FUN_80040b64();
          local_64 = FLOAT_8057612c;
          iStack_4c = uVar10 % 0xaf0 + 0x6a4;
          local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138) *
                     FLOAT_80576128;
          dVar16 = (double)FUN_801dab0c(piVar8,&local_68);
          if ((double)FLOAT_80576090 <= dVar16) {
            puVar11 = FUN_8017748c((double)FLOAT_80576090,-1,1);
            if (puVar11 != (undefined *)0x0) {
              *(undefined4 *)(puVar11 + 0x124) = 0x20104f;
              fVar5 = FLOAT_80576108;
              fVar4 = FLOAT_80576090;
              *(float *)(puVar11 + 0x100) = local_68;
              fVar2 = FLOAT_805760dc;
              *(float *)(puVar11 + 0x104) = local_64;
              *(float *)(puVar11 + 0x108) = local_60;
              *(float *)(puVar11 + 8) = local_68;
              *(float *)(puVar11 + 0xc) = local_64;
              *(float *)(puVar11 + 0x10) = local_60;
              *(undefined4 *)(puVar11 + 0x14c) = 0x7f;
              *(undefined4 *)(puVar11 + 0x154) = 0x80;
              *(undefined4 *)(puVar11 + 0x158) = 0xfb7;
              *(undefined4 *)(puVar11 + 0x160) = 0x80;
              *(undefined4 *)(puVar11 + 0x164) = 0xfb7;
              puVar11[0x1a4] = puVar11[0x1a4] | 0x60;
              *(float *)(puVar11 + 0x128) = fVar4;
              *(float *)(puVar11 + 0x134) = fVar5;
              *(float *)(puVar11 + 0x138) = fVar2;
              *(undefined4 *)(puVar11 + 0x148) = 0x2d;
              FUN_80177d54((int)puVar11,piVar8);
              iVar9 = piVar8[0x37a];
              *(int *)(puVar11 + 0x130) = iVar9;
              *(int *)(puVar11 + 0x24) = iVar9;
            }
            local_64 = FLOAT_80576130;
            piVar13 = FUN_800d7768(0x9e,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
            piVar8[piVar8[0x368] + 0x35e] = (int)piVar13;
            FUN_80157f28(piVar8[piVar8[0x368] + 0x35e],0x2d);
            piVar8[0x368] = piVar8[0x368] + 1U & ~-(uint)(piVar8[0x368] - 9U < 0x7ffffff6);
          }
        }
      case 5:
        local_a8 = FLOAT_80576090;
        local_ac = FLOAT_80576090;
        local_b0 = FLOAT_80576090;
        local_b4 = FLOAT_80576090;
        local_b8 = FLOAT_80576090;
        local_bc = FLOAT_80576090;
        (**(code **)(*piVar8 + 0x38))(piVar8,&local_b0,s_BIP01_TONGUE01_8033c06c,&DAT_804890c8);
        (**(code **)(*piVar8 + 0x38))(piVar8,&local_bc,s_BIP01_TONGUE07_8033c07b,&DAT_804890c8);
        dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
        if (dVar16 <= (double)FLOAT_805760e8) {
          dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
          if ((double)FLOAT_805760f0 < dVar16) {
            dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
          }
          else {
            dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
            dVar16 = (double)(float)((double)FLOAT_805760ec + dVar16);
          }
        }
        else {
          dVar16 = (double)FUN_8007eeac(piVar8,&local_bc,&local_b0);
          dVar16 = (double)(float)(dVar16 - (double)FLOAT_805760ec);
        }
        local_c8 = FLOAT_80576124;
        local_c4 = (float)dVar16;
        local_c0 = FLOAT_80576090;
        (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_TONGUE03_8033c08a,&DAT_804890c8);
        if (uVar1 == 0x1e) {
          FUN_801d98ec(piVar8,1);
          piVar13 = FUN_800d7768(0xf8,&local_68,&local_c8,(float *)&DAT_804890c8);
          piVar8[0x35c] = (int)piVar13;
          FUN_8010a74c(-0x7fb46260,0xfb4);
          FUN_8007fa58(piVar8,3,1);
        }
        else if (uVar1 == 0x127) {
          FUN_801d98ec(piVar8,0);
          if ((int *)piVar8[0x35c] != (int *)0x0) {
            FUN_80157f30((int *)piVar8[0x35c]);
            piVar8[0x35c] = 0;
          }
          FUN_8007fa58(piVar8,3,0);
        }
        if (piVar8[0x35c] != 0) {
          local_11c = local_c8;
          local_118 = local_c4;
          local_114 = local_c0;
          FUN_801582b4((int *)piVar8[0x35c],&local_11c);
          local_128 = local_68;
          local_124 = local_64;
          local_120 = local_60;
          FUN_8015811c((int *)piVar8[0x35c],&local_128);
        }
        break;
      case 2:
        if (uVar1 == 5) {
          FUN_801d9978(piVar8,0);
        }
        if (uVar1 == 0x14) {
          if (piVar8[0x369] == 0) {
            fVar4 = FLOAT_805760b8;
          }
          else {
            fVar4 = FLOAT_805760b8 * FLOAT_805760d8 * (float)piVar8[0x37c];
          }
          (**(code **)(*piVar8 + 0x50))((double)fVar4);
          FUN_801d98ec(piVar8,1);
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_SPINE2_8033c052,&DAT_804890c8);
          local_ec = DAT_80489128;
          local_e8 = DAT_8048912c;
          local_e4 = DAT_80489130;
          FUN_802343c8((double)FLOAT_8057610c,&local_ec,&local_ec);
          FUN_800d782c(0x18,&local_68,&local_ec,&DAT_804b15c0);
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576118,(double)FLOAT_8057611c,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
          FUN_8010a74c(-0x7fb46260,0xfb6);
          piVar8[0x368] = 0;
        }
        else if (uVar1 == 0x44) {
          if (piVar8[0x369] == 0) {
            fVar4 = FLOAT_80576124;
          }
          else {
            fVar4 = FLOAT_80576120;
          }
          (**(code **)(*piVar8 + 0x50))((double)fVar4);
          FUN_801d98ec(piVar8,0);
          FUN_801d9978(piVar8,1);
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_SPINE2_8033c052,&DAT_804890c8);
          local_f8 = DAT_80489128;
          local_f4 = DAT_8048912c;
          local_f0 = DAT_80489130;
          FUN_802343c8((double)FLOAT_8057610c,&local_f8,&local_f8);
          FUN_800d782c(0x18,&local_68,&local_f8,&DAT_804b15c0);
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576118,(double)FLOAT_805760b8,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
          FUN_8010a74c(-0x7fb46260,0xfb6);
          piVar8[0x368] = 0;
        }
        else if (uVar1 == 0x5a) {
          (**(code **)(*piVar8 + 0x50))((double)FLOAT_805760dc,piVar8);
          if ((int *)piVar8[0x35a] != (int *)0x0) {
            FUN_80157e6c((int *)piVar8[0x35a]);
            piVar8[0x35a] = 0;
          }
        }
        else if (((0x14 < (int)uVar1) && (piVar8[0x368] < 10)) && (uVar1 == ((int)uVar1 / 3) * 3)) {
          bVar7 = *(byte *)((int)piVar8 + 0xd11);
          if (bVar7 == 4) {
            bVar7 = *(byte *)(piVar8 + 0x344);
          }
          if (bVar7 == 2) {
            uVar10 = FUN_80040b64();
            iStack_54 = uVar10 % 0x5b4 + 0x794;
            local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
            uVar10 = FUN_80040b64();
            iStack_4c = uVar10 % 0x578 + 0xc1c;
            local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138);
          }
          else if (bVar7 < 2) {
            if (bVar7 == 0) {
              uVar10 = FUN_80040b64();
              iStack_54 = uVar10 % 0x5b4 + 0x1e0;
              local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
              uVar10 = FUN_80040b64();
              iStack_4c = uVar10 % 0x578 + 0x6a4;
              local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138);
            }
            else {
              uVar10 = FUN_80040b64();
              iStack_54 = uVar10 % 0x5b4 + 0x794;
              local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
              uVar10 = FUN_80040b64();
              iStack_4c = uVar10 % 0x578 + 0x6a4;
              local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138);
            }
          }
          else if (bVar7 < 4) {
            uVar10 = FUN_80040b64();
            iStack_54 = uVar10 % 0x5b4 + 0x1e0;
            local_68 = (float)((double)CONCAT44(local_58,iStack_54) - DOUBLE_80576138);
            uVar10 = FUN_80040b64();
            iStack_4c = uVar10 % 0x578 + 0xc1c;
            local_60 = (float)((double)CONCAT44(local_50,iStack_4c) - DOUBLE_80576138);
          }
          local_60 = local_60 * FLOAT_80576128;
          local_64 = FLOAT_8057612c;
          dVar16 = (double)FUN_801dab0c(piVar8,&local_68);
          if ((double)FLOAT_80576090 <= dVar16) {
            puVar11 = FUN_8017748c((double)FLOAT_80576090,-1,1);
            if (puVar11 != (undefined *)0x0) {
              *(undefined4 *)(puVar11 + 0x124) = 0x20104f;
              fVar5 = FLOAT_80576108;
              fVar4 = FLOAT_80576090;
              *(float *)(puVar11 + 0x100) = local_68;
              fVar2 = FLOAT_805760dc;
              *(float *)(puVar11 + 0x104) = local_64;
              *(float *)(puVar11 + 0x108) = local_60;
              *(float *)(puVar11 + 8) = local_68;
              *(float *)(puVar11 + 0xc) = local_64;
              *(float *)(puVar11 + 0x10) = local_60;
              *(undefined4 *)(puVar11 + 0x14c) = 0x7f;
              *(undefined4 *)(puVar11 + 0x154) = 0x80;
              *(undefined4 *)(puVar11 + 0x158) = 0xfb7;
              *(undefined4 *)(puVar11 + 0x160) = 0x80;
              *(undefined4 *)(puVar11 + 0x164) = 0xfb7;
              puVar11[0x1a4] = puVar11[0x1a4] | 0x60;
              *(float *)(puVar11 + 0x128) = fVar4;
              *(float *)(puVar11 + 0x134) = fVar5;
              *(float *)(puVar11 + 0x138) = fVar2;
              *(undefined4 *)(puVar11 + 0x148) = 0x2d;
              FUN_80177d54((int)puVar11,piVar8);
              iVar6 = piVar8[0x37a];
              *(int *)(puVar11 + 0x130) = iVar6;
              *(int *)(puVar11 + 0x24) = iVar6;
            }
            local_64 = FLOAT_80576130;
            piVar13 = FUN_800d7768(0x9e,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
            piVar8[piVar8[0x368] + 0x35e] = (int)piVar13;
            FUN_80157f28(piVar8[piVar8[0x368] + 0x35e],0x2d);
            piVar8[0x368] = piVar8[0x368] + 1;
          }
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576134,(double)FLOAT_805760f4,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        }
        if (((0x14 < (int)uVar1) && ((int)uVar1 < 0x46)) &&
           (iVar9 = (int)uVar1 / 10 + iVar9, uVar1 == (iVar9 - (iVar9 >> 0x1f)) * 10)) {
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_SPINE2_8033c052,&DAT_804890c8);
          local_104 = DAT_80489128;
          local_100 = DAT_8048912c;
          local_fc = DAT_80489130;
          FUN_802343c8((double)FLOAT_8057610c,&local_104,&local_104);
          FUN_800d782c(0x18,&local_68,&local_104,&DAT_804b15c0);
          FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576134,(double)FLOAT_805760f4,
                       (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        }
        break;
      case 3:
        if (uVar1 == 0x1e) {
          FUN_801d98ec(piVar8,1);
          FUN_8007fa58(piVar8,1,0);
        }
        else if (uVar1 == 0x28) {
          FUN_8010a74c(-0x7fb46260,0xfba);
        }
        else if (((int)uVar1 < 0x29) || (0x31 < (int)uVar1)) {
          if (uVar1 == 0x41) {
            FUN_8010a74c(-0x7fb46260,0xfba);
          }
          else if (((int)uVar1 < 0x42) || (0x54 < (int)uVar1)) {
            if (uVar1 == 0x5a) {
              FUN_801d98ec(piVar8,0);
            }
          }
          else if ((uVar1 & 1 ^ uVar1 >> 0x1f) == uVar1 >> 0x1f) {
            (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
            local_64 = FLOAT_805760e0;
            FUN_800d783c(0x18,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
          }
        }
        else {
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
          local_64 = FLOAT_805760e0;
          FUN_800d783c(0x18,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        break;
      case 4:
        if (DAT_805713ad == '\0') {
          DAT_804dcad8 = FLOAT_80576090;
          DAT_804dcae0 = FLOAT_80576090;
          DAT_804dcadc = FLOAT_80576090;
          DAT_805713ad = '\x01';
        }
        if ((piVar8[0x35d] != 0) && ((int)uVar1 < 0x96)) {
          FUN_80064b48((double)FLOAT_805760e4,(int)piVar8);
          FUN_801d98ec(piVar8,0);
          if ((int *)piVar8[0x35a] != (int *)0x0) {
            FUN_80157f30((int *)piVar8[0x35a]);
            piVar8[0x35a] = 0;
          }
        }
        fVar4 = FLOAT_805760f4;
        if ((int)uVar1 < 0x2d) {
          fVar2 = (float)piVar8[0xb6];
          if (fVar2 <= FLOAT_805760e8) {
            if (fVar2 <= FLOAT_805760f0) {
              fVar2 = FLOAT_805760ec + fVar2;
            }
          }
          else {
            fVar2 = fVar2 - FLOAT_805760ec;
          }
          piVar8[0x67] = (int)fVar2;
          piVar8[0x62] = (int)fVar4;
          pfVar12 = (float *)(**(code **)(*(int *)piVar8[0x69] + 0x28))();
          DAT_804dcad8 = *pfVar12;
          DAT_804dcadc = pfVar12[1];
          DAT_804dcae0 = pfVar12[2];
        }
        if ((uVar1 == 0x30) && (piVar8[0x35a] == 0)) {
          FUN_801d98ec(piVar8,1);
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_TONGUE06_8033c043,&DAT_804890c8);
          dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
          if (dVar16 <= (double)FLOAT_805760e8) {
            dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
            if ((double)FLOAT_805760f0 < dVar16) {
              dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
            }
            else {
              dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
              dVar16 = (double)(float)((double)FLOAT_805760ec + dVar16);
            }
          }
          else {
            dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
            dVar16 = (double)(float)(dVar16 - (double)FLOAT_805760ec);
          }
          dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
          if (dVar15 <= (double)FLOAT_805760e8) {
            dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
            if ((double)FLOAT_805760f0 < dVar15) {
              dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
            }
            else {
              dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
              dVar15 = (double)(float)((double)FLOAT_805760ec + dVar15);
            }
          }
          else {
            dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
            dVar15 = (double)(float)(dVar15 - (double)FLOAT_805760ec);
          }
          local_98 = (float)dVar15;
          local_94 = (float)dVar16;
          local_90 = FLOAT_80576090;
          piVar13 = FUN_800d7768(0x2c,&local_68,&local_98,(float *)&DAT_804890c8);
          piVar8[0x35a] = (int)piVar13;
          piVar13[8] = 0xfb4;
          piVar13[9] = 0;
        }
        else if (uVar1 == 0x8c) {
          if ((int *)piVar8[0x35a] != (int *)0x0) {
            FUN_80157f30((int *)piVar8[0x35a]);
            piVar8[0x35a] = 0;
          }
        }
        else if (uVar1 == 0x96) {
          FUN_801d98ec(piVar8,0);
          if (piVar8[0x35d] == 0) {
            FUN_80064b48((double)FLOAT_805760fc,(int)piVar8);
          }
        }
        else if (((int)uVar1 < 0xa0) || (piVar8[0x35d] != 1)) {
          if (((int)uVar1 < 0x118) || ((int *)piVar8[0x35b] == (int *)0x0)) {
            if ((((0x2e < (int)uVar1) && ((int)uVar1 < 0x83)) && (piVar8[0x35a] != 0)) &&
               (iVar9 = (int)uVar1 / 10 + iVar9, uVar1 == (iVar9 - (iVar9 >> 0x1f)) * 10)) {
              (**(code **)(*piVar8 + 0x38))
                        (piVar8,&local_68,s_BIP01_TONGUE06_8033c043,&DAT_804890c8);
              dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
              if (dVar16 <= (double)FLOAT_805760e8) {
                dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
                if ((double)FLOAT_805760f0 < dVar16) {
                  dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
                }
                else {
                  dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
                  dVar16 = (double)(float)((double)FLOAT_805760ec + dVar16);
                }
              }
              else {
                dVar16 = (double)FUN_8007eeac(piVar8,&local_68,&DAT_804dcad8);
                dVar16 = (double)(float)(dVar16 - (double)FLOAT_805760ec);
              }
              dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
              if (dVar15 <= (double)FLOAT_805760e8) {
                dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
                if ((double)FLOAT_805760f0 < dVar15) {
                  dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
                }
                else {
                  dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
                  dVar15 = (double)(float)((double)FLOAT_805760ec + dVar15);
                }
              }
              else {
                dVar15 = FUN_801daa58(piVar8,&local_68,&DAT_804dcad8);
                dVar15 = (double)(float)(dVar15 - (double)FLOAT_805760ec);
              }
              local_a4 = (float)dVar15;
              local_a0 = (float)dVar16;
              local_9c = FLOAT_80576090;
              puVar11 = FUN_8017748c((double)FLOAT_80576090,-1,1);
              fVar4 = FLOAT_80576110;
              if (puVar11 != (undefined *)0x0) {
                *(undefined4 *)(puVar11 + 0x124) = 0x2080c5;
                fVar2 = FLOAT_80576108;
                *(float *)(puVar11 + 0x100) = local_68;
                fVar5 = FLOAT_8057610c;
                *(float *)(puVar11 + 0x104) = local_64;
                iVar9 = (int)-(fVar4 * local_a4);
                local_48 = (longlong)iVar9;
                iVar6 = (int)(fVar4 * (float)dVar16);
                local_40 = (longlong)iVar6;
                *(float *)(puVar11 + 0x108) = local_60;
                *(float *)(puVar11 + 8) = local_68;
                *(float *)(puVar11 + 0xc) = local_64;
                *(float *)(puVar11 + 0x10) = local_60;
                *(undefined4 *)(puVar11 + 0x154) = 0x80;
                *(undefined4 *)(puVar11 + 0x160) = 0x80;
                puVar11[0x1a4] = puVar11[0x1a4] | 0x60;
                *(float *)(puVar11 + 0x128) = fVar2;
                *(float *)(puVar11 + 0x134) = fVar5;
                *(undefined4 *)(puVar11 + 0x148) = 0x32;
                *(short *)(puVar11 + 0x140) = (short)iVar9;
                *(short *)(puVar11 + 0x142) = (short)iVar6;
                FUN_80177d54((int)puVar11,piVar8);
                iVar9 = piVar8[0x377];
                *(int *)(puVar11 + 0x130) = iVar9;
                *(int *)(puVar11 + 0x24) = iVar9;
                *(uint *)(puVar11 + 100) = *(uint *)(puVar11 + 100) | 0x80000000;
              }
            }
          }
          else {
            FUN_80157e6c((int *)piVar8[0x35b]);
            piVar8[0x35b] = 0;
          }
        }
        else {
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
          local_64 = FLOAT_805760e0;
          FUN_800d783c(0x18,&local_68,&DAT_804b15c0,(float *)&DAT_804890c8);
          (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
          local_64 = local_64 + FLOAT_80576100;
          if (piVar8[0x35b] == 0) {
            local_e0 = local_68;
            local_d8 = local_60;
            local_dc = local_64;
            iVar9 = FUN_800d7758(0x31,&local_e0,(float *)&DAT_804890c8,&DAT_804b15c0);
            piVar8[0x35b] = iVar9;
          }
          piVar8[0x35d] = 0;
        }
        break;
      case 6:
        if (uVar1 == 0x20) {
          FUN_801d98ec(piVar8,1);
          FUN_8010a74c(-0x7fb46260,0xfbc);
        }
        else if (uVar1 == 0x2d) {
          FUN_8010a74c(-0x7fb46260,0xfbc);
        }
        else if (uVar1 == 0x3c) {
          FUN_8010a74c(-0x7fb46260,0xfbc);
        }
        else if (uVar1 == 0x49) {
          FUN_801d98ec(piVar8,0);
        }
        break;
      case 8:
        if (piVar8[0x33f] == 0xe) {
          if (uVar1 == 0x14) {
            if (DAT_805713ac == 0) {
              (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
              local_64 = local_64 * FLOAT_805760b8;
              local_70 = FLOAT_80576090;
              local_74 = FLOAT_805760bc;
              local_6c = FLOAT_80576090;
              piVar13 = FUN_800d7768(0x2c,&local_68,&local_74,(float *)&DAT_804890c8);
              piVar8[0x35a] = (int)piVar13;
              piVar13[8] = 0xfb4;
              piVar13[9] = 0;
            }
            DAT_805713ac = DAT_805713ac + 1;
          }
          else if (uVar1 == 0x4b) {
            if ((int *)piVar8[0x35a] != (int *)0x0) {
              FUN_80157f30((int *)piVar8[0x35a]);
              piVar8[0x35a] = 0;
            }
            uVar10 = FUN_80040b64();
            DAT_805713ac = DAT_805713ac & 0x32U - ((0x31 < uVar10 % 100) + '2') & 1;
          }
          if (DAT_805713ac == 1) {
            (**(code **)(*piVar8 + 0x38))(piVar8,&local_68,s_BIP01_HEAD_8033c038,&DAT_804890c8);
            local_64 = FLOAT_805760c4;
            iVar6 = (int)uVar1 / 10 + iVar9;
            if (((uVar1 == (iVar6 - (iVar6 >> 0x1f)) * 10) && (0x13 < (int)uVar1)) &&
               ((int)uVar1 < 0x47)) {
              puVar11 = FUN_8017748c((double)FLOAT_80576090,-1,1);
              fVar4 = FLOAT_805760c8;
              if (puVar11 != (undefined *)0x0) {
                *(undefined4 *)(puVar11 + 0x124) = 0x208025;
                fVar2 = FLOAT_805760cc;
                *(float *)(puVar11 + 0x100) = local_68;
                *(float *)(puVar11 + 0x104) = local_64;
                *(float *)(puVar11 + 0x108) = local_60;
                *(float *)(puVar11 + 8) = local_68;
                *(float *)(puVar11 + 0xc) = local_64;
                *(float *)(puVar11 + 0x10) = local_60;
                *(undefined4 *)(puVar11 + 0x160) = 0x80;
                puVar11[0x1a4] = puVar11[0x1a4] & 0xbf | 0x20;
                *(float *)(puVar11 + 0x128) = fVar4;
                *(float *)(puVar11 + 0x134) = fVar2;
                *(undefined4 *)(puVar11 + 0x148) = 0x3c;
                FUN_80177d54((int)puVar11,piVar8);
                iVar6 = piVar8[0x379];
                *(int *)(puVar11 + 0x130) = iVar6;
                *(int *)(puVar11 + 0x24) = iVar6;
                iVar9 = (int)uVar1 / 10 + iVar9;
                *(uint *)(puVar11 + 100) = *(uint *)(puVar11 + 100) | 0x80000000;
                piVar8[(iVar9 - (iVar9 >> 0x1f)) + 0x36a] = (int)puVar11;
              }
            }
          }
          dVar16 = (double)FLOAT_805760d4;
          iVar9 = 0;
          do {
            if (piVar8[0x36c] != 0) {
              local_80 = DAT_804890c8;
              local_7c = DAT_804890cc;
              local_78 = DAT_804890d0;
              iVar6 = (**(code **)(*DAT_804863d8 + 0x7c))(DAT_804863d8,&local_80,piVar8[0x36c]);
              if ((iVar6 != 0) && (uVar14 = FUN_801daaf8(), uVar14 == 0)) {
                if ((DAT_804863d8[0xa4] == 0x18) || (DAT_804863d8[0xa4] == 0x1a)) {
                  bVar3 = true;
                }
                else {
                  bVar3 = false;
                }
                if (!bVar3) {
                  local_8c = DAT_804890d4;
                  local_88 = DAT_804890d8;
                  local_84 = DAT_804890dc;
                  FUN_802343c8((double)FLOAT_805760d0,&local_8c,&local_8c);
                  piVar13 = DAT_804863d8;
                  DAT_804863d8[0x24] = (int)local_8c;
                  piVar13[0x25] = local_88;
                  piVar13[0x26] = local_84;
                  iVar6 = DAT_80571140;
                  if (DAT_80571140 != 0) {
                    *(float *)(DAT_80571140 + 0x90) = local_8c;
                    *(int *)(iVar6 + 0x94) = local_88;
                    *(int *)(iVar6 + 0x98) = local_84;
                  }
                }
              }
              if (dVar16 <= (double)*(float *)(piVar8[0x36c] + 0x10)) {
                piVar8[0x36c] = 0;
              }
            }
            iVar9 = iVar9 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar9 < 6);
        }
        else if (uVar1 == 0x19) {
          FUN_8010a74c(-0x7fb46260,0xfb4);
          if (piVar8[0x369] == 0) {
            fVar4 = FLOAT_805760b8;
          }
          else {
            fVar4 = FLOAT_805760b8 * FLOAT_805760d8 * (float)piVar8[0x37c];
          }
          (**(code **)(*piVar8 + 0x50))((double)fVar4);
        }
        else if (uVar1 == 0x32) {
          (**(code **)(*piVar8 + 0x50))((double)FLOAT_805760dc,piVar8);
        }
        break;
      case 9:
        if (uVar1 == 0x20) {
          FUN_801dab34();
        }
        break;
      case 0xb:
        if ((piVar8[0x33f] == 0xf) && (uVar1 == 5)) {
          piVar13 = (int *)(**(code **)(*piVar8 + 0x28))(piVar8);
          fVar4 = FLOAT_80576090;
          local_d4 = *piVar13;
          local_cc = piVar13[2];
          local_d0 = FLOAT_80576090;
          piVar8[0x21] = local_d4;
          piVar8[0x22] = (int)fVar4;
          piVar8[0x23] = local_cc;
          piVar8[1] = local_d4;
          piVar8[2] = (int)fVar4;
          piVar8[3] = local_cc;
        }
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 801d9638 FUN_801d9638 =====

void FUN_801d9638(int param_1,int param_2)

{
  double dVar1;
  int local_18 [5];
  
  local_18[0] = param_2;
  dVar1 = FUN_8014a130(local_18,0);
  *(float *)(param_1 + 0xdcc) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,1);
  *(float *)(param_1 + 0xdd0) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,2);
  *(float *)(param_1 + 0xdd4) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,3);
  *(float *)(param_1 + 0xdd8) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,4);
  *(float *)(param_1 + 0xddc) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,5);
  *(float *)(param_1 + 0xde0) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,6);
  *(float *)(param_1 + 0xde4) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,7);
  *(float *)(param_1 + 0xde8) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,8);
  *(float *)(param_1 + 0xdec) = (float)dVar1;
  dVar1 = FUN_8014a130(local_18,10);
  *(float *)(param_1 + 0xdf0) = (float)dVar1;
  return;
}



// ===== 801d9704 FUN_801d9704 =====

void FUN_801d9704(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar4 = 0;
  fVar2 = FLOAT_805760d8 * *(float *)(param_1 + 0xdec);
  fVar1 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1de)) - DOUBLE_80576138)
  ;
  *(float *)(param_1 + 0xdc8) = fVar1;
  *(float *)(param_1 + 0xdec) = fVar1 * fVar2;
  iVar6 = 7;
  do {
    if (iVar5 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    if (iVar5 + 1 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4 + 0xe4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    if (iVar5 + 2 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4 + 0x1c8;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    if (iVar5 + 3 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4 + 0x2ac;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    if (iVar5 + 4 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4 + 0x390;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    fVar1 = FLOAT_805760d8;
    iVar4 = iVar4 + 0x474;
    iVar5 = iVar5 + 5;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_80374f48 = *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xdcc);
  DAT_80374f6c = *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xdd4);
  DAT_80374f90 = *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xdd8);
  DAT_80374fb4 = *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xde0);
  *(float *)(param_1 + 0xddc) =
       *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xddc);
  *(float *)(param_1 + 0xde4) = *(float *)(param_1 + 0xdc8) * fVar1 * *(float *)(param_1 + 0xde4);
  *(float *)(param_1 + 0xde8) = *(float *)(param_1 + 0xdc8) * fVar1 * *(float *)(param_1 + 0xde8);
  return;
}



// ===== 801d98ec FUN_801d98ec =====

void FUN_801d98ec(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_8007fa58(param_1,0,0);
    FUN_8007fa58(param_1,1,0);
    FUN_8007fa58(param_1,2,0);
  }
  else {
    FUN_8007fa58(param_1,0,1);
    FUN_8007fa58(param_1,1,1);
    FUN_8007fa58(param_1,2,1);
  }
  return;
}



// ===== 801d9978 FUN_801d9978 =====

void FUN_801d9978(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (((iVar1 == 0) && (uVar2 = param_1[0x52], -1 < (int)(uVar2 << 3 | uVar2 >> 0x1d))) &&
     ((param_2 != 1 || (-1 < (int)(uVar2 << 1 | uVar2 >> 0x1f))))) {
    iVar1 = 9;
    do {
      if (param_2 == 0) {
        FUN_800a25e4((int)(param_1 + 0x9f),iVar1);
      }
      else {
        FUN_800a2560((double)FLOAT_805760dc,param_1 + 0x9f,iVar1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x23);
  }
  return;
}



// ===== 801d9a2c FUN_801d9a2c =====

undefined4
FUN_801d9a2c(undefined8 param_1,undefined8 param_2,double param_3,double param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
            undefined4 param_10,int *param_11)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8007f238(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11);
  FUN_800d783c(0x80,param_11,&DAT_804b15c0,(float *)&DAT_804890c8);
  return uVar1;
}



// ===== 801d9a88 FUN_801d9a88 =====

undefined4 FUN_801d9a88(int *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  
  if ((((3 < param_1[0xa8]) && (param_1[0xa8] < 0xe)) && (param_1[0x40] == 2)) &&
     (0x46 < (int)*(float *)(param_1[0x1c] + 0x54))) {
    local_28 = (double)CONCAT44(0x43300000,*param_2);
    iVar2 = FUN_802558e4((double)((float)(local_28 - DOUBLE_80576138) * FLOAT_80576104));
    *param_2 = iVar2;
  }
  if (param_1[0x369] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xcc))(param_1);
    uVar3 = (**(code **)(*param_1 + 0xd0))(param_1);
    fVar1 = FLOAT_805760dc;
    local_20 = (double)CONCAT44(0x43300000,uVar3);
    local_28 = (double)CONCAT44(0x43300000,iVar2 - *param_2);
    if ((float)(local_28 - DOUBLE_80576138) < FLOAT_80576140 * (float)(local_20 - DOUBLE_80576138))
    {
      param_1[0x369] = 1;
      param_1[0x339] = 1;
      param_1[0x338] = (int)fVar1;
    }
  }
  if (param_1[0x40] == 4) {
    if ((0x32 < (int)*(float *)(param_1[0x1c] + 0x54)) &&
       ((int)*(float *)(param_1[0x1c] + 0x54) < 0x96)) {
      param_1[0x35d] = 1;
    }
  }
  return 1;
}



// ===== 801d9bfc FUN_801d9bfc =====

void FUN_801d9bfc(int *param_1)

{
  if (param_1[0x98] < 0) {
    FUN_801da3a8(param_1,param_1[0x343]);
  }
  else {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80576128,param_1,param_1[0x98],1,0);
    param_1[0x98] = -1;
  }
  return;
}



// ===== 801d9c60 FUN_801d9c60 =====

/* WARNING: Removing unreachable block (ram,0x801da388) */
/* WARNING: Removing unreachable block (ram,0x801d9c70) */

void FUN_801d9c60(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  bool bVar9;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  int iVar10;
  double dVar11;
  double dVar12;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  iVar5 = (**(code **)(*DAT_804863d8 + 0x28))();
  fVar3 = FLOAT_80576148;
  fVar1 = FLOAT_80576144;
  fVar2 = FLOAT_805760f4;
  iVar10 = param_1[0x33f];
  fVar4 = *(float *)(iVar5 + 8);
  switch(iVar10) {
  case 0:
    fVar2 = (float)param_1[0xb6];
    if (fVar2 <= FLOAT_805760e8) {
      if (fVar2 <= FLOAT_805760f0) {
        fVar2 = FLOAT_805760ec + fVar2;
      }
    }
    else {
      fVar2 = fVar2 - FLOAT_805760ec;
    }
    param_1[0x67] = (int)fVar2;
    param_1[0x62] = (int)fVar1;
    bVar9 = FUN_8007ef78(param_1);
    if (bVar9) {
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0x36a] = 0;
      param_1[0xac] = 1;
    }
    break;
  case 1:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
    break;
  case 2:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
    break;
  case 4:
    fVar1 = (float)param_1[0xb6];
    if (fVar1 <= FLOAT_805760e8) {
      if (fVar1 <= FLOAT_805760f0) {
        fVar1 = FLOAT_805760ec + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805760ec;
    }
    param_1[0x67] = (int)fVar1;
    param_1[0x62] = (int)fVar2;
    if (0 < param_1[0x340]) {
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
    }
    break;
  case 6:
    pfVar7 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_3c = pfVar7[1];
    local_38 = pfVar7[2];
    if (param_1[0x369] == 0) {
      local_40 = FLOAT_8057614c;
    }
    else {
      local_40 = FLOAT_8057614c * FLOAT_805760d8 * (float)param_1[0x37c];
    }
    local_40 = *pfVar7 - local_40;
    if (local_40 < (float)param_1[0x354]) {
      FUN_801d98ec(param_1,0);
      local_3c = FLOAT_80576150;
      *(undefined1 *)(param_1 + 0x344) = 4;
      local_40 = (float)param_1[0x351];
      local_38 = (float)param_1[0x353];
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
      FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576118,(double)FLOAT_805760dc,
                   (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      FUN_8010a74c(-0x7fb46260,0xfba);
      if ((param_1[0x36b] != -1) && (uVar6 = FUN_80121060(-0x7fb46180,param_1[0x36b]), uVar6 != 0))
      {
        FUN_801206f4(-0x7fb46180,param_1[0x36b]);
        param_1[0x36b] = -1;
      }
    }
    param_1[0x21] = (int)local_40;
    param_1[0x22] = (int)local_3c;
    param_1[0x23] = (int)local_38;
    param_1[1] = (int)local_40;
    param_1[2] = (int)local_3c;
    param_1[3] = (int)local_38;
    break;
  case 7:
    pfVar7 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_48 = pfVar7[1];
    local_44 = pfVar7[2];
    if (param_1[0x369] == 0) {
      local_4c = FLOAT_8057614c;
    }
    else {
      local_4c = FLOAT_8057614c * FLOAT_805760d8 * (float)param_1[0x37c];
    }
    local_4c = *pfVar7 + local_4c;
    if ((float)param_1[0x357] < local_4c) {
      FUN_801d98ec(param_1,0);
      local_48 = FLOAT_80576150;
      *(undefined1 *)(param_1 + 0x344) = 4;
      local_4c = (float)param_1[0x351];
      local_44 = (float)param_1[0x353];
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
      FUN_80056b18((double)FLOAT_805760e0,(double)FLOAT_80576118,(double)FLOAT_805760dc,
                   (double)FLOAT_80576104,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      FUN_8010a74c(-0x7fb46260,0xfba);
      if ((param_1[0x36b] != -1) && (uVar6 = FUN_80121060(-0x7fb46180,param_1[0x36b]), uVar6 != 0))
      {
        FUN_801206f4(-0x7fb46180,param_1[0x36b]);
        param_1[0x36b] = -1;
      }
    }
    param_1[0x21] = (int)local_4c;
    param_1[0x22] = (int)local_48;
    param_1[0x23] = (int)local_44;
    param_1[1] = (int)local_4c;
    param_1[2] = (int)local_48;
    param_1[3] = (int)local_44;
    break;
  case 8:
    piVar8 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
    fVar2 = FLOAT_80576090;
    iVar10 = *piVar8;
    iVar5 = piVar8[2];
    if (0 < param_1[0x340]) {
      param_1[0x21] = iVar10;
      param_1[0x22] = (int)fVar2;
      param_1[0x23] = iVar5;
      param_1[1] = iVar10;
      param_1[2] = (int)fVar2;
      param_1[3] = iVar5;
      FUN_801daeb8(param_1,param_1[0x33f]);
      *(float *)(param_1[0x1c] + 0x54) = FLOAT_80576090;
      param_1[0xac] = 1;
    }
    break;
  case 9:
    bVar9 = FUN_8007ef78(param_1);
    if (bVar9) {
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
    }
    break;
  case 10:
    if (0 < param_1[0x340]) {
      *(byte *)(param_1 + 0x344) = *(byte *)((int)param_1 + 0xd11);
      (**(code **)(*param_1 + 0x1c))
                (param_1,param_1 + (uint)*(byte *)((int)param_1 + 0xd11) * 3 + 0x345);
      FUN_801daeb8(param_1,param_1[0x33f]);
      if ((param_1[0x36b] != -1) && (uVar6 = FUN_80121060(-0x7fb46180,param_1[0x36b]), uVar6 != 0))
      {
        FUN_801206f4(-0x7fb46180,param_1[0x36b]);
        param_1[0x36b] = -1;
      }
      param_1[0x37d] = 0;
      param_1[0xac] = 1;
    }
    break;
  case 0xc:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
    break;
  case 0xd:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
    break;
  case 0xe:
    fVar2 = (float)param_1[0xb6];
    if (fVar2 <= FLOAT_805760e8) {
      if (fVar2 <= FLOAT_805760f0) {
        fVar2 = FLOAT_805760ec + fVar2;
      }
    }
    else {
      fVar2 = fVar2 - FLOAT_805760ec;
    }
    param_1[0x67] = (int)fVar2;
    param_1[0x62] = (int)fVar1;
    if (fVar4 <= fVar3) {
      dVar12 = (double)*(float *)(param_1[0x1c] + 0x54);
      dVar11 = FUN_80064f9c((int)param_1);
      if ((int)dVar12 == (int)dVar11 + -2) {
        FUN_801daeb8(param_1,param_1[0x33f]);
        param_1[0xac] = 1;
        if ((int *)param_1[0x35a] != (int *)0x0) {
          FUN_80157f30((int *)param_1[0x35a]);
          param_1[0x35a] = 0;
        }
        DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
      }
    }
    break;
  case 0xf:
    fVar1 = (float)param_1[0xb6];
    if (fVar1 <= FLOAT_805760e8) {
      if (fVar1 <= FLOAT_805760f0) {
        fVar1 = FLOAT_805760ec + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805760ec;
    }
    param_1[0x67] = (int)fVar1;
    param_1[0x62] = (int)fVar2;
    if (0 < param_1[0x340]) {
      FUN_801daeb8(param_1,param_1[0x33f]);
      param_1[0xac] = 1;
    }
    break;
  case 0x10:
    if (0 < param_1[0x340]) {
      param_1[0x37d] = param_1[0x37d] + 1;
      FUN_801daeb8(param_1,iVar10);
      param_1[0xac] = 1;
    }
  }
  return;
}



// ===== 801da3a8 FUN_801da3a8 =====

void FUN_801da3a8(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  
  param_1[0x340] = 0;
  param_1[0x341] = 0;
  param_1[0x342] = 0;
  FUN_800a9284((int)param_1);
  param_1[0x33f] = param_2;
  fVar3 = FLOAT_80576090;
  param_1[0x5f] = DAT_804890c8;
  param_1[0x60] = DAT_804890cc;
  param_1[0x61] = DAT_804890d0;
  param_1[0x5c] = DAT_804890c8;
  param_1[0x5d] = DAT_804890cc;
  param_1[0x5e] = DAT_804890d0;
  param_1[0x62] = (int)fVar3;
  param_1[99] = (int)fVar3;
  (**(code **)(*DAT_804863d8 + 0x28))();
  fVar6 = FLOAT_80576164;
  fVar5 = FLOAT_80576160;
  fVar4 = FLOAT_80576150;
  fVar3 = FLOAT_805760e8;
  switch(param_1[0x33f]) {
  case 0:
    param_1[0x36a] = 0;
    dVar10 = (double)FLOAT_80576128;
    param_1[0x27] = param_1[0x27] | 0x2000000;
    FUN_800a94c0(dVar10,(int)param_1,10,1);
    break;
  case 1:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,3,0);
    break;
  case 2:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,4,0);
    break;
  case 4:
    bVar1 = *(byte *)(param_1 + 0x344);
    dVar10 = (double)FLOAT_80576128;
    iVar7 = param_1[(uint)bVar1 * 3 + 0x345];
    param_1[0x21] = iVar7;
    iVar9 = param_1[(uint)bVar1 * 3 + 0x346];
    param_1[0x22] = iVar9;
    iVar2 = param_1[(uint)bVar1 * 3 + 0x347];
    param_1[0x23] = iVar2;
    param_1[1] = iVar7;
    param_1[2] = iVar9;
    param_1[3] = iVar2;
    FUN_800a94c0(dVar10,(int)param_1,0xb,0);
    break;
  case 6:
    param_1[0x368] = 0;
    iVar7 = FUN_8010a74c(-0x7fb46260,0xfb5);
    param_1[0x36b] = iVar7;
    dVar10 = (double)FLOAT_80576168;
    param_1[0x21] = param_1[0x357];
    param_1[0x22] = param_1[0x358];
    param_1[0x23] = param_1[0x359];
    param_1[1] = param_1[0x357];
    param_1[2] = param_1[0x358];
    param_1[3] = param_1[0x359];
    dVar10 = (double)FUN_8007edd4(dVar10);
    fVar3 = FLOAT_805760dc;
    if (dVar10 <= (double)FLOAT_805760e8) {
      if (dVar10 <= (double)FLOAT_805760f0) {
        dVar10 = (double)(float)((double)FLOAT_805760ec + dVar10);
      }
    }
    else {
      dVar10 = (double)(float)(dVar10 - (double)FLOAT_805760ec);
    }
    param_1[0x67] = (int)(float)dVar10;
    dVar10 = (double)FLOAT_80576128;
    param_1[0x62] = (int)fVar3;
    FUN_800a94c0(dVar10,(int)param_1,1,1);
    break;
  case 7:
    param_1[0x368] = 0;
    iVar7 = FUN_8010a74c(-0x7fb46260,0xfb5);
    param_1[0x36b] = iVar7;
    dVar10 = (double)FLOAT_8057616c;
    param_1[0x21] = param_1[0x354];
    param_1[0x22] = param_1[0x355];
    param_1[0x23] = param_1[0x356];
    param_1[1] = param_1[0x354];
    param_1[2] = param_1[0x355];
    param_1[3] = param_1[0x356];
    dVar10 = (double)FUN_8007edd4(dVar10);
    fVar3 = FLOAT_805760dc;
    if (dVar10 <= (double)FLOAT_805760e8) {
      if (dVar10 <= (double)FLOAT_805760f0) {
        dVar10 = (double)(float)((double)FLOAT_805760ec + dVar10);
      }
    }
    else {
      dVar10 = (double)(float)(dVar10 - (double)FLOAT_805760ec);
    }
    param_1[0x67] = (int)(float)dVar10;
    dVar10 = (double)FLOAT_80576128;
    param_1[0x62] = (int)fVar3;
    FUN_800a94c0(dVar10,(int)param_1,1,1);
    break;
  case 8:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,0xb,0);
    break;
  case 9:
    if (*(byte *)(param_1 + 0x344) == 4) {
      uVar8 = FUN_80040b64();
      if (uVar8 % 100 < 0x33) {
        uVar8 = FUN_801da948((int)param_1);
        *(char *)((int)param_1 + 0xd11) = (char)uVar8;
      }
      else {
        uVar8 = FUN_80040b64();
        *(byte *)((int)param_1 + 0xd11) = (byte)uVar8 & 3;
      }
      dVar10 = (double)FUN_8007edd4((double)((FLOAT_805760e8 *
                                             FLOAT_80576160 *
                                             (float)((double)CONCAT44(0x43300000,
                                                                      (uint)*(byte *)((int)param_1 +
                                                                                     0xd11)) -
                                                    DOUBLE_80576138)) / FLOAT_80576164));
      if (dVar10 <= (double)FLOAT_805760e8) {
        if (dVar10 <= (double)FLOAT_805760f0) {
          dVar10 = (double)(float)((double)FLOAT_805760ec + dVar10);
        }
      }
      else {
        dVar10 = (double)(float)(dVar10 - (double)FLOAT_805760ec);
      }
      param_1[0x67] = (int)(float)dVar10;
    }
    else {
      dVar10 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x344)) - DOUBLE_80576138;
      *(undefined1 *)((int)param_1 + 0xd11) = 4;
      dVar10 = (double)FUN_8007edd4((double)((fVar3 * (fVar5 * (float)dVar10 + fVar6)) / fVar6));
      if (dVar10 <= (double)FLOAT_805760e8) {
        if (dVar10 <= (double)FLOAT_805760f0) {
          dVar10 = (double)(float)((double)FLOAT_805760ec + dVar10);
        }
      }
      else {
        dVar10 = (double)(float)(dVar10 - (double)FLOAT_805760ec);
      }
      param_1[0x67] = (int)(float)dVar10;
    }
    dVar10 = (double)FLOAT_80576128;
    param_1[0x62] = (int)FLOAT_80576144;
    FUN_800a94c0(dVar10,(int)param_1,10,1);
    break;
  case 10:
    iVar7 = FUN_8010a74c(-0x7fb46260,0xfb5);
    param_1[0x36b] = iVar7;
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,2,0);
    param_1[0x27] = param_1[0x27] & 0xffbfffff;
    break;
  case 0xc:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,5,0);
    break;
  case 0xd:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,6,0);
    break;
  case 0xe:
    FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    fVar4 = FLOAT_8057615c;
    fVar3 = FLOAT_80576158;
    iVar7 = DAT_805710e0 * 0x6d0;
    dVar10 = (double)FLOAT_80576128;
    *(float *)(&DAT_803d1aa0 + iVar7) = FLOAT_80576154;
    *(float *)(&DAT_803d1a98 + iVar7) = fVar3;
    *(float *)(&DAT_803d1a9c + iVar7) = fVar4;
    param_1[0x36c] = 0;
    param_1[0x36d] = 0;
    param_1[0x36e] = 0;
    param_1[0x36f] = 0;
    param_1[0x370] = 0;
    param_1[0x371] = 0;
    FUN_800a94c0(dVar10,(int)param_1,8,1);
    break;
  case 0xf:
    dVar10 = (double)FLOAT_80576128;
    iVar9 = param_1[(uint)*(byte *)(param_1 + 0x344) * 3 + 0x345];
    iVar7 = param_1[(uint)*(byte *)(param_1 + 0x344) * 3 + 0x347];
    param_1[0x21] = iVar9;
    param_1[0x22] = (int)fVar4;
    param_1[0x23] = iVar7;
    param_1[1] = iVar9;
    param_1[2] = (int)fVar4;
    param_1[3] = iVar7;
    FUN_800a94c0(dVar10,(int)param_1,0xb,0);
    break;
  case 0x10:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,9,0);
  }
  if ((param_1[0x369] == 1) && (FLOAT_80576090 != (float)param_1[0x37c])) {
    (**(code **)(*param_1 + 0x50))((double)(FLOAT_805760d8 * (float)param_1[0x37c]),param_1);
  }
  return;
}



// ===== 801da948 FUN_801da948 =====

/* WARNING: Removing unreachable block (ram,0x801daa34) */
/* WARNING: Removing unreachable block (ram,0x801daa2c) */
/* WARNING: Removing unreachable block (ram,0x801da960) */
/* WARNING: Removing unreachable block (ram,0x801da958) */

uint FUN_801da948(int param_1)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  
  dVar5 = (double)FLOAT_80576170;
  uVar3 = 0;
  pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x1a4) + 0x28))();
  local_40 = *pfVar1;
  uVar2 = 0;
  local_3c = pfVar1[1];
  dVar6 = (double)FLOAT_80576090;
  local_38 = pfVar1[2];
  local_44 = FLOAT_80576090;
  local_48 = FLOAT_80576090;
  local_4c = FLOAT_80576090;
  do {
    local_58 = *(float *)(param_1 + 0xd14);
    local_54 = *(undefined4 *)(param_1 + 0xd18);
    local_50 = *(float *)(param_1 + 0xd1c);
    FUN_802343a4(&local_58,&local_40,&local_58);
    local_4c = local_58;
    local_44 = local_50;
    local_48 = (float)dVar6;
    dVar4 = FUN_80234440(&local_4c);
    if (dVar4 < dVar5) {
      dVar5 = FUN_80234440(&local_4c);
      uVar3 = uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 0xc;
  } while ((int)uVar2 < 4);
  return uVar3;
}



// ===== 801daa58 FUN_801daa58 =====

double FUN_801daa58(undefined4 param_1,float *param_2,float *param_3)

{
  double dVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  local_4 = FLOAT_80576090;
  local_8 = FLOAT_80576090;
  local_c = FLOAT_80576090;
  FUN_802343a4(&local_18,param_2,&local_18);
  local_c = local_18;
  local_4 = local_10;
  local_8 = local_14;
  dVar1 = thunk_FUN_80262c78((double)(local_10 * local_10 +
                                     local_18 * local_18 + local_14 * local_14));
  dVar1 = thunk_FUN_8025ed80((double)((FLOAT_80576128 * local_8) / (float)dVar1));
  return (double)(float)(DOUBLE_80576178 - (double)(float)dVar1);
}



// ===== 801daaf8 FUN_801daaf8 =====

ushort FUN_801daaf8(void)

{
  return *(ushort *)(DAT_804863d8 + 0x140) >> 6 & 1;
}



// ===== 801dab0c FUN_801dab0c =====

void FUN_801dab0c(undefined4 param_1,float *param_2)

{
  FUN_80089fc8((double)*param_2,(double)param_2[2],&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  return;
}



// ===== 801dab34 FUN_801dab34 =====

/* WARNING: Removing unreachable block (ram,0x801dad88) */
/* WARNING: Removing unreachable block (ram,0x801dad80) */
/* WARNING: Removing unreachable block (ram,0x801dad78) */
/* WARNING: Removing unreachable block (ram,0x801dad70) */
/* WARNING: Removing unreachable block (ram,0x801dad68) */
/* WARNING: Removing unreachable block (ram,0x801dad60) */
/* WARNING: Removing unreachable block (ram,0x801dad58) */
/* WARNING: Removing unreachable block (ram,0x801dad50) */
/* WARNING: Removing unreachable block (ram,0x801dab7c) */
/* WARNING: Removing unreachable block (ram,0x801dab74) */
/* WARNING: Removing unreachable block (ram,0x801dab6c) */
/* WARNING: Removing unreachable block (ram,0x801dab64) */
/* WARNING: Removing unreachable block (ram,0x801dab5c) */
/* WARNING: Removing unreachable block (ram,0x801dab54) */
/* WARNING: Removing unreachable block (ram,0x801dab4c) */
/* WARNING: Removing unreachable block (ram,0x801dab44) */

void FUN_801dab34(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  double dVar6;
  double in_f24;
  double dVar7;
  double in_f25;
  double dVar8;
  double in_f26;
  double dVar9;
  double in_f27;
  double dVar10;
  double in_f28;
  double dVar11;
  double in_f29;
  double dVar12;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined1 local_b3;
  undefined4 local_b0;
  uint uStack_ac;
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
  iVar2 = FUN_802559f8();
  FUN_8010a75c(-0x7fb46260,0x24bd);
  uStack_ac = FUN_80040b64();
  uStack_ac = uStack_ac & 3;
  local_b0 = 0x43300000;
  iVar5 = 0;
  dVar7 = (double)FLOAT_80576090;
  dVar8 = (double)FLOAT_8057612c;
  dVar9 = (double)FLOAT_80576108;
  dVar10 = (double)FLOAT_80576180;
  fVar1 = FLOAT_8057616c * (float)((double)CONCAT44(0x43300000,uStack_ac) - DOUBLE_80576138);
  dVar11 = (double)FLOAT_805760b8;
  dVar12 = (double)FLOAT_80576184;
  dVar13 = (double)FLOAT_805760e8;
  do {
    dVar14 = (double)fVar1;
    local_c8 = (float)dVar7;
    local_c4 = (float)dVar7;
    local_c0 = (float)dVar7;
    local_bc = (float)dVar7;
    local_b8 = 0;
    local_b4 = 0;
    local_b3 = 0;
    dVar6 = FUN_80262b10(dVar14);
    local_c4 = (float)dVar7;
    local_c8 = (float)(dVar8 * (double)(float)dVar6 + (double)*(float *)(iVar2 + 0xd44));
    dVar6 = FUN_80262704(dVar14);
    local_b8 = 0x4953534d;
    local_c0 = (float)(dVar8 * (double)(float)dVar6 + (double)*(float *)(iVar2 + 0xd4c));
    local_bc = (float)dVar14;
    local_b4 = 0;
    local_b3 = 0;
    piVar3 = FUN_800eb4f0(8,0,&local_c8,0);
    if (piVar3 != (int *)0x0) {
      FUN_8007b03c(&DAT_8046ad74,piVar3);
      piVar3[0x57] = DAT_8046ad78;
      piVar3[0x5b] = (int)(float)((double)(float)piVar3[0x5b] + dVar9);
      if (piVar3[0x52] < 0) {
        piVar3[0x96] = 0;
      }
      else {
        piVar3[0x33] = 1;
        piVar3[0x94] = (int)(float)dVar10;
        piVar3[0x34] = (int)(float)dVar10;
      }
      piVar3[0x52] = piVar3[0x52] | 0x2000000;
      if (piVar3 != (int *)0x0) {
        *(undefined1 *)(piVar3 + 0x58b) = 0;
      }
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))(piVar3);
      local_d8 = *puVar4;
      local_d4 = (float)((double)(float)piVar3[0x2d] * dVar11 + (double)(float)puVar4[1]);
      local_d0 = (float)((double)(float)puVar4[2] + dVar12);
      FUN_800d783c(0x74,&local_d8,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    iVar5 = iVar5 + 1;
    fVar1 = (float)(dVar14 + dVar13);
  } while (iVar5 < 2);
  FUN_80255a44();
  return;
}



// ===== 801dada8 FUN_801dada8 =====

void FUN_801dada8(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = DAT_8046ad74;
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) break;
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (((piVar2[0x27] < 0) && (piVar2 != param_1)) &&
       (iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2), iVar1 == 0)) {
      (**(code **)(*piVar2 + 0x174))(piVar2,0);
    }
  }
  return;
}



// ===== 801dae48 FUN_801dae48 =====

uint FUN_801dae48(void)

{
  uint uVar1;
  
  uVar1 = FUN_800a5f14(0x4953534d);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 801dae7c FUN_801dae7c =====

int FUN_801dae7c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  puVar4 = DAT_8046ad74;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar1 = puVar4 + 2;
    puVar4 = puVar3;
    if (*(int *)(*piVar1 + 0x154) == 0x4953534d) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}



// ===== 801daeb8 FUN_801daeb8 =====

/* WARNING: Removing unreachable block (ram,0x801db1e4) */
/* WARNING: Removing unreachable block (ram,0x801daec8) */

void FUN_801daeb8(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  double dVar3;
  
  uVar1 = FUN_80040b64();
  uVar1 = uVar1 % 100;
  switch(param_2) {
  case 0:
    if ((*(char *)(param_1 + 0x344) == '\x04') && (0x4a < uVar1)) {
      uVar1 = (**(code **)(*param_1 + 0x130))(param_1);
      dVar3 = (double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80576190);
      uVar1 = (**(code **)(*param_1 + 300))(param_1);
      dVar3 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) -
                                             DOUBLE_80576190) / dVar3);
      iVar2 = FUN_801dae7c();
      if ((2 < iVar2) || ((double)FLOAT_805760b8 < dVar3)) {
        param_1[0x343] = 0xc;
      }
      else {
        param_1[0x343] = 0x10;
      }
    }
    else if (FLOAT_8057612c <= (float)param_1[0xb8]) {
      if ((float)param_1[0xb8] < FLOAT_80576188) {
        uVar1 = FUN_80040b64();
        iVar2 = 2;
        if (0x32 < uVar1 % 100) {
          iVar2 = 1;
        }
        param_1[0x343] = iVar2;
      }
      else {
        param_1[0x343] = 2;
      }
    }
    else if (uVar1 < 0x50) {
      if (uVar1 < 0x32) {
        param_1[0x343] = 0xd;
      }
      else {
        param_1[0x343] = 1;
      }
    }
    else {
      param_1[0x343] = 2;
    }
    break;
  case 1:
  case 2:
  case 0xd:
  case 0x10:
    iVar2 = 4;
    if (*(char *)(param_1 + 0x344) == '\x04') {
      iVar2 = 6;
    }
    if (param_1[0x37d] < iVar2) {
      param_1[0x343] = 0;
    }
    else if (uVar1 < 0x1e) {
      param_1[0x343] = 0;
    }
    else {
      param_1[0x343] = 9;
    }
    break;
  case 4:
    param_1[0x343] = 0;
    break;
  case 6:
  case 7:
    param_1[0x343] = 8;
    break;
  case 8:
    param_1[0x343] = 4;
    break;
  case 9:
    param_1[0x343] = 10;
    break;
  case 10:
    if (uVar1 < 0x14) {
      uVar1 = FUN_80040b64();
      if (uVar1 % 100 < 0x33) {
        param_1[0x343] = 7;
      }
      else {
        param_1[0x343] = 6;
      }
    }
    else {
      param_1[0x343] = 4;
    }
    break;
  case 0xc:
    if (uVar1 < 100) {
      param_1[0x343] = 0;
    }
    else {
      param_1[0x343] = 9;
    }
    break;
  case 0xe:
    param_1[0x343] = 0;
    break;
  case 0xf:
    param_1[0x343] = 0xe;
  }
  iVar2 = (**(code **)(*DAT_804863d8 + 0x28))();
  if ((((FLOAT_80576148 <= *(float *)(iVar2 + 8)) && (param_2 != 0xe)) && (param_2 != 0xf)) &&
     ((param_2 != 6 && (param_2 != 7)))) {
    if (*(char *)(param_1 + 0x344) == '\x04') {
      param_1[0x343] = 0xe;
    }
    else {
      param_1[0x343] = 0xf;
    }
    *(undefined1 *)(param_1 + 0x344) = 4;
  }
  return;
}



// ===== 801db240 FUN_801db240 =====

void FUN_801db240(void)

{
  FUN_802559e8();
  DAT_80374b64 = FLOAT_80576090;
  DAT_80374b68 = FLOAT_80576090;
  DAT_80374b6c = FLOAT_80576090;
  DAT_80374b78 = FLOAT_80576090;
  DAT_80374b7c = FLOAT_80576090;
  DAT_80374b80 = FLOAT_80576090;
  DAT_80374b8c = FLOAT_80576090;
  DAT_80374b90 = FLOAT_80576090;
  DAT_80374b94 = FLOAT_80576090;
  DAT_80374ba0 = FLOAT_80576090;
  DAT_80374ba4 = FLOAT_80576090;
  DAT_80374ba8 = FLOAT_80576090;
  DAT_80374bb4 = FLOAT_80576090;
  DAT_80374bb8 = FLOAT_80576090;
  DAT_80374bbc = FLOAT_80576090;
  DAT_80374bc8 = FLOAT_80576090;
  DAT_80374bcc = FLOAT_80576090;
  DAT_80374bd0 = FLOAT_80576090;
  DAT_80374bdc = FLOAT_80576090;
  DAT_80374be0 = FLOAT_80576090;
  DAT_80374be4 = FLOAT_80576090;
  DAT_80374bf0 = FLOAT_80576090;
  DAT_80374bf4 = FLOAT_80576198;
  DAT_80374bf8 = FLOAT_8057619c;
  DAT_80374c04 = FLOAT_80576090;
  DAT_80374c08 = FLOAT_805761a0;
  DAT_80374c0c = FLOAT_805761a4;
  DAT_80374c18 = FLOAT_80576090;
  DAT_80374c1c = FLOAT_80576090;
  DAT_80374c20 = FLOAT_80576090;
  DAT_80374c2c = FLOAT_80576090;
  DAT_80374c30 = FLOAT_80576090;
  DAT_80374c34 = FLOAT_80576090;
  DAT_80374c40 = FLOAT_80576090;
  DAT_80374c44 = FLOAT_80576090;
  DAT_80374c48 = FLOAT_80576090;
  DAT_80374c54 = FLOAT_80576090;
  DAT_80374c58 = FLOAT_80576090;
  DAT_80374c5c = FLOAT_80576090;
  DAT_80374c68 = FLOAT_80576090;
  DAT_80374c6c = FLOAT_80576090;
  DAT_80374c70 = FLOAT_80576090;
  DAT_80374c7c = FLOAT_80576090;
  DAT_80374c80 = FLOAT_80576090;
  DAT_80374c84 = FLOAT_80576090;
  DAT_80374c90 = FLOAT_80576090;
  DAT_80374c94 = FLOAT_80576090;
  DAT_80374c98 = FLOAT_80576090;
  DAT_80374ca4 = FLOAT_80576090;
  DAT_80374ca8 = FLOAT_80576090;
  DAT_80374cac = FLOAT_80576090;
  DAT_80374cb8 = FLOAT_80576090;
  DAT_80374cbc = FLOAT_80576090;
  DAT_80374cc0 = FLOAT_80576090;
  DAT_80374ccc = FLOAT_80576090;
  DAT_80374cd0 = FLOAT_80576090;
  DAT_80374cd4 = FLOAT_80576090;
  DAT_80374ce0 = FLOAT_80576090;
  DAT_80374ce4 = FLOAT_80576090;
  DAT_80374ce8 = FLOAT_80576090;
  DAT_80374cf4 = FLOAT_80576090;
  DAT_80374cf8 = FLOAT_80576090;
  DAT_80374cfc = FLOAT_80576090;
  DAT_80374d08 = FLOAT_80576090;
  DAT_80374d0c = FLOAT_80576090;
  DAT_80374d10 = FLOAT_80576090;
  DAT_80374d1c = FLOAT_80576090;
  DAT_80374d20 = FLOAT_80576090;
  DAT_80374d24 = FLOAT_80576090;
  DAT_80374d30 = FLOAT_80576090;
  DAT_80374d34 = FLOAT_80576090;
  DAT_80374d38 = FLOAT_80576090;
  DAT_80374d44 = FLOAT_80576090;
  DAT_80374d48 = FLOAT_80576090;
  DAT_80374d4c = FLOAT_80576090;
  DAT_80374d58 = FLOAT_80576090;
  DAT_80374d5c = FLOAT_80576090;
  DAT_80374d60 = FLOAT_80576090;
  DAT_80374d6c = FLOAT_80576090;
  DAT_80374d70 = FLOAT_80576090;
  DAT_80374d74 = FLOAT_80576090;
  DAT_80374d80 = FLOAT_80576090;
  DAT_80374d84 = FLOAT_80576090;
  DAT_80374d88 = FLOAT_80576090;
  DAT_80374d94 = FLOAT_80576090;
  DAT_80374d98 = FLOAT_80576090;
  DAT_80374d9c = FLOAT_80576090;
  DAT_80374da8 = FLOAT_80576090;
  DAT_80374dac = FLOAT_80576090;
  DAT_80374db0 = FLOAT_80576090;
  DAT_80374dbc = FLOAT_80576090;
  DAT_80374dc0 = FLOAT_80576090;
  DAT_80374dc4 = FLOAT_80576090;
  DAT_80374dd0 = FLOAT_80576090;
  DAT_80374dd4 = FLOAT_80576090;
  DAT_80374dd8 = FLOAT_80576090;
  DAT_80374de4 = FLOAT_80576090;
  DAT_80374de8 = FLOAT_80576090;
  DAT_80374dec = FLOAT_80576090;
  DAT_80374df8 = FLOAT_80576090;
  DAT_80374dfc = FLOAT_80576090;
  DAT_80374e00 = FLOAT_80576090;
  DAT_80374e0c = FLOAT_80576090;
  DAT_80374e10 = FLOAT_80576090;
  DAT_80374e14 = FLOAT_80576090;
  DAT_80374e24 = FLOAT_80576090;
  DAT_80374e28 = FLOAT_80576090;
  DAT_80374e2c = FLOAT_80576090;
  DAT_80374e38 = FLOAT_80576090;
  DAT_80374e3c = FLOAT_80576090;
  DAT_80374e40 = FLOAT_80576090;
  DAT_80374e4c = FLOAT_80576090;
  DAT_80374e50 = FLOAT_80576090;
  DAT_80374e54 = FLOAT_80576090;
  DAT_80374e60 = FLOAT_80576090;
  DAT_80374e64 = FLOAT_80576090;
  DAT_80374e68 = FLOAT_80576090;
  DAT_80374e74 = FLOAT_80576090;
  DAT_80374e78 = FLOAT_80576090;
  DAT_80374e7c = FLOAT_80576090;
  DAT_80374e88 = FLOAT_80576090;
  DAT_80374e8c = FLOAT_80576090;
  DAT_80374e90 = FLOAT_80576090;
  DAT_80374e9c = FLOAT_80576090;
  DAT_80374ea0 = FLOAT_80576090;
  DAT_80374ea4 = FLOAT_80576090;
  DAT_80374eb0 = FLOAT_80576090;
  DAT_80374eb4 = FLOAT_80576090;
  DAT_80374eb8 = FLOAT_80576090;
  DAT_80374ec4 = FLOAT_80576090;
  DAT_80374ec8 = FLOAT_80576090;
  DAT_80374ecc = FLOAT_80576090;
  DAT_80374ed8 = FLOAT_80576090;
  DAT_80374edc = FLOAT_80576090;
  DAT_80374ee0 = FLOAT_80576090;
  DAT_80374f00 = FLOAT_80576090;
  DAT_80374eec = FLOAT_80576090;
  DAT_80374ef0 = FLOAT_80576090;
  DAT_80374ef4 = FLOAT_80576090;
  DAT_80374f04 = FLOAT_80576090;
  DAT_80374f08 = FLOAT_80576090;
  DAT_80374f14 = FLOAT_80576090;
  DAT_80374f18 = FLOAT_80576090;
  DAT_80374f1c = FLOAT_80576090;
  DAT_80374f28 = FLOAT_80576090;
  DAT_80374f2c = FLOAT_80576090;
  DAT_80374f30 = FLOAT_80576090;
  FUN_80255a34();
  return;
}



// ===== 801db974 FUN_801db974 =====

int FUN_801db974(int param_1)

{
  FUN_80255624(param_1 + 4,FUN_801db9c0,FUN_80051318,0x104,4);
  return param_1;
}



// ===== 801db9c0 FUN_801db9c0 =====

int FUN_801db9c0(int param_1)

{
  float fVar1;
  
  FUN_80255624(param_1,FUN_80079efc,FUN_80079f14,0x74,2);
  fVar1 = FLOAT_805761a8;
  *(float *)(param_1 + 0xf0) = FLOAT_805761a8;
  *(float *)(param_1 + 0xec) = fVar1;
  *(float *)(param_1 + 0xe8) = fVar1;
  return param_1;
}



// ===== 801dba18 FUN_801dba18 =====

/* WARNING: Removing unreachable block (ram,0x801dbdc4) */
/* WARNING: Removing unreachable block (ram,0x801dbdbc) */
/* WARNING: Removing unreachable block (ram,0x801dbdb4) */
/* WARNING: Removing unreachable block (ram,0x801dbdac) */
/* WARNING: Removing unreachable block (ram,0x801dbda4) */
/* WARNING: Removing unreachable block (ram,0x801dbd9c) */
/* WARNING: Removing unreachable block (ram,0x801dbd94) */
/* WARNING: Removing unreachable block (ram,0x801dbd8c) */
/* WARNING: Removing unreachable block (ram,0x801dbd84) */
/* WARNING: Removing unreachable block (ram,0x801dbd7c) */
/* WARNING: Removing unreachable block (ram,0x801dba70) */
/* WARNING: Removing unreachable block (ram,0x801dba68) */
/* WARNING: Removing unreachable block (ram,0x801dba60) */
/* WARNING: Removing unreachable block (ram,0x801dba58) */
/* WARNING: Removing unreachable block (ram,0x801dba50) */
/* WARNING: Removing unreachable block (ram,0x801dba48) */
/* WARNING: Removing unreachable block (ram,0x801dba40) */
/* WARNING: Removing unreachable block (ram,0x801dba38) */
/* WARNING: Removing unreachable block (ram,0x801dba30) */
/* WARNING: Removing unreachable block (ram,0x801dba28) */

void FUN_801dba18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  double in_f22;
  double dVar14;
  double in_f23;
  double dVar15;
  double in_f24;
  double dVar16;
  double in_f25;
  double dVar17;
  double in_f26;
  double dVar18;
  double in_f27;
  double dVar19;
  double in_f28;
  double dVar20;
  double in_f29;
  double dVar21;
  double in_f30;
  double dVar22;
  double in_f31;
  double dVar23;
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
  undefined1 local_f8 [7];
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined1 local_e9;
  undefined4 local_e8;
  uint uStack_e4;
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
  piVar6 = (int *)FUN_802559e4();
  uVar13 = extraout_f1;
  piVar7 = (int *)FUN_800545e4();
  iVar8 = FUN_80050dd4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,0x568,1
                       ,0,0xffffffff);
  iVar9 = FUN_80045be0(iVar8);
  iVar9 = FUN_8004bf2c(iVar9,0);
  *piVar6 = iVar9;
  piVar7 = (int *)FUN_800545e4();
  if (piVar7[4] == 0) {
    if (piVar7[8] == 0) {
      FUN_80040e98(*piVar7,iVar8);
    }
    else {
      FUN_80094ec0((int)(piVar7 + 9),iVar8);
    }
  }
  else {
    FUN_80040e98(*piVar7,iVar8);
  }
  dVar14 = (double)FLOAT_805761ac;
  piVar12 = piVar6 + 0x1e;
  piVar11 = piVar6 + 1;
  uVar10 = 0;
  local_f8[0] = DAT_8033c0a0;
  dVar16 = (double)FLOAT_805761b4;
  local_f8[1] = DAT_8033c0a1;
  dVar17 = (double)FLOAT_805761b0;
  local_f8[2] = DAT_8033c0a2;
  dVar18 = (double)FLOAT_805761b8;
  local_f8[3] = DAT_8033c0a3;
  dVar19 = (double)FLOAT_805761bc;
  local_f8[4] = DAT_8033c0a4;
  dVar20 = (double)FLOAT_805761a8;
  local_f8[5] = DAT_8033c0a5;
  dVar21 = (double)FLOAT_805761c0;
  local_f8[6] = DAT_8033c0a6;
  dVar22 = (double)FLOAT_805761c4;
  local_f1 = DAT_8033c0a7;
  dVar23 = (double)FLOAT_805761c8;
  local_f0 = DAT_8033c0a8;
  local_ef = DAT_8033c0a9;
  local_ee = DAT_8033c0aa;
  local_ed = DAT_8033c0ab;
  local_ec = DAT_8033c0ac;
  local_eb = DAT_8033c0ad;
  local_ea = DAT_8033c0ae;
  local_e9 = DAT_8033c0af;
  piVar7 = piVar6;
  dVar15 = DOUBLE_805761d0;
  do {
    (**(code **)(*piVar12 + 0xc))(piVar12);
    (**(code **)(*piVar11 + 0xc))(piVar11);
    uStack_e4 = uVar10 ^ 0x80000000;
    piVar7[0x3f] = (int)(float)dVar14;
    local_e8 = 0x43300000;
    piVar7[0x3e] = (int)(float)dVar14;
    fVar1 = (float)(dVar16 * (double)(float)((double)CONCAT44(0x43300000,uStack_e4) - dVar15) +
                   dVar17);
    piVar7[0x3b] = (int)fVar1;
    piVar7[0x3c] = (int)(float)dVar18;
    piVar7[0x3d] = (int)(float)dVar19;
    piVar7[0x35] = 1;
    (**(code **)(*piVar12 + 0x1c))
              ((double)fVar1,dVar18,(double)(float)dVar14,(double)(float)piVar7[0x3f],piVar12);
    piVar7[0x21] = piVar7[0x3d];
    iVar8 = *piVar6;
    piVar7[0x24] = iVar8;
    if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 0 < iVar8)) {
      piVar7[0x25] = 0;
    }
    iVar9 = (int)uVar10 >> 0x1f;
    iVar9 = (iVar9 * 4 | uVar10 * 0x40000000 + iVar9 >> 0x1e) - iVar9;
    iVar8 = iVar9 * 4;
    uVar5 = local_f8[iVar8];
    uVar2 = local_f8[iVar8 + 1];
    *(undefined1 *)(piVar7 + 0x31) = uVar5;
    uVar3 = local_f8[iVar8 + 2];
    *(undefined1 *)((int)piVar7 + 0xc5) = uVar2;
    uVar4 = local_f8[iVar8 + 3];
    *(undefined1 *)((int)piVar7 + 0xc6) = uVar3;
    *(undefined1 *)((int)piVar7 + 199) = uVar4;
    *(undefined1 *)(piVar7 + 0x32) = uVar5;
    *(undefined1 *)((int)piVar7 + 0xc9) = uVar2;
    *(undefined1 *)((int)piVar7 + 0xca) = uVar3;
    *(undefined1 *)((int)piVar7 + 0xcb) = uVar4;
    *(undefined1 *)(piVar7 + 0x33) = uVar5;
    *(undefined1 *)((int)piVar7 + 0xcd) = uVar2;
    *(undefined1 *)((int)piVar7 + 0xce) = uVar3;
    *(undefined1 *)((int)piVar7 + 0xcf) = uVar4;
    *(undefined1 *)(piVar7 + 0x34) = uVar5;
    *(undefined1 *)((int)piVar7 + 0xd1) = uVar2;
    *(undefined1 *)((int)piVar7 + 0xd2) = uVar3;
    *(undefined1 *)((int)piVar7 + 0xd3) = uVar4;
    *(undefined1 *)(piVar7 + 0x29) = 0xff;
    piVar7[0x28] = 0;
    piVar7[0x18] = 1;
    (**(code **)(*piVar11 + 0x1c))
              ((double)(float)piVar7[0x3b],(double)(float)piVar7[0x3c],(double)(float)piVar7[0x3e],
               (double)(float)piVar7[0x3f],piVar11);
    piVar7[4] = piVar7[0x3d];
    iVar8 = *piVar6;
    piVar7[7] = iVar8;
    if (iVar8 != 0) {
      iVar8 = FUN_8004c630(iVar8);
      iVar9 = iVar9 + 1;
      if (iVar9 < iVar8) {
        piVar7[8] = iVar9;
      }
    }
    *(undefined1 *)(piVar7 + 0xc) = 0xff;
    uVar10 = uVar10 + 1;
    piVar12 = piVar12 + 0x41;
    piVar7[0x10] = (int)(float)dVar20;
    piVar11 = piVar11 + 0x41;
    piVar7[0x11] = (int)(float)dVar20;
    piVar7[0x12] = (int)(float)dVar21;
    piVar7[0x13] = (int)(float)dVar22;
    piVar7[0xb] = 0;
    piVar7[0x41] = (int)(float)dVar23;
    piVar7[0x40] = 0;
    piVar7 = piVar7 + 0x41;
  } while ((int)uVar10 < 4);
  piVar6[0x105] = (int)FLOAT_805761a8;
  FUN_80255a30();
  return;
}



// ===== 801dbde4 FUN_801dbde4 =====

void FUN_801dbde4(int *param_1)

{
  param_1[0x28] = 0;
  param_1[0xb] = 0;
  param_1[0x69] = 0;
  param_1[0x4c] = 0;
  param_1[0xaa] = 0;
  param_1[0x8d] = 0;
  param_1[0xeb] = 0;
  param_1[0xce] = 0;
  FUN_8004bc54(*param_1);
  *param_1 = -1;
  return;
}



// ===== 801dbe40 FUN_801dbe40 =====

/* WARNING: Removing unreachable block (ram,0x801dc160) */
/* WARNING: Removing unreachable block (ram,0x801dc158) */
/* WARNING: Removing unreachable block (ram,0x801dc150) */
/* WARNING: Removing unreachable block (ram,0x801dc148) */
/* WARNING: Removing unreachable block (ram,0x801dc140) */
/* WARNING: Removing unreachable block (ram,0x801dc138) */
/* WARNING: Removing unreachable block (ram,0x801dc130) */
/* WARNING: Removing unreachable block (ram,0x801dc128) */
/* WARNING: Removing unreachable block (ram,0x801dc120) */
/* WARNING: Removing unreachable block (ram,0x801dc118) */
/* WARNING: Removing unreachable block (ram,0x801dbe98) */
/* WARNING: Removing unreachable block (ram,0x801dbe90) */
/* WARNING: Removing unreachable block (ram,0x801dbe88) */
/* WARNING: Removing unreachable block (ram,0x801dbe80) */
/* WARNING: Removing unreachable block (ram,0x801dbe78) */
/* WARNING: Removing unreachable block (ram,0x801dbe70) */
/* WARNING: Removing unreachable block (ram,0x801dbe68) */
/* WARNING: Removing unreachable block (ram,0x801dbe60) */
/* WARNING: Removing unreachable block (ram,0x801dbe58) */
/* WARNING: Removing unreachable block (ram,0x801dbe50) */

void FUN_801dbe40(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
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
  
  iVar3 = FUN_802559f4();
  dVar18 = (double)FLOAT_805761a8;
  dVar17 = (double)FLOAT_805761b8;
  iVar8 = iVar3 + 0x78;
  dVar20 = (double)FLOAT_805761d8;
  iVar7 = iVar3 + 4;
  dVar19 = (double)FLOAT_805761c8;
  iVar4 = 0;
  dVar12 = (double)FLOAT_805761c0;
  uVar6 = 0;
  dVar13 = (double)FLOAT_805761dc;
  uVar5 = 0;
  dVar14 = (double)FLOAT_805761c4;
  dVar15 = (double)FLOAT_805761e0;
  dVar16 = (double)FLOAT_805761e4;
  iVar9 = iVar3;
  dVar21 = DOUBLE_805761d0;
  do {
    if (*(int *)(iVar9 + 0x100) != 0) {
      if (((double)*(float *)(iVar9 + 0xf0) <= dVar17) ||
         ((double)*(float *)(iVar9 + 0x104) <= dVar18)) {
        fVar1 = (float)((double)*(float *)(iVar9 + 0x104) + dVar20);
        *(float *)(iVar9 + 0x104) = fVar1;
        *(float *)(iVar9 + 0xf0) = *(float *)(iVar9 + 0xf0) + fVar1;
      }
      else {
        *(float *)(iVar9 + 0x104) = (float)dVar19;
        *(float *)(iVar9 + 0xf0) = (float)dVar17;
        *(undefined4 *)(iVar9 + 0x100) = 0;
      }
      *(undefined4 *)(iVar9 + 0x7c) = *(undefined4 *)(iVar9 + 0xec);
      *(undefined4 *)(iVar9 + 0x80) = *(undefined4 *)(iVar9 + 0xf0);
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0xec);
      *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar9 + 0xf0);
    }
    *(undefined4 *)(iVar9 + 0xa0) = 1;
    *(undefined4 *)(iVar9 + 0x2c) = 1;
    FUN_8005250c(iVar8);
    FUN_8005250c(iVar7);
    *(float *)(iVar9 + 0xdc) =
         *(float *)(iVar3 + 0x414) +
         (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - dVar21);
    dVar11 = FUN_80262704((double)(float)(dVar13 * (double)(float)((double)*(float *)(iVar3 + 0x414)
                                                                   * dVar12 +
                                                                  (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar5 ^ 0x80000000) - dVar21))));
    dVar10 = (double)(float)dVar11;
    if ((double)(float)dVar11 < dVar18) {
      dVar10 = dVar18;
    }
    if ((dVar14 != dVar10) && (dVar18 == dVar10)) {
      *(float *)(iVar9 + 0x40) = (float)dVar18;
      *(float *)(iVar9 + 0x44) = (float)dVar18;
      *(float *)(iVar9 + 0x48) = (float)dVar12;
      *(float *)(iVar9 + 0x4c) = (float)dVar14;
    }
    if ((*(int *)(DAT_805711cc + 0xfc) - 1U < 2) && (dVar15 <= dVar10)) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354140;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354174;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        *(float *)(iVar9 + 0x40) = (float)dVar12;
        *(float *)(iVar9 + 0x44) = (float)dVar18;
        *(float *)(iVar9 + 0x48) = (float)dVar14;
        *(float *)(iVar9 + 0x4c) = (float)dVar14;
        *(undefined4 *)(iVar9 + 0x100) = 1;
      }
    }
    fVar1 = (float)(dVar16 * dVar10 + dVar14);
    iVar4 = iVar4 + 1;
    iVar8 = iVar8 + 0x104;
    iVar7 = iVar7 + 0x104;
    uVar6 = uVar6 + 0x5a;
    uVar5 = uVar5 - 0x5a;
    *(float *)(iVar9 + 8) =
         (float)((double)(*(float *)(iVar9 + 0xf8) - fVar1) * dVar12 +
                (double)*(float *)(iVar9 + 0xec));
    *(float *)(iVar9 + 0xc) =
         (float)((double)(*(float *)(iVar9 + 0xfc) - fVar1) * dVar12 +
                (double)*(float *)(iVar9 + 0xf0));
    *(float *)(iVar9 + 0x18) = fVar1;
    *(float *)(iVar9 + 0x14) = fVar1;
    iVar9 = iVar9 + 0x104;
  } while (iVar4 < 4);
  *(float *)(iVar3 + 0x414) = *(float *)(iVar3 + 0x414) + FLOAT_805761e8;
  FUN_80255a40();
  return;
}



// ===== 801dc180 FUN_801dc180 =====

/* WARNING: Removing unreachable block (ram,0x801dc308) */
/* WARNING: Removing unreachable block (ram,0x801dc300) */
/* WARNING: Removing unreachable block (ram,0x801dc2f8) */
/* WARNING: Removing unreachable block (ram,0x801dc2f0) */
/* WARNING: Removing unreachable block (ram,0x801dc2e8) */
/* WARNING: Removing unreachable block (ram,0x801dc2e0) */
/* WARNING: Removing unreachable block (ram,0x801dc2d8) */
/* WARNING: Removing unreachable block (ram,0x801dc2d0) */
/* WARNING: Removing unreachable block (ram,0x801dc2c8) */
/* WARNING: Removing unreachable block (ram,0x801dc1d0) */
/* WARNING: Removing unreachable block (ram,0x801dc1c8) */
/* WARNING: Removing unreachable block (ram,0x801dc1c0) */
/* WARNING: Removing unreachable block (ram,0x801dc1b8) */
/* WARNING: Removing unreachable block (ram,0x801dc1b0) */
/* WARNING: Removing unreachable block (ram,0x801dc1a8) */
/* WARNING: Removing unreachable block (ram,0x801dc1a0) */
/* WARNING: Removing unreachable block (ram,0x801dc198) */
/* WARNING: Removing unreachable block (ram,0x801dc190) */

void FUN_801dc180(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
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
  
  iVar2 = FUN_80255a08();
  dVar14 = (double)FLOAT_805761b4;
  dVar15 = (double)FLOAT_805761b0;
  uVar3 = 0;
  dVar16 = (double)FLOAT_805761b8;
  uVar4 = 0;
  dVar8 = (double)FLOAT_805761c0;
  dVar9 = (double)FLOAT_805761dc;
  dVar10 = (double)FLOAT_805761a8;
  dVar11 = (double)FLOAT_805761e4;
  dVar12 = (double)FLOAT_805761c4;
  iVar5 = iVar2;
  dVar13 = DOUBLE_805761d0;
  do {
    *(undefined4 *)(iVar5 + 0x100) = 0;
    *(float *)(iVar5 + 0xec) =
         (float)(dVar14 * (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - dVar13)
                + dVar15);
    *(float *)(iVar5 + 0xf0) = (float)dVar16;
    dVar7 = FUN_80262704((double)(float)(dVar9 * (double)(float)((double)*(float *)(iVar2 + 0x414) *
                                                                 dVar8 + (double)(float)((double)
                                                  CONCAT44(0x43300000,uVar4 ^ 0x80000000) - dVar13))
                                        ));
    dVar6 = (double)(float)dVar7;
    if ((double)(float)dVar7 < dVar10) {
      dVar6 = dVar10;
    }
    fVar1 = (float)(dVar11 * dVar6 + dVar12);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 - 0x5a;
    *(float *)(iVar5 + 8) =
         (float)((double)(*(float *)(iVar5 + 0xf8) - fVar1) * dVar8 +
                (double)*(float *)(iVar5 + 0xec));
    *(float *)(iVar5 + 0xc) =
         (float)((double)(*(float *)(iVar5 + 0xfc) - fVar1) * dVar8 +
                (double)*(float *)(iVar5 + 0xf0));
    *(float *)(iVar5 + 0x18) = fVar1;
    *(float *)(iVar5 + 0x14) = fVar1;
    *(undefined4 *)(iVar5 + 0x7c) = *(undefined4 *)(iVar5 + 0xec);
    *(undefined4 *)(iVar5 + 0x80) = *(undefined4 *)(iVar5 + 0xf0);
    iVar5 = iVar5 + 0x104;
  } while ((int)uVar3 < 4);
  FUN_80255a54();
  return;
}



// ===== 801dc328 FUN_801dc328 =====

double FUN_801dc328(void)

{
  return (double)(FLOAT_80576200 / FLOAT_80571118);
}



// ===== 801dc338 thunk_FUN_802344e8 =====

/* WARNING: Removing unreachable block (ram,0x802344fc) */
/* WARNING: Removing unreachable block (ram,0x802344f8) */
/* WARNING: Removing unreachable block (ram,0x802344ec) */
/* WARNING: Removing unreachable block (ram,0x802344e8) */

double thunk_FUN_802344e8(float *param_1,float *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_80576b88;
  dVar2 = ((double)*param_1 - (double)*param_2) * ((double)*param_1 - (double)*param_2) +
          ((double)param_1[1] - (double)param_2[1]) * ((double)param_1[1] - (double)param_2[1]) +
          ((double)param_1[2] - (double)param_2[2]) * ((double)param_1[2] - (double)param_2[2]);
  if ((double)(float)(dVar3 - dVar3) == dVar2) {
    return dVar2;
  }
  dVar1 = 1.0 / SQRT(dVar2);
  return (double)(float)(dVar2 * (double)(-(float)((double)(float)(dVar1 * dVar1) * dVar2 -
                                                  (double)FLOAT_80576b8c) * (float)(dVar1 * dVar3)))
  ;
}



// ===== 801dc33c FUN_801dc33c =====

double FUN_801dc33c(float *param_1)

{
  double dVar1;
  
  dVar1 = (double)DAT_80570c00;
  if ((((double)*param_1 == dVar1) || ((double)param_1[1] == dVar1)) ||
     ((double)param_1[2] == dVar1)) {
    return (double)FLOAT_805761f0;
  }
  dVar1 = (double)FUN_80089fc8((double)*param_1,(double)param_1[2],
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  return dVar1;
}



// ===== 801dc394 FUN_801dc394 =====

void FUN_801dc394(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  
  bVar3 = false;
  if (((FLOAT_805761f0 == *param_2) && (FLOAT_805761f0 == param_2[1])) &&
     (FLOAT_805761f0 == param_2[2])) {
    bVar3 = true;
  }
  if (bVar3) {
    *param_1 = DAT_804890d4;
    param_1[1] = DAT_804890d8;
    param_1[2] = DAT_804890dc;
  }
  dVar4 = thunk_FUN_8025f2dc((double)param_2[1],(double)param_2[2]);
  fVar1 = param_2[2];
  fVar2 = *param_2;
  *param_1 = (float)dVar4;
  dVar4 = thunk_FUN_8025f2dc((double)fVar2,(double)fVar1);
  param_1[2] = FLOAT_805761f0;
  param_1[1] = (float)dVar4;
  return;
}



// ===== 801dc450 FUN_801dc450 =====

void FUN_801dc450(float *param_1)

{
  double dVar1;
  
  dVar1 = FUN_80040a00();
  *param_1 = (float)((double)FLOAT_80576204 * dVar1 - (double)FLOAT_80576200);
  dVar1 = FUN_80040a00();
  param_1[1] = (float)((double)FLOAT_80576204 * dVar1 - (double)FLOAT_80576200);
  dVar1 = FUN_80040a00();
  param_1[2] = (float)((double)FLOAT_80576204 * dVar1 - (double)FLOAT_80576200);
  return;
}



// ===== 801dc4b4 FUN_801dc4b4 =====

void FUN_801dc4b4(int param_1,float *param_2)

{
  if (param_1 < 0) {
    return;
  }
  if (param_2 == (float *)0x0) {
    FUN_8010a75c(-0x7fb46260,param_1);
    return;
  }
  FUN_8010a794(-0x7fb46260,param_1,param_2);
  return;
}



// ===== 801dc4f0 FUN_801dc4f0 =====

void FUN_801dc4f0(float *param_1)

{
  uint uVar1;
  int iVar2;
  int local_28 [4];
  undefined4 local_18;
  
  uVar1 = FUN_8025bbd4();
  local_28[0] = DAT_8033c0b0;
  iVar2 = (int)uVar1 / 5 + ((int)uVar1 >> 0x1f);
  local_28[1] = DAT_8033c0b4;
  local_28[2] = DAT_8033c0b8;
  local_28[3] = DAT_8033c0bc;
  local_18 = DAT_8033c0c0;
  FUN_801dc4b4(local_28[uVar1 + (iVar2 - (iVar2 >> 0x1f)) * -5],param_1);
  return;
}



// ===== 801dc57c FUN_801dc57c =====

void FUN_801dc57c(int param_1)

{
  int local_8 [2];
  
  local_8[0] = 0xe;
  FUN_8014a130(local_8,param_1);
  return;
}



// ===== 801dc5ac FUN_801dc5ac =====

void FUN_801dc5ac(int param_1,int *param_2)

{
  FUN_8006f570((double)*(float *)(param_1 + 0x20),(double)*(float *)(param_1 + 0x24),param_1,0,
               (undefined4 *)(param_1 + 8),param_2,0,*(undefined4 *)(param_1 + 0x30));
  FUN_8006ff58(param_1);
  *(undefined4 *)(param_1 + 0x1a0) = 1;
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// ===== 801dc614 FUN_801dc614 =====

void FUN_801dc614(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [5];
  
  *param_1 = param_2;
  local_18[0] = param_2;
  iVar1 = FUN_80149544(local_18);
  param_1[1] = iVar1;
  iVar1 = FUN_8014955c(local_18);
  param_1[2] = iVar1;
  iVar1 = FUN_80149574(local_18);
  param_1[3] = iVar1;
  iVar1 = FUN_8014958c(local_18);
  param_1[4] = iVar1;
  iVar1 = FUN_801495a4(local_18);
  param_1[5] = iVar1;
  iVar1 = FUN_801495ec(local_18);
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[6] = iVar1 * 100;
  param_1[7] = iVar1 * 100;
  uVar2 = FUN_801495bc(local_18);
  *(short *)((int)param_1 + 0x22) = (short)uVar2;
  uVar2 = FUN_801495d4(local_18);
  *(short *)(param_1 + 9) = (short)uVar2;
  uVar2 = FUN_80149604(local_18);
  *(short *)((int)param_1 + 0x26) = (short)uVar2;
  uVar2 = FUN_8014961c(local_18);
  *(char *)(param_1 + 10) = (char)uVar2;
  uVar2 = FUN_8014961c(local_18);
  *(char *)(param_1 + 0xb) = (char)uVar2;
  uVar2 = FUN_80149634(local_18);
  *(char *)((int)param_1 + 0x29) = (char)uVar2;
  uVar2 = FUN_80149634(local_18);
  *(char *)((int)param_1 + 0x2d) = (char)uVar2;
  uVar2 = FUN_8014964c(local_18);
  *(char *)((int)param_1 + 0x2a) = (char)uVar2;
  uVar2 = FUN_8014964c(local_18);
  *(char *)((int)param_1 + 0x2e) = (char)uVar2;
  uVar2 = FUN_80149664(local_18);
  *(char *)((int)param_1 + 0x2b) = (char)uVar2;
  uVar2 = FUN_80149664(local_18);
  *(char *)((int)param_1 + 0x2f) = (char)uVar2;
  return;
}



// ===== 801dc720 FUN_801dc720 =====

bool FUN_801dc720(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  double dVar2;
  
  iVar1 = FUN_8007e210(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    dVar2 = (double)FLOAT_80576208;
    param_1[0x27] = param_1[0x27] | 0xa000000;
    (**(code **)(*param_1 + 0x54))(dVar2,param_1,0,1,0);
    (&DAT_8048645c)[param_1[0x54]] = (&DAT_8048645c)[param_1[0x54]] | 8;
    param_1[0x52] = param_1[0x52] | 0x200000;
    (&DAT_8048645c)[param_1[0x54]] = (&DAT_8048645c)[param_1[0x54]] | 4;
    param_1[0x52] = param_1[0x52] | 0x80000000;
    FUN_801dc7f8((int)param_1,0);
    FUN_801dc614(param_1 + 0x6f,param_1[0x54]);
    param_1[0xcc] = (int)FLOAT_805761f0;
  }
  return iVar1 != 0;
}



// ===== 801dc7f0 FUN_801dc7f0 =====

undefined4 FUN_801dc7f0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x32c);
}



// ===== 801dc7f8 FUN_801dc7f8 =====

void FUN_801dc7f8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x32c) = param_2;
  return;
}



// ===== 801dc800 FUN_801dc800 =====

void FUN_801dc800(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  
  iVar2 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
  uVar3 = FUN_8003c9c8();
  fVar1 = (float)param_1[0xcc] +
          (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80576210);
  param_1[0xcc] = (int)fVar1;
  if (*(int *)(iVar2 + 0xc) != 0) {
    dVar4 = FUN_8015b1b4((double)fVar1,(double)*(float *)(*(int *)(iVar2 + 0xc) + 0x14));
    param_1[0xcc] = (int)(float)dVar4;
  }
  FUN_8007e314(param_1);
  return;
}



// ===== 801dc890 FUN_801dc890 =====

void FUN_801dc890(int param_1,uint param_2)

{
  FUN_80040728((double)*(float *)(param_1 + 0x330),*(int *)(param_1 + 0x70));
  FUN_8007e6d4(param_1,param_2);
  return;
}



// ===== 801dc8e4 FUN_801dc8e4 =====

void FUN_801dc8e4(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11)

{
  undefined8 uVar1;
  
  uVar1 = FUN_800d782c(0x1a,param_11,(float *)&DAT_804890c8,&DAT_804b15c0);
  FUN_8007f238(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11);
  return;
}



// ===== 801dc958 FUN_801dc958 =====

void FUN_801dc958(int *param_1)

{
  int *piVar1;
  
  FUN_8007f7e4(param_1);
  piVar1 = (int *)FUN_801dc7f0((int)param_1);
  FUN_801dfd30(piVar1,param_1[0x53]);
  return;
}



// ===== 801dc9bc FUN_801dc9bc =====

void FUN_801dc9bc(int *param_1)

{
  int *piVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805761f0;
  param_1[0x3e] = 0;
  (**(code **)(*param_1 + 0x50))(dVar2);
  piVar1 = (int *)FUN_800a7a44(0xbf6e);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,1);
  }
  return;
}



// ===== 801dca1c FUN_801dca1c =====

undefined4 * FUN_801dca1c(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_805761f0;
  *param_1 = 0;
  param_1[4] = fVar1;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  FUN_801dca64(param_1);
  return param_1;
}



// ===== 801dca64 FUN_801dca64 =====

void FUN_801dca64(undefined4 *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    FUN_80157f30((int *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = DAT_804890c8;
  param_1[3] = DAT_804890cc;
  param_1[4] = DAT_804890d0;
  return;
}



// ===== 801dcacc FUN_801dcacc =====

uint FUN_801dcacc(uint *param_1)

{
  return (-*param_1 | *param_1) >> 0x1f;
}



// ===== 801dcae0 FUN_801dcae0 =====

void FUN_801dcae0(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  float local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = FUN_801dcacc(param_1);
  if (uVar2 != 0) {
    bVar1 = false;
    if (((FLOAT_805761f0 == (float)param_1[2]) && (FLOAT_805761f0 == (float)param_1[3])) &&
       (FLOAT_805761f0 == (float)param_1[4])) {
      bVar1 = true;
    }
    if (bVar1) {
      puVar3 = (undefined4 *)param_1[1];
      local_1c = *puVar3;
      local_18 = puVar3[1];
      local_14 = puVar3[2];
      FUN_8015811c((int *)*param_1,&local_1c);
    }
    else {
      local_28 = (float)param_1[2];
      local_24 = param_1[3];
      local_20 = param_1[4];
      FUN_801581cc((int *)*param_1,&local_28);
    }
  }
  return;
}



// ===== 801dcb9c FUN_801dcb9c =====

undefined4 * FUN_801dcb9c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  do {
    FUN_801dca1c(puVar1);
    puVar1 = puVar1 + 5;
  } while (puVar1 < param_1 + 0x280);
  iVar2 = 0;
  puVar1 = param_1;
  do {
    FUN_801dca64(puVar1);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 5;
  } while (iVar2 < 0x80);
  return param_1;
}



// ===== 801dcc14 FUN_801dcc14 =====

uint * FUN_801dcc14(uint *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (uint *)0x0) && (FUN_801dce68(param_1), 0 < param_2)) {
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



// ===== 801dccbc FUN_801dccbc =====

void FUN_801dccbc(int param_1)

{
  int *piVar1;
  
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
  return;
}



// ===== 801dcd40 FUN_801dcd40 =====

void FUN_801dcd40(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = FUN_801dcacc(param_1);
    if (uVar1 != 0) {
      uVar1 = FUN_80320fe4((int *)*param_1);
      if (uVar1 == 0) {
        FUN_801dca64(param_1);
      }
      else {
        FUN_801dcae0(param_1);
      }
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 5;
  } while (iVar2 < 0x80);
  return;
}



// ===== 801dcdb8 FUN_801dcdb8 =====

void FUN_801dcdb8(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  puVar5 = (uint *)((ulonglong)uVar6 >> 0x20);
  uVar3 = (uint)uVar6;
  iVar4 = 0;
  do {
    uVar2 = FUN_801dcacc(puVar5);
    if (uVar2 == 0) break;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 5;
  } while (iVar4 < 0x80);
  if (iVar4 != 0x80) {
    *puVar5 = uVar3;
    uVar2 = *param_4;
    puVar5[1] = param_3;
    uVar1 = param_4[1];
    puVar5[2] = uVar2;
    uVar2 = param_4[2];
    puVar5[3] = uVar1;
    puVar5[4] = uVar2;
    iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
    *(int *)(uVar3 + 0x20) = iVar4;
    *(undefined4 *)(uVar3 + 0x24) = 0;
  }
  FUN_80255a58();
  return;
}



// ===== 801dce68 FUN_801dce68 =====

void FUN_801dce68(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = FUN_801dcacc(param_1);
    if (uVar1 != 0) {
      FUN_801dca64(param_1);
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 5;
  } while (iVar2 < 0x80);
  return;
}



// ===== 801dcec4 FUN_801dcec4 =====

int FUN_801dcec4(int param_1)

{
  FUN_80255624(param_1,FUN_801dcf14,FUN_801dd304,0x1c4,0x80);
  FUN_801dd3b8();
  return param_1;
}



// ===== 801dcf14 FUN_801dcf14 =====

undefined4 * FUN_801dcf14(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  
  FUN_8006f1b4(param_1);
  param_1[0x39] = 0;
  *param_1 = &DAT_80375750;
  fVar5 = FLOAT_8057621c;
  fVar4 = FLOAT_80576204;
  fVar3 = FLOAT_80576200;
  param_1[0x39] = 0;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = fVar3;
  param_1[0x3c] = fVar5;
  param_1[0x3d] = fVar4;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  fVar5 = FLOAT_8057621c;
  fVar4 = FLOAT_80576204;
  fVar3 = FLOAT_80576200;
  param_1[0x3f] = 0;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = fVar3;
  param_1[0x42] = fVar5;
  param_1[0x43] = fVar4;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  fVar5 = FLOAT_8057621c;
  fVar4 = FLOAT_80576204;
  fVar3 = FLOAT_80576200;
  param_1[0x45] = 0;
  param_1[0x46] = 0xffffffff;
  param_1[0x47] = fVar3;
  param_1[0x48] = fVar5;
  param_1[0x49] = fVar4;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  fVar5 = FLOAT_8057621c;
  fVar4 = FLOAT_80576204;
  fVar3 = FLOAT_80576200;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = fVar3;
  param_1[0x4e] = fVar5;
  param_1[0x4f] = fVar4;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  fVar3 = FLOAT_805761f0;
  param_1[0x51] = 0;
  param_1[0x52] = 0xffffffff;
  param_1[0x53] = fVar4;
  param_1[0x54] = fVar6;
  param_1[0x55] = fVar5;
  param_1[0x56] = 0;
  param_1[0x59] = fVar3;
  param_1[0x58] = fVar3;
  param_1[0x57] = fVar3;
  param_1[0x5c] = fVar3;
  param_1[0x5b] = fVar3;
  param_1[0x5a] = fVar3;
  param_1[0x5f] = fVar3;
  param_1[0x5e] = fVar3;
  param_1[0x5d] = fVar3;
  if (((int *)param_1[0x39] != (int *)0x0) &&
     (uVar8 = FUN_80320fe4((int *)param_1[0x39]), uVar8 != 0)) {
    FUN_80157f30((int *)param_1[0x39]);
  }
  fVar5 = FLOAT_8057621c;
  fVar4 = FLOAT_80576204;
  fVar3 = FLOAT_80576200;
  param_1[0x39] = 0;
  param_1[0x3a] = 0xffffffff;
  param_1[0x3b] = fVar3;
  param_1[0x3c] = fVar5;
  param_1[0x3d] = fVar4;
  param_1[0x3e] = 0;
  if (((int *)param_1[0x3f] != (int *)0x0) &&
     (uVar8 = FUN_80320fe4((int *)param_1[0x3f]), uVar8 != 0)) {
    FUN_80157f30((int *)param_1[0x3f]);
  }
  fVar5 = FLOAT_8057621c;
  fVar4 = FLOAT_80576204;
  fVar3 = FLOAT_80576200;
  param_1[0x3f] = 0;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = fVar3;
  param_1[0x42] = fVar5;
  param_1[0x43] = fVar4;
  param_1[0x44] = 0;
  if (((int *)param_1[0x45] != (int *)0x0) &&
     (uVar8 = FUN_80320fe4((int *)param_1[0x45]), uVar8 != 0)) {
    FUN_80157f30((int *)param_1[0x45]);
  }
  fVar5 = FLOAT_8057621c;
  fVar4 = FLOAT_80576204;
  fVar3 = FLOAT_80576200;
  param_1[0x45] = 0;
  param_1[0x46] = 0xffffffff;
  param_1[0x47] = fVar3;
  param_1[0x48] = fVar5;
  param_1[0x49] = fVar4;
  param_1[0x4a] = 0;
  if (((int *)param_1[0x51] != (int *)0x0) &&
     (uVar8 = FUN_80320fe4((int *)param_1[0x51]), uVar8 != 0)) {
    FUN_80157f30((int *)param_1[0x51]);
  }
  fVar5 = FLOAT_8057621c;
  fVar4 = FLOAT_80576204;
  param_1[0x53] = FLOAT_80576200;
  fVar3 = FLOAT_805761f0;
  param_1[0x54] = fVar5;
  fVar5 = FLOAT_80576220;
  param_1[0x51] = 0;
  fVar6 = FLOAT_80576224;
  param_1[0x52] = 0xffffffff;
  fVar7 = FLOAT_80576228;
  param_1[0x55] = fVar4;
  param_1[0x56] = 0;
  uVar2 = DAT_804890dc;
  uVar1 = DAT_804890d8;
  param_1[0x5d] = DAT_804890d4;
  param_1[0x5e] = uVar1;
  param_1[0x5f] = uVar2;
  uVar2 = DAT_804890d0;
  uVar1 = DAT_804890cc;
  param_1[0x57] = DAT_804890c8;
  param_1[0x58] = uVar1;
  param_1[0x59] = uVar2;
  uVar2 = DAT_804890d0;
  uVar1 = DAT_804890cc;
  param_1[0x5a] = DAT_804890c8;
  param_1[0x5b] = uVar1;
  param_1[0x5c] = uVar2;
  param_1[0x60] = 0;
  param_1[0x61] = fVar3;
  param_1[0x62] = fVar3;
  param_1[99] = fVar3;
  param_1[100] = fVar5;
  param_1[0x69] = 0;
  param_1[0x6a] = 1;
  param_1[0x65] = fVar6;
  param_1[0x6b] = 0;
  param_1[8] = fVar7;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0xffffffff;
  param_1[0x70] = 0xffffffff;
  return param_1;
}



// ===== 801dd304 FUN_801dd304 =====

int FUN_801dd304(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8006f3ec(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 801dd3b8 FUN_801dd3b8 =====

/* WARNING: Removing unreachable block (ram,0x801dd668) */
/* WARNING: Removing unreachable block (ram,0x801dd660) */
/* WARNING: Removing unreachable block (ram,0x801dd658) */
/* WARNING: Removing unreachable block (ram,0x801dd650) */
/* WARNING: Removing unreachable block (ram,0x801dd648) */
/* WARNING: Removing unreachable block (ram,0x801dd640) */
/* WARNING: Removing unreachable block (ram,0x801dd638) */
/* WARNING: Removing unreachable block (ram,0x801dd3f8) */
/* WARNING: Removing unreachable block (ram,0x801dd3f0) */
/* WARNING: Removing unreachable block (ram,0x801dd3e8) */
/* WARNING: Removing unreachable block (ram,0x801dd3e0) */
/* WARNING: Removing unreachable block (ram,0x801dd3d8) */
/* WARNING: Removing unreachable block (ram,0x801dd3d0) */
/* WARNING: Removing unreachable block (ram,0x801dd3c8) */

void FUN_801dd3b8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  iVar3 = FUN_80255a04();
  dVar6 = (double)FLOAT_80576200;
  dVar7 = (double)FLOAT_8057621c;
  dVar8 = (double)FLOAT_80576204;
  dVar9 = (double)FLOAT_805761f0;
  iVar5 = 0;
  dVar10 = (double)FLOAT_80576220;
  dVar11 = (double)FLOAT_80576224;
  dVar12 = (double)FLOAT_80576228;
  do {
    if (*(int *)(iVar3 + 0x1a8) != 0) {
      FUN_8006ff00(iVar3);
    }
    if (*(code **)(iVar3 + 0x1b0) != (code *)0x0) {
      (**(code **)(iVar3 + 0x1b0))(iVar3,*(undefined4 *)(iVar3 + 0x1b8));
    }
    if ((*(int **)(iVar3 + 0xe4) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0xe4)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar3 + 0xe4));
    }
    *(undefined4 *)(iVar3 + 0xe4) = 0;
    *(undefined4 *)(iVar3 + 0xe8) = 0xffffffff;
    *(float *)(iVar3 + 0xec) = (float)dVar6;
    *(float *)(iVar3 + 0xf0) = (float)dVar7;
    *(float *)(iVar3 + 0xf4) = (float)dVar8;
    *(undefined4 *)(iVar3 + 0xf8) = 0;
    if ((*(int **)(iVar3 + 0xfc) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0xfc)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar3 + 0xfc));
    }
    *(undefined4 *)(iVar3 + 0xfc) = 0;
    *(undefined4 *)(iVar3 + 0x100) = 0xffffffff;
    *(float *)(iVar3 + 0x104) = (float)dVar6;
    *(float *)(iVar3 + 0x108) = (float)dVar7;
    *(float *)(iVar3 + 0x10c) = (float)dVar8;
    *(undefined4 *)(iVar3 + 0x110) = 0;
    if ((*(int **)(iVar3 + 0x114) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0x114)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar3 + 0x114));
    }
    *(undefined4 *)(iVar3 + 0x114) = 0;
    *(undefined4 *)(iVar3 + 0x118) = 0xffffffff;
    *(float *)(iVar3 + 0x11c) = (float)dVar6;
    *(float *)(iVar3 + 0x120) = (float)dVar7;
    *(float *)(iVar3 + 0x124) = (float)dVar8;
    *(undefined4 *)(iVar3 + 0x128) = 0;
    if ((*(int **)(iVar3 + 0x144) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0x144)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar3 + 0x144));
    }
    *(undefined4 *)(iVar3 + 0x144) = 0;
    iVar5 = iVar5 + 1;
    *(undefined4 *)(iVar3 + 0x148) = 0xffffffff;
    *(float *)(iVar3 + 0x14c) = (float)dVar6;
    *(float *)(iVar3 + 0x150) = (float)dVar7;
    *(float *)(iVar3 + 0x154) = (float)dVar8;
    *(undefined4 *)(iVar3 + 0x158) = 0;
    uVar2 = DAT_804890dc;
    uVar1 = DAT_804890d8;
    *(undefined4 *)(iVar3 + 0x174) = DAT_804890d4;
    *(undefined4 *)(iVar3 + 0x178) = uVar1;
    *(undefined4 *)(iVar3 + 0x17c) = uVar2;
    uVar2 = DAT_804890d0;
    uVar1 = DAT_804890cc;
    *(undefined4 *)(iVar3 + 0x15c) = DAT_804890c8;
    *(undefined4 *)(iVar3 + 0x160) = uVar1;
    *(undefined4 *)(iVar3 + 0x164) = uVar2;
    uVar2 = DAT_804890d0;
    uVar1 = DAT_804890cc;
    *(undefined4 *)(iVar3 + 0x168) = DAT_804890c8;
    *(undefined4 *)(iVar3 + 0x16c) = uVar1;
    *(undefined4 *)(iVar3 + 0x170) = uVar2;
    *(undefined4 *)(iVar3 + 0x180) = 0;
    *(float *)(iVar3 + 0x184) = (float)dVar9;
    *(float *)(iVar3 + 0x188) = (float)dVar9;
    *(float *)(iVar3 + 0x18c) = (float)dVar9;
    *(float *)(iVar3 + 400) = (float)dVar10;
    *(undefined4 *)(iVar3 + 0x1a4) = 0;
    *(undefined4 *)(iVar3 + 0x1a8) = 1;
    *(float *)(iVar3 + 0x194) = (float)dVar11;
    *(undefined4 *)(iVar3 + 0x1ac) = 0;
    *(float *)(iVar3 + 0x20) = (float)dVar12;
    *(undefined4 *)(iVar3 + 0x1a0) = 0;
    *(undefined4 *)(iVar3 + 0x19c) = 0;
    *(undefined4 *)(iVar3 + 0x1b4) = 0;
    *(undefined4 *)(iVar3 + 0x1b0) = 0;
    *(undefined4 *)(iVar3 + 0x1b8) = 0;
    *(undefined4 *)(iVar3 + 0x1bc) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x1c0) = 0xffffffff;
    iVar3 = iVar3 + 0x1c4;
  } while (iVar5 < 0x80);
  FUN_80255a50();
  return;
}



// ===== 801dd688 FUN_801dd688 =====

void FUN_801dd688(void)

{
  return;
}



// ===== 801dd68c FUN_801dd68c =====

ulonglong FUN_801dd68c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = 0x10;
  while( true ) {
    if ((*(int *)(param_1 + 0x1a0) == 0) && (*(int *)(param_1 + 0x48) == 0)) {
      return CONCAT44(param_1,uVar1);
    }
    if ((*(int *)(param_1 + 0x364) == 0) && (*(int *)(param_1 + 0x20c) == 0)) {
      return CONCAT44(param_1 + 0x1c4,uVar1);
    }
    if ((*(int *)(param_1 + 0x528) == 0) && (*(int *)(param_1 + 0x3d0) == 0)) {
      return CONCAT44(param_1 + 0x388,uVar1);
    }
    if ((*(int *)(param_1 + 0x6ec) == 0) && (*(int *)(param_1 + 0x594) == 0)) {
      return CONCAT44(param_1 + 0x54c,uVar1);
    }
    if ((*(int *)(param_1 + 0x8b0) == 0) && (*(int *)(param_1 + 0x758) == 0)) {
      return CONCAT44(param_1 + 0x710,uVar1);
    }
    if ((*(int *)(param_1 + 0xa74) == 0) && (*(int *)(param_1 + 0x91c) == 0)) {
      return CONCAT44(param_1 + 0x8d4,uVar1);
    }
    if ((*(int *)(param_1 + 0xc38) == 0) && (*(int *)(param_1 + 0xae0) == 0)) {
      return CONCAT44(param_1 + 0xa98,uVar1);
    }
    if ((*(int *)(param_1 + 0xdfc) == 0) && (*(int *)(param_1 + 0xca4) == 0)) break;
    uVar1 = uVar1 + 7;
    param_1 = param_1 + 0xe20;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return (ulonglong)uVar1;
    }
  }
  return CONCAT44(param_1 + 0xc5c,uVar1);
}



// ===== 801dd788 FUN_801dd788 =====

void FUN_801dd788(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = FLOAT_8057622c;
  fVar2 = FLOAT_80576204;
  fVar1 = FLOAT_805761f0;
  param_1[9] = &DAT_80375728;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  param_1[1] = fVar1;
  *param_1 = 0;
  param_1[4] = fVar1;
  param_1[6] = fVar2;
  param_1[7] = 0;
  param_1[5] = fVar3;
  param_1[8] = 0xffffffff;
  return;
}



// ===== 801dd7d0 FUN_801dd7d0 =====

int FUN_801dd7d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    *(undefined **)(param_1 + 0x24) = &DAT_80375728;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x24) + 8))(iVar1,1);
    }
    if (0 < param_2) {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar2,param_1);
      }
    }
  }
  return param_1;
}



// ===== 801dd8a8 FUN_801dd8a8 =====

undefined4 FUN_801dd8a8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return uVar1;
}



// ===== 801dd8bc FUN_801dd8bc =====

void FUN_801dd8bc(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x801dd8d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[9] + 0x18))();
  return;
}



// ===== 801dd8e0 FUN_801dd8e0 =====

/* WARNING: Removing unreachable block (ram,0x801dd958) */
/* WARNING: Removing unreachable block (ram,0x801dd8f0) */

void FUN_801dd8e0(int *param_1)

{
  double dVar1;
  double dVar2;
  
  if (*param_1 != 0) {
    dVar2 = (double)(float)param_1[4];
    dVar1 = FUN_801dc328();
    param_1[4] = (int)(float)(dVar2 + dVar1);
    if ((float)param_1[5] < (float)(dVar2 + dVar1)) {
      (**(code **)(param_1[9] + 0x24))(param_1);
      FUN_801dd9dc((double)FLOAT_8057622c,(int)param_1);
    }
    (**(code **)(param_1[9] + 0x1c))(param_1);
  }
  return;
}



// ===== 801dd97c FUN_801dd97c =====

void FUN_801dd97c(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x801dd988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x24) + 0x20))();
  return;
}



// ===== 801dd990 FUN_801dd990 =====

/* WARNING: Removing unreachable block (ram,0x801dd9c0) */
/* WARNING: Removing unreachable block (ram,0x801dd9a0) */

void FUN_801dd990(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = FUN_801dc328();
  *(float *)(param_2 + 0x14) = (float)(param_1 * dVar1 + (double)*(float *)(param_2 + 0x10));
  return;
}



// ===== 801dd9dc FUN_801dd9dc =====

void FUN_801dd9dc(double param_1,int param_2)

{
  *(float *)(param_2 + 0x14) = (float)((double)*(float *)(param_2 + 0x10) + param_1);
  return;
}



// ===== 801dd9ec FUN_801dd9ec =====

void FUN_801dd9ec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x24) + 8))(iVar1,1);
  }
  puVar2 = FUN_801ddb88(param_2);
  *(undefined4 **)(param_1 + 0x1c) = puVar2;
  return;
}



// ===== 801dda54 FUN_801dda54 =====

void FUN_801dda54(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x801dda64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)*param_1 + 0x28))();
  return;
}



// ===== 801dda68 FUN_801dda68 =====

int FUN_801dda68(int *param_1)

{
  return *param_1 + 0x78;
}



// ===== 801dda74 FUN_801dda74 =====

void FUN_801dda74(undefined8 param_1,double param_2,undefined4 *param_3,int param_4,
                 undefined4 *param_5,uint *param_6)

{
  FUN_801dffcc(param_1,param_2,(int *)*param_3,param_4,param_5,param_6);
  return;
}



// ===== 801dda7c FUN_801dda7c =====

int * FUN_801dda7c(undefined8 param_1,double param_2,undefined4 *param_3,int param_4,
                  undefined4 *param_5)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  piVar1 = (int *)FUN_801dffcc(param_1,param_2,(int *)*param_3,param_4,(undefined4 *)0x0,
                               &DAT_804890c8);
  local_18 = *param_5;
  local_14 = param_5[1];
  local_10 = param_5[2];
  FUN_8015811c(piVar1,&local_18);
  return piVar1;
}



// ===== 801ddae8 FUN_801ddae8 =====

int FUN_801ddae8(int *param_1)

{
  return *param_1 + 0xd24;
}



// ===== 801ddaf4 FUN_801ddaf4 =====

int FUN_801ddaf4(int *param_1)

{
  return *param_1 + 0xd30;
}



// ===== 801ddb00 FUN_801ddb00 =====

double FUN_801ddb00(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800590b4(-0x7fb95e00,0x86,param_2);
  return (double)*(float *)(iVar1 + 0x18);
}



// ===== 801ddb34 FUN_801ddb34 =====

void FUN_801ddb34(void)

{
                    /* WARNING: Could not recover jumptable at 0x801ddb48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_804863d8 + 0x28))();
  return;
}



// ===== 801ddb4c FUN_801ddb4c =====

undefined4 FUN_801ddb4c(void)

{
  return DAT_804863d8;
}



// ===== 801ddb58 FUN_801ddb58 =====

void FUN_801ddb58(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_801ddb4c();
  (**(code **)(*piVar1 + 0x28))();
  return;
}



// ===== 801ddb88 FUN_801ddb88 =====

undefined4 * FUN_801ddb88(undefined4 param_1)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  switch(param_1) {
  case 0:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_803752d0;
    }
    break;
  case 1:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_80375530;
    }
    break;
  case 2:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_803754f8;
    }
    break;
  case 3:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_803754c0;
    }
    break;
  case 4:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_803752f8;
    }
    break;
  case 5:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x2c);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[10] = FLOAT_80576200;
      puVar3[9] = &DAT_803753e8;
    }
    break;
  case 6:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x2c);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      fVar1 = FLOAT_80576200;
      puVar3[9] = &DAT_80375428;
      puVar3[10] = fVar1;
    }
    break;
  case 7:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_80375348;
    }
    break;
  case 8:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_80375320;
    }
    break;
  case 9:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x2c);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[10] = FLOAT_80576200;
      puVar3[9] = &DAT_803753b0;
    }
    break;
  case 10:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x2c);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[10] = FLOAT_80576200;
      puVar3[9] = &DAT_80375370;
    }
    break;
  case 0xb:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x2c);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x2c,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_80375460;
    }
    break;
  case 0xc:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_80375488;
    }
    break;
  default:
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_801dd788(puVar3);
      puVar3[9] = &DAT_803752d0;
    }
  }
  puVar3[8] = param_1;
  return puVar3;
}



// ===== 801de36c FUN_801de36c =====

int FUN_801de36c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801de41c FUN_801de41c =====

int FUN_801de41c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801de4c8 FUN_801de4c8 =====

/* WARNING: Removing unreachable block (ram,0x801ded68) */
/* WARNING: Removing unreachable block (ram,0x801de4d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801de4c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int *param_12,int param_13)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  undefined4 *puVar17;
  undefined8 extraout_f1;
  double in_f31;
  double dVar18;
  double in_ps31_1;
  undefined8 uVar19;
  undefined4 local_e0 [4];
  undefined4 local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined1 local_ac;
  undefined1 local_ab;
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
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar19 = FUN_802559ec();
  piVar7 = (int *)((ulonglong)uVar19 >> 0x20);
  iVar8 = FUN_801e7148(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar7,
                       (int)uVar19,param_11,(int)param_12,param_13);
  if (iVar8 != 0) {
    DAT_8057118c = DAT_8057118c & 0xfffdffff;
    (**(code **)(*piVar7 + 0xd4))(piVar7,0xffffffff);
    fVar2 = FLOAT_80576238;
    piVar7[0x27] = piVar7[0x27] | 0xa000000;
    piVar7[0x52] = piVar7[0x52] | 0x800000;
    bVar1 = DAT_805713b0 == '\0';
    *(float *)(&DAT_803d1a98 + DAT_805710e0 * 0x6d0) = fVar2;
    if (bVar1) {
      DAT_803752c0 = FLOAT_805761f0;
      DAT_803752c4 = FLOAT_805761f0;
      DAT_803752c8 = FLOAT_805761f0;
      DAT_805713b0 = '\x01';
    }
    piVar7[0xa7] = 1;
    fVar6 = FLOAT_8057623c;
    piVar7[0xa6] = (int)&PTR_s_BIP01_PELVIS_803752bc;
    piVar7[0x7b] = *param_12;
    fVar2 = (float)param_12[1];
    piVar7[0x7c] = (int)fVar2;
    piVar7[0x7d] = param_12[2];
    piVar7[0x7c] = (int)(fVar2 + fVar6);
    puVar9 = FUN_801ddb88(0);
    piVar7[0x343] = (int)puVar9;
    *puVar9 = piVar7;
    FUN_801dd8bc((int *)piVar7[0x343]);
    fVar2 = FLOAT_805761f0;
    piVar7[0x355] = 1;
    piVar7[0x356] = 1;
    piVar7[0x357] = 1;
    piVar7[0x348] = (int)fVar2;
    piVar7[0x358] = -1;
    piVar7[0x359] = (int)fVar2;
    FUN_801dc614(piVar7 + 0x6f,piVar7[0x54]);
    FUN_801e79bc((int)piVar7,piVar7[0x54]);
    dVar18 = (double)FLOAT_805761f0;
    pfVar13 = &local_78;
    puVar17 = local_d0;
    puVar9 = local_e0;
    pfVar12 = &local_a8;
    iVar8 = 0;
    local_78 = FLOAT_80576240;
    local_74 = FLOAT_805761f0;
    local_70 = FLOAT_80576244;
    local_6c = FLOAT_80576248;
    local_68 = FLOAT_805761f0;
    local_64 = FLOAT_8057624c;
    local_60 = FLOAT_80576250;
    local_5c = FLOAT_805761f0;
    local_58 = FLOAT_80576254;
    local_54 = FLOAT_80576258;
    local_50 = FLOAT_805761f0;
    local_4c = FLOAT_8057625c;
    local_a8 = FLOAT_805761f0;
    local_a4 = FLOAT_80576260;
    local_a0 = FLOAT_805761f0;
    local_9c = FLOAT_805761f0;
    local_98 = FLOAT_80576264;
    local_94 = FLOAT_805761f0;
    local_90 = FLOAT_805761f0;
    local_8c = FLOAT_80576268;
    local_88 = FLOAT_805761f0;
    local_84 = FLOAT_805761f0;
    local_80 = FLOAT_8057626c;
    local_7c = FLOAT_805761f0;
    local_d0[0] = DAT_8033c0d8;
    local_d0[1] = DAT_8033c0dc;
    local_d0[2] = DAT_8033c0e0;
    local_d0[3] = DAT_8033c0e4;
    local_e0[0] = DAT_8033c0e8;
    local_e0[1] = DAT_8033c0ec;
    local_e0[2] = DAT_8033c0f0;
    local_e0[3] = _DAT_8033c0f4;
    piVar11 = piVar7;
    do {
      local_b0 = 0;
      local_b8 = pfVar13[2];
      local_c0 = (float)dVar18;
      local_bc = pfVar13[1];
      local_b4 = (float)dVar18;
      local_ac = 0;
      local_ab = 0;
      local_b0 = 0xffffffff;
      local_c0 = *pfVar13;
      piVar10 = (int *)FUN_800545e4();
      if (piVar10[4] == 0) {
        if (piVar10[8] == 0) {
          piVar10 = (int *)FUN_80040cd8(*piVar10,0x334,piVar10[3],piVar10 + 6);
        }
        else {
          piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,0x334);
        }
      }
      else {
        piVar10 = (int *)FUN_80040db8(*piVar10,0x334,piVar10[3],piVar10 + 6);
      }
      if (piVar10 != (int *)0x0) {
        FUN_8007dde4(piVar10);
        *piVar10 = (int)&DAT_8037577c;
      }
      piVar11[0x33f] = (int)piVar10;
      (**(code **)(*piVar10 + 0xc4))(piVar10,*puVar9,*puVar17,iVar8,&local_c0,0);
      fVar2 = pfVar12[1];
      piVar10[4] = (int)*pfVar12;
      fVar6 = pfVar12[2];
      piVar10[5] = (int)fVar2;
      piVar10[6] = (int)fVar6;
      FUN_801dc7f8((int)piVar10,piVar7);
      FUN_8007b03c(&DAT_8046ad74,piVar10);
      iVar8 = iVar8 + 1;
      piVar11 = piVar11 + 1;
      piVar10[0x57] = DAT_8046ad78;
      puVar17 = puVar17 + 1;
      puVar9 = puVar9 + 1;
      pfVar12 = pfVar12 + 3;
      pfVar13 = pfVar13 + 3;
    } while (iVar8 < 4);
    iVar8 = FUN_801dfcbc((int)piVar7);
    (**(code **)(*piVar7 + 0xd8))(piVar7,iVar8);
    (**(code **)(*piVar7 + 0xd4))(piVar7,iVar8);
    piVar11 = (int *)FUN_800545e4();
    if (piVar11[4] == 0) {
      if (piVar11[8] == 0) {
        puVar9 = (undefined4 *)FUN_80040cd8(*piVar11,0xa00,piVar11[3],piVar11 + 6);
      }
      else {
        puVar9 = (undefined4 *)FUN_80094e80((int)(piVar11 + 9),0x20,0xa00);
      }
    }
    else {
      puVar9 = (undefined4 *)FUN_80040db8(*piVar11,0xa00,piVar11[3],piVar11 + 6);
    }
    if (puVar9 != (undefined4 *)0x0) {
      FUN_801dcb9c(puVar9);
    }
    piVar7[0x344] = (int)puVar9;
    piVar11 = (int *)FUN_800545e4();
    if (piVar11[4] == 0) {
      if (piVar11[8] == 0) {
        iVar8 = FUN_80040cd8(*piVar11,0xe200,piVar11[3],piVar11 + 6);
      }
      else {
        iVar8 = FUN_80094e80((int)(piVar11 + 9),0x20,0xe200);
      }
    }
    else {
      iVar8 = FUN_80040db8(*piVar11,0xe200,piVar11[3],piVar11 + 6);
    }
    if (iVar8 != 0) {
      FUN_801dcec4(iVar8);
    }
    piVar7[0x345] = iVar8;
    piVar11 = (int *)FUN_800545e4();
    if (piVar11[4] == 0) {
      if (piVar11[8] == 0) {
        piVar11 = (int *)FUN_80040cd8(*piVar11,0xc10,piVar11[3],piVar11 + 6);
      }
      else {
        piVar11 = (int *)FUN_80094e80((int)(piVar11 + 9),0x20,0xc10);
      }
    }
    else {
      piVar11 = (int *)FUN_80040db8(*piVar11,0xc10,piVar11[3],piVar11 + 6);
    }
    piVar10 = (int *)0x0;
    if (piVar11 != (int *)0x0) {
      piVar10 = FUN_80255464(piVar11,&LAB_801dee90,(undefined *)0x0,0x30,0x40);
    }
    piVar7[0x346] = (int)piVar10;
    piVar11 = (int *)FUN_800545e4();
    if (piVar11[4] == 0) {
      if (piVar11[8] == 0) {
        pfVar12 = (float *)FUN_80040cd8(*piVar11,0x24,piVar11[3],piVar11 + 6);
      }
      else {
        pfVar12 = (float *)FUN_80094e80((int)(piVar11 + 9),0x20,0x24);
      }
    }
    else {
      pfVar12 = (float *)FUN_80040db8(*piVar11,0x24,piVar11[3],piVar11 + 6);
    }
    fVar6 = FLOAT_80576200;
    fVar2 = FLOAT_805761f0;
    if (pfVar12 != (float *)0x0) {
      pfVar12[2] = FLOAT_805761f0;
      pfVar12[1] = fVar2;
      *pfVar12 = fVar2;
      pfVar12[5] = fVar2;
      pfVar12[4] = fVar2;
      pfVar12[3] = fVar2;
      pfVar12[7] = 0.0;
      pfVar12[8] = 0.0;
      *pfVar12 = DAT_804890c8;
      pfVar12[1] = DAT_804890cc;
      pfVar12[2] = DAT_804890d0;
      pfVar12[3] = DAT_804890c8;
      pfVar12[4] = DAT_804890cc;
      pfVar12[5] = DAT_804890d0;
      pfVar12[7] = 0.0;
      pfVar12[6] = fVar6;
    }
    piVar7[0x347] = (int)pfVar12;
    fVar2 = FLOAT_80576200;
    pfVar12[8] = 0.0;
    *pfVar12 = DAT_804890c8;
    pfVar12[1] = DAT_804890cc;
    pfVar12[2] = DAT_804890d0;
    pfVar12[3] = DAT_804890c8;
    pfVar12[4] = DAT_804890cc;
    pfVar12[5] = DAT_804890d0;
    pfVar12[7] = 0.0;
    pfVar12[6] = fVar2;
    pfVar12[8] = (float)piVar7;
    pfVar13 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
    fVar16 = *pfVar13;
    fVar6 = pfVar13[2];
    fVar2 = pfVar13[1] + FLOAT_80576220;
    *pfVar12 = fVar16;
    pfVar12[1] = fVar2;
    pfVar12[2] = fVar6;
    uVar19 = FUN_801e00fc((int)pfVar12[8]);
    fVar14 = (float)((ulonglong)uVar19 >> 0x20);
    if (fVar14 == 0.0) {
      pfVar12[8] = 0.0;
      fVar2 = FLOAT_80576200;
      *pfVar12 = DAT_804890c8;
      pfVar12[1] = DAT_804890cc;
      pfVar12[2] = DAT_804890d0;
      pfVar12[3] = DAT_804890c8;
      pfVar12[4] = DAT_804890cc;
      pfVar12[5] = DAT_804890d0;
      pfVar12[7] = 0.0;
      pfVar12[6] = fVar2;
    }
    else {
      dVar18 = (double)pfVar12[6];
      if ((*(int **)((int)fVar14 + 0x114) != (int *)0x0) &&
         (uVar15 = FUN_80320fe4(*(int **)((int)fVar14 + 0x114)), uVar15 != 0)) {
        FUN_80157f30(*(int **)((int)fVar14 + 0x114));
      }
      *(undefined4 *)((int)fVar14 + 0x114) = 0;
      fVar3 = FLOAT_80576200;
      *(undefined4 *)((int)fVar14 + 0x118) = 0xffffffff;
      fVar4 = FLOAT_8057621c;
      *(float *)((int)fVar14 + 0x11c) = fVar3;
      fVar3 = FLOAT_80576204;
      *(float *)((int)fVar14 + 0x120) = fVar4;
      fVar4 = FLOAT_8057622c;
      *(undefined4 *)((int)fVar14 + 0x118) = 0xba;
      *(float *)((int)fVar14 + 0x11c) = (float)dVar18;
      *(float *)((int)fVar14 + 0x120) = fVar4;
      *(undefined4 *)((int)fVar14 + 0x128) = 0;
      *(float *)((int)fVar14 + 0x124) = fVar3;
      if ((*(int **)((int)fVar14 + 300) != (int *)0x0) &&
         (uVar15 = FUN_80320fe4(*(int **)((int)fVar14 + 300)), uVar15 != 0)) {
        FUN_80157f30(*(int **)((int)fVar14 + 300));
      }
      *(undefined4 *)((int)fVar14 + 300) = 0;
      fVar3 = FLOAT_80576200;
      *(undefined4 *)((int)fVar14 + 0x130) = 0xffffffff;
      fVar5 = FLOAT_8057621c;
      *(float *)((int)fVar14 + 0x134) = fVar3;
      fVar4 = FLOAT_80576204;
      *(float *)((int)fVar14 + 0x138) = fVar5;
      *(undefined4 *)((int)fVar14 + 0x130) = 0x19;
      *(float *)((int)fVar14 + 0x134) = fVar3;
      *(float *)((int)fVar14 + 0x138) = fVar5;
      fVar5 = FLOAT_8057622c;
      *(undefined4 *)((int)fVar14 + 0x140) = 0;
      fVar3 = FLOAT_805761f0;
      *(float *)((int)fVar14 + 0x13c) = fVar4;
      *(undefined4 *)((int)fVar14 + 0x1bc) = 0x23a4;
      *(float *)((int)fVar14 + 8) = fVar16;
      *(float *)((int)fVar14 + 0xc) = fVar2;
      *(float *)((int)fVar14 + 0x10) = fVar6;
      fVar6 = DAT_804890d0;
      fVar2 = DAT_804890cc;
      *(float *)((int)fVar14 + 0x174) = DAT_804890c8;
      *(float *)((int)fVar14 + 0x178) = fVar2;
      *(float *)((int)fVar14 + 0x17c) = fVar6;
      *(float *)((int)fVar14 + 400) = fVar5;
      *(float *)((int)fVar14 + 0x20) = fVar3;
      *(undefined4 *)((int)fVar14 + 0x30) = 0x1080c5;
      *(float *)((int)fVar14 + 0x24) = fVar3;
      *(undefined **)((int)fVar14 + 0x1b0) = &DAT_801def1c;
      *(undefined **)((int)fVar14 + 0x1b4) = &DAT_801def20;
      *(float **)((int)fVar14 + 0x1b8) = pfVar12;
      FUN_801dc5ac((int)fVar14,(int *)0x0);
      pfVar12[7] = fVar14;
    }
  }
  FUN_80255a38();
  return;
}



// ===== 801ded88 FUN_801ded88 =====

void FUN_801ded88(int param_1)

{
  int *piVar1;
  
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
  return;
}



// ===== 801dee0c FUN_801dee0c =====

void FUN_801dee0c(int param_1)

{
  int *piVar1;
  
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
  return;
}



// ===== 801def24 FUN_801def24 =====

void FUN_801def24(int param_1)

{
  int iVar1;
  int *piVar2;
  
  DAT_8057118c = DAT_8057118c | 0x20000;
  FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),
               *(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0));
  iVar1 = *(int *)(param_1 + 0xd0c);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x24) + 8))(iVar1,1);
  }
  FUN_801dcc14(*(uint **)(param_1 + 0xd10),1);
  iVar1 = *(int *)(param_1 + 0xd14);
  if (iVar1 != 0) {
    FUN_8025571c(iVar1,FUN_801dd304,0x1c4,0x80);
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
  }
  iVar1 = *(int *)(param_1 + 0xd1c);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  FUN_801df0cc(param_1);
  piVar2 = (int *)FUN_800a7a44(0xbf6e);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x4c))(piVar2,0);
  }
  return;
}



// ===== 801df0bc FUN_801df0bc =====

uint FUN_801df0bc(int param_1)

{
  return *(uint *)(param_1 + 0xd60) >> 0x1f ^ 1;
}



// ===== 801df0cc FUN_801df0cc =====

void FUN_801df0cc(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_801df0bc(param_1);
  if (uVar1 != 0) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0xd60));
    *(undefined4 *)(param_1 + 0xd60) = 0xffffffff;
  }
  return;
}



// ===== 801df11c FUN_801df11c =====

void FUN_801df11c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_801df0bc(param_1);
  if (uVar1 == 0) {
    uVar2 = FUN_8010a7dc(-0x7fb46260,0x2394);
    *(undefined4 *)(param_1 + 0xd60) = uVar2;
  }
  return;
}



// ===== 801df164 FUN_801df164 =====

/* WARNING: Removing unreachable block (ram,0x801df6e0) */
/* WARNING: Removing unreachable block (ram,0x801df6d8) */
/* WARNING: Removing unreachable block (ram,0x801df6d0) */
/* WARNING: Removing unreachable block (ram,0x801df6c8) */
/* WARNING: Removing unreachable block (ram,0x801df6c0) */
/* WARNING: Removing unreachable block (ram,0x801df6b8) */
/* WARNING: Removing unreachable block (ram,0x801df19c) */
/* WARNING: Removing unreachable block (ram,0x801df194) */
/* WARNING: Removing unreachable block (ram,0x801df18c) */
/* WARNING: Removing unreachable block (ram,0x801df184) */
/* WARNING: Removing unreachable block (ram,0x801df17c) */
/* WARNING: Removing unreachable block (ram,0x801df174) */

void FUN_801df164(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  undefined4 *puVar7;
  float *pfVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  
  param_1[0x27] = param_1[0x27] | 0x2000000;
  iVar3 = (**(code **)(*param_1 + 0x70))();
  if (iVar3 == 0) {
    FUN_801df708(param_1);
    FUN_801dfaf0(param_1);
    FUN_801dd8e0((int *)param_1[0x343]);
    piVar4 = (int *)FUN_801dd8a8(param_1[0x343]);
    if (piVar4 != (int *)0x0) {
      FUN_801e048c(param_1,piVar4);
      param_1[0x352] = DAT_804890c8;
      param_1[0x353] = DAT_804890cc;
      param_1[0x354] = DAT_804890d0;
    }
  }
  FUN_8007e314(param_1);
  iVar3 = (**(code **)(*param_1 + 0x70))(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_801e0558((int)param_1);
    if (iVar3 == 0) {
      FUN_801df0cc((int)param_1);
    }
    (**(code **)(*param_1 + 0x34))(param_1,param_1 + 0x349,0x15,&DAT_804890c8);
    (**(code **)(*param_1 + 0x34))(param_1,param_1 + 0x34f,0x14,&DAT_804890c8);
    (**(code **)(*param_1 + 0x34))(param_1,param_1 + 0x34c,9,&DAT_804890c8);
    dVar12 = (double)(float)param_1[0x359];
    dVar9 = FUN_801dc328();
    fVar6 = FLOAT_805761f0;
    if (FLOAT_805761f0 <= (float)(dVar12 - dVar9)) {
      fVar6 = (float)(dVar12 - dVar9);
    }
    param_1[0x359] = (int)fVar6;
    FUN_801dcd40((uint *)param_1[0x344]);
    FUN_801dd688();
    pfVar8 = (float *)param_1[0x346];
    iVar3 = 0;
    dVar9 = (double)FLOAT_805761f0;
    dVar12 = (double)FLOAT_805761f4;
    dVar15 = (double)FLOAT_8057621c;
    dVar16 = (double)FLOAT_8057627c;
    do {
      if (pfVar8[0xb] == 0.0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (-(int)pfVar8[10] | (uint)pfVar8[10]) >> 0x1f;
      }
      if ((uVar2 != 0) &&
         (*(float *)((int)pfVar8[10] + 0x18c) <= *(float *)((int)pfVar8[10] + 0x188))) {
        uVar2 = FUN_801df0bc((int)pfVar8[0xb]);
        if (uVar2 == 0) {
          FUN_801df11c((int)pfVar8[0xb]);
          FUN_8010a75c(-0x7fb46260,0x2396);
        }
        pfVar5 = (float *)(**(code **)(*(int *)pfVar8[0xb] + 0x28))();
        local_9c = *pfVar5;
        local_98 = pfVar5[1];
        local_94 = pfVar5[2];
        FUN_802343a4(&local_9c,pfVar8,&local_9c);
        local_88 = (float)dVar9;
        local_8c = (float)dVar9;
        local_90 = (float)dVar9;
        dVar10 = FUN_80234440(&local_9c);
        local_98 = (float)dVar9;
        bVar1 = false;
        if ((dVar9 == (double)local_9c) && (dVar9 == (double)local_94)) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(&local_9c,&local_9c);
        }
        local_90 = local_9c;
        local_8c = local_98;
        local_88 = local_94;
        if (pfVar8[9] == 0.0) {
          fVar6 = FLOAT_80576274;
        }
        else {
          fVar6 = FLOAT_80576270;
        }
        dVar13 = (double)fVar6;
        local_84 = local_9c;
        local_80 = local_98;
        local_7c = local_94;
        dVar11 = FUN_80262704((double)(float)((double)(float)(dVar12 * dVar13) / dVar15));
        dVar14 = (double)(float)dVar11;
        dVar11 = FUN_80262b10((double)(float)((double)(float)(dVar12 * dVar13) / dVar15));
        local_9c = (float)((double)local_84 * dVar14 +
                          (double)(float)((double)local_7c * (double)(float)dVar11));
        local_94 = (float)((double)local_84 * -(double)(float)dVar11 +
                          (double)(float)((double)local_7c * dVar14));
        FUN_802343c8((double)FLOAT_80576278,&local_90,&local_90);
        if (dVar10 < dVar16) {
          FUN_802343c8((double)FLOAT_80576200,&local_90,&local_90);
        }
        FUN_80234380(&local_9c,&local_90,&local_9c);
        bVar1 = false;
        if (((dVar9 == (double)local_9c) && (dVar9 == (double)local_98)) &&
           (dVar9 == (double)local_94)) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(&local_9c,&local_9c);
        }
        FUN_802343c8((double)FLOAT_80576280,&local_9c,&local_9c);
        FUN_80234380(&local_9c,pfVar8 + 6,&local_9c);
        FUN_802343c8((double)FLOAT_80576284,&local_9c,&local_9c);
        pfVar8[6] = local_9c;
        pfVar8[7] = local_98;
        pfVar8[8] = local_94;
        FUN_80234380(&local_9c,pfVar8 + 3,&local_9c);
        FUN_802343c8((double)FLOAT_80576284,&local_9c,&local_9c);
        pfVar8[3] = local_9c;
        pfVar8[4] = local_98;
        pfVar8[5] = local_94;
        FUN_80234380(&local_9c,pfVar8,&local_9c);
        *pfVar8 = local_9c;
        pfVar8[1] = local_98;
        pfVar8[2] = local_94;
        fVar6 = pfVar8[10];
        *(float *)((int)fVar6 + 8) = local_9c;
        *(float *)((int)fVar6 + 0xc) = local_98;
        *(float *)((int)fVar6 + 0x10) = local_94;
      }
      iVar3 = iVar3 + 1;
      pfVar8 = pfVar8 + 0xc;
    } while (iVar3 < 0x40);
    puVar7 = (undefined4 *)param_1[0x347];
    puVar7[6] = ((float)puVar7[6] - FLOAT_80576200) * FLOAT_80576288 + FLOAT_80576200;
    iVar3 = puVar7[7];
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x114) != 0)) {
      local_a8 = *puVar7;
      local_a4 = puVar7[1];
      local_a0 = puVar7[2];
      FUN_8015811c(*(int **)(iVar3 + 0x114),&local_a8);
      FUN_80157f78((double)(float)puVar7[6],*(int **)(iVar3 + 0x114));
    }
    iVar3 = FUN_801dfcbc((int)param_1);
    (**(code **)(*param_1 + 0xd4))(param_1,iVar3);
    if (iVar3 == 0) {
      FUN_801dd3b8();
      FUN_8007f7e4(param_1);
      (**(code **)(*param_1 + 0x18c))(param_1,0,1,8,0);
    }
  }
  return;
}



// ===== 801df708 FUN_801df708 =====

/* WARNING: Removing unreachable block (ram,0x801dfad0) */
/* WARNING: Removing unreachable block (ram,0x801df718) */

void FUN_801df708(int *param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_1[0x355] != 0) {
    pfVar2 = (float *)FUN_801ddb58();
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    FUN_802343a4(&local_28,pfVar3,&local_28);
    dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
    if ((float)dVar5 <= FLOAT_805761f4) {
      dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
      if (FLOAT_805761fc < (float)dVar5) {
        dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
        dVar5 = (double)(float)dVar5;
      }
      else {
        dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
        dVar5 = (double)(FLOAT_805761f8 + (float)dVar5);
      }
    }
    else {
      dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
      dVar5 = (double)((float)dVar5 - FLOAT_805761f8);
    }
    dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
    if ((float)dVar6 <= FLOAT_805761f4) {
      dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
      if (FLOAT_805761fc < (float)dVar6) {
        dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
        dVar6 = (double)(float)dVar6;
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
        dVar6 = (double)(FLOAT_805761f8 + (float)dVar6);
      }
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
      dVar6 = (double)((float)dVar6 - FLOAT_805761f8);
    }
    if (dVar5 <= (double)FLOAT_805761f4) {
      if ((double)FLOAT_805761fc < dVar5) {
        dVar7 = dVar5;
      }
      else {
        dVar7 = (double)(float)((double)FLOAT_805761f8 + dVar5);
      }
    }
    else {
      dVar7 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
    }
    dVar7 = (double)(float)(dVar7 - dVar6);
    if (dVar7 <= (double)FLOAT_805761f4) {
      if (dVar7 < (double)FLOAT_805761fc) {
        dVar7 = (double)(float)(dVar7 + (double)FLOAT_805761f8);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_805761f8);
    }
    dVar4 = (double)FLOAT_805761f4;
    if (dVar7 <= dVar4) {
      if (dVar5 <= dVar4) {
        if ((double)FLOAT_805761fc < dVar5) {
          dVar7 = dVar5;
        }
        else {
          dVar7 = (double)(float)((double)FLOAT_805761f8 + dVar5);
        }
      }
      else {
        dVar7 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
      }
      dVar7 = (double)(float)(dVar7 - dVar6);
      if (dVar7 <= (double)FLOAT_805761f4) {
        if (dVar7 < (double)FLOAT_805761fc) {
          dVar7 = (double)(float)(dVar7 + (double)FLOAT_805761f8);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_805761f8);
      }
      dVar4 = (double)FLOAT_805761fc;
      if (dVar4 < dVar7) {
        if (dVar5 <= (double)FLOAT_805761f4) {
          if (dVar5 <= dVar4) {
            dVar5 = (double)(float)((double)FLOAT_805761f8 + dVar5);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
        }
        dVar5 = (double)(float)(dVar5 - dVar6);
        if (dVar5 <= (double)FLOAT_805761f4) {
          if (dVar5 < (double)FLOAT_805761fc) {
            dVar5 = (double)(float)(dVar5 + (double)FLOAT_805761f8);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
        }
      }
      else {
        if (dVar5 <= (double)FLOAT_805761f4) {
          if (dVar5 <= dVar4) {
            dVar5 = (double)(float)((double)FLOAT_805761f8 + dVar5);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
        }
        fVar1 = (float)(dVar5 - dVar6);
        if (fVar1 <= FLOAT_805761f4) {
          if (fVar1 < FLOAT_805761fc) {
            fVar1 = fVar1 + FLOAT_805761f8;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805761f8;
        }
        dVar5 = (double)(FLOAT_805761f8 + fVar1);
      }
    }
    else {
      if (dVar5 <= dVar4) {
        if (dVar5 <= (double)FLOAT_805761fc) {
          dVar5 = (double)(float)((double)FLOAT_805761f8 + dVar5);
        }
      }
      else {
        dVar5 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
      }
      fVar1 = (float)(dVar5 - dVar6);
      if (fVar1 <= FLOAT_805761f4) {
        if (fVar1 < FLOAT_805761fc) {
          fVar1 = fVar1 + FLOAT_805761f8;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805761f8;
      }
      dVar5 = (double)(fVar1 - FLOAT_805761f8);
    }
    dVar5 = FUN_800acaf8(dVar5,(double)FLOAT_80576208,(double)FLOAT_80576200);
    dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    (**(code **)(*param_1 + 0x24))((double)(float)(dVar5 + dVar6),param_1);
  }
  return;
}



// ===== 801dfaf0 FUN_801dfaf0 =====

/* WARNING: Removing unreachable block (ram,0x801dfc58) */
/* WARNING: Removing unreachable block (ram,0x801dfc50) */
/* WARNING: Removing unreachable block (ram,0x801dfc48) */
/* WARNING: Removing unreachable block (ram,0x801dfc40) */
/* WARNING: Removing unreachable block (ram,0x801dfb18) */
/* WARNING: Removing unreachable block (ram,0x801dfb10) */
/* WARNING: Removing unreachable block (ram,0x801dfb08) */
/* WARNING: Removing unreachable block (ram,0x801dfb00) */

void FUN_801dfaf0(int *param_1)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_5c;
  int local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  if (param_1[0x356] != 0) {
    dVar5 = (double)FLOAT_80576204;
    dVar4 = (double)FLOAT_80576220;
    dVar3 = (double)FLOAT_8057628c;
    dVar2 = (double)FUN_801dff78(param_1);
    FUN_801dfec0(&local_54,param_1);
    if (dVar4 <= dVar2) {
      if (dVar2 < dVar3) {
        return;
      }
    }
    else {
      FUN_802343c8((double)FLOAT_80576208,&local_54,&local_54);
    }
    local_60 = (float)param_1[0x352];
    local_5c = param_1[0x353];
    local_58 = param_1[0x354];
    local_78 = local_54;
    local_74 = local_50;
    local_70 = local_4c;
    FUN_802343c8(dVar5,&local_78,&local_78);
    FUN_80234380(&local_60,&local_78,&local_60);
    FUN_802343c8((double)FLOAT_80576290,&local_60,&local_60);
    param_1[0x352] = (int)local_60;
    param_1[0x353] = local_5c;
    param_1[0x354] = local_58;
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_6c = *pfVar1;
    local_68 = pfVar1[1];
    local_64 = pfVar1[2];
    FUN_80234380(&local_6c,&local_60,&local_6c);
    (**(code **)(*param_1 + 0x1c))(param_1,&local_6c);
  }
  return;
}



// ===== 801dfc74 FUN_801dfc74 =====

void FUN_801dfc74(int param_1,uint param_2)

{
  FUN_801dd97c(*(int *)(param_1 + 0xd0c));
  FUN_801e7230(param_1,param_2);
  return;
}



// ===== 801dfcbc FUN_801dfcbc =====

int FUN_801dfcbc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  piVar3 = (int *)(param_1 + 0xcfc);
  iVar2 = 0;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      iVar1 = (**(code **)(*(int *)*piVar3 + 0xcc))();
      iVar4 = iVar4 + iVar1;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 4);
  return iVar4;
}



// ===== 801dfd30 FUN_801dfd30 =====

void FUN_801dfd30(int *param_1,int param_2)

{
  param_1[param_2 + 0x33f] = 0;
  FUN_801e0450(param_1,8);
  return;
}



// ===== 801dfd48 FUN_801dfd48 =====

void FUN_801dfd48(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0xd1c) + 0x18) + FLOAT_80576294;
  fVar2 = FLOAT_80576280;
  if (fVar1 <= FLOAT_80576280) {
    fVar2 = fVar1;
  }
  *(float *)(*(int *)(param_1 + 0xd1c) + 0x18) = fVar2;
  return;
}



// ===== 801dfd74 FUN_801dfd74 =====

undefined4 FUN_801dfd74(int *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  double dVar2;
  
  iVar1 = FUN_8007fd08(param_1,param_2,param_3);
  if (iVar1 != 0) {
    dVar2 = FUN_80040a00();
    if ((float)((double)FLOAT_80576298 * dVar2) <= FLOAT_80576228) {
      FUN_800d782c(0x10,param_2,(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    if (*(int *)(param_1[0x343] + 0x20) == 0) {
      dVar2 = FUN_80040a00();
      if (FLOAT_80576228 < (float)((double)FLOAT_80576298 * dVar2)) {
        if ((float)param_1[0x359] <= FLOAT_805761f0) {
          dVar2 = (double)FUN_801dc57c(6);
          param_1[0x359] = (int)(float)dVar2;
          FUN_801e0450(param_1,9);
        }
      }
      else {
        FUN_801e0450(param_1,7);
      }
    }
  }
  return 0;
}



// ===== 801dfec0 FUN_801dfec0 =====

void FUN_801dfec0(float *param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  
  pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  pfVar4 = (float *)FUN_801ddb58();
  fVar2 = pfVar4[1];
  *param_1 = *pfVar4;
  param_1[1] = fVar2;
  param_1[2] = pfVar4[2];
  FUN_802343a4(param_1,pfVar3,param_1);
  fVar2 = FLOAT_805761f0;
  bVar1 = false;
  param_1[1] = FLOAT_805761f0;
  if ((fVar2 == *param_1) && (fVar2 == param_1[2])) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(param_1,param_1);
  }
  return;
}



// ===== 801dff78 FUN_801dff78 =====

void FUN_801dff78(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)FUN_801ddb58();
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  thunk_FUN_802344e8(pfVar2,pfVar1);
  return;
}



// ===== 801dffcc FUN_801dffcc =====

int FUN_801dffcc(undefined8 param_1,double param_2,int *param_3,int param_4,undefined4 *param_5,
                uint *param_6)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  longlong local_28;
  
  if (param_5 == (undefined4 *)0x0) {
    param_5 = (undefined4 *)(**(code **)(*param_3 + 0x28))();
  }
  if ((&DAT_8035616c)[param_4] == 0) {
    iVar1 = FUN_800d782c(param_4,param_5,(float *)&DAT_804890c8,&DAT_804890c8);
  }
  else {
    local_38 = *param_5;
    local_34 = param_5[1];
    local_30 = param_5[2];
    iVar1 = FUN_800d7758(param_4,&local_38,(float *)&DAT_804890c8,&DAT_804890c8);
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    local_28 = (longlong)(int)param_2;
    FUN_80157f28(iVar1,(int)param_2);
    FUN_801dcdb8(param_3[0x344],iVar1,(uint)param_5,param_6);
  }
  return iVar1;
}



// ===== 801e00fc FUN_801e00fc =====

undefined8 FUN_801e00fc(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  
  uVar9 = FUN_801dd68c(*(int *)(param_1 + 0xd14));
  iVar6 = (int)(uVar9 >> 0x20);
  uVar8 = (undefined4)uVar9;
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    if ((*(int **)(iVar6 + 0xe4) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0xe4)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0xe4));
    }
    *(undefined4 *)(iVar6 + 0xe4) = 0;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0xe8) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0xec) = fVar2;
    fVar2 = FLOAT_80576204;
    *(float *)(iVar6 + 0xf0) = fVar3;
    *(float *)(iVar6 + 0xf4) = fVar2;
    *(undefined4 *)(iVar6 + 0xf8) = 0;
    if ((*(int **)(iVar6 + 0xfc) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0xfc)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0xfc));
    }
    *(undefined4 *)(iVar6 + 0xfc) = 0;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x100) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x104) = fVar2;
    fVar2 = FLOAT_80576204;
    *(float *)(iVar6 + 0x108) = fVar3;
    *(float *)(iVar6 + 0x10c) = fVar2;
    *(undefined4 *)(iVar6 + 0x110) = 0;
    if ((*(int **)(iVar6 + 0x114) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0x114)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0x114));
    }
    *(undefined4 *)(iVar6 + 0x114) = 0;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x118) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x11c) = fVar2;
    fVar2 = FLOAT_80576204;
    *(float *)(iVar6 + 0x120) = fVar3;
    *(float *)(iVar6 + 0x124) = fVar2;
    *(undefined4 *)(iVar6 + 0x128) = 0;
    if ((*(int **)(iVar6 + 0x144) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0x144)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0x144));
    }
    *(undefined4 *)(iVar6 + 0x144) = 0;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x148) = 0xffffffff;
    fVar4 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x14c) = fVar2;
    fVar3 = FLOAT_80576204;
    *(float *)(iVar6 + 0x150) = fVar4;
    fVar2 = FLOAT_805761f0;
    *(float *)(iVar6 + 0x154) = fVar3;
    fVar3 = FLOAT_80576220;
    *(undefined4 *)(iVar6 + 0x158) = 0;
    fVar4 = FLOAT_80576224;
    uVar1 = DAT_804890dc;
    uVar8 = DAT_804890d8;
    *(undefined4 *)(iVar6 + 0x174) = DAT_804890d4;
    *(undefined4 *)(iVar6 + 0x178) = uVar8;
    fVar5 = FLOAT_80576228;
    *(undefined4 *)(iVar6 + 0x17c) = uVar1;
    uVar1 = DAT_804890d0;
    uVar8 = DAT_804890cc;
    *(undefined4 *)(iVar6 + 0x15c) = DAT_804890c8;
    *(undefined4 *)(iVar6 + 0x160) = uVar8;
    *(undefined4 *)(iVar6 + 0x164) = uVar1;
    uVar8 = DAT_804890d0;
    uVar1 = DAT_804890cc;
    *(undefined4 *)(iVar6 + 0x168) = DAT_804890c8;
    *(undefined4 *)(iVar6 + 0x16c) = uVar1;
    *(undefined4 *)(iVar6 + 0x170) = uVar8;
    *(undefined4 *)(iVar6 + 0x180) = 0;
    *(float *)(iVar6 + 0x184) = fVar2;
    *(float *)(iVar6 + 0x188) = fVar2;
    *(float *)(iVar6 + 0x18c) = fVar2;
    *(float *)(iVar6 + 400) = fVar3;
    *(undefined4 *)(iVar6 + 0x1a4) = 0;
    *(undefined4 *)(iVar6 + 0x1a8) = 1;
    *(float *)(iVar6 + 0x194) = fVar4;
    *(undefined4 *)(iVar6 + 0x1ac) = 0;
    *(float *)(iVar6 + 0x20) = fVar5;
    *(undefined4 *)(iVar6 + 0x1a0) = 0;
    *(undefined4 *)(iVar6 + 0x19c) = 0;
    *(undefined4 *)(iVar6 + 0x1b4) = 0;
    *(undefined4 *)(iVar6 + 0x1b0) = 0;
    *(undefined4 *)(iVar6 + 0x1b8) = 0;
    *(undefined4 *)(iVar6 + 0x1bc) = 0xffffffff;
    *(undefined4 *)(iVar6 + 0x1c0) = 0xffffffff;
  }
  return CONCAT44(iVar6,uVar8);
}



// ===== 801e0360 FUN_801e0360 =====

void FUN_801e0360(int param_1,float *param_2)

{
  double dVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = *(float *)(param_1 + 0x1ec);
  local_18 = *(undefined4 *)(param_1 + 0x1f0);
  local_14 = *(undefined4 *)(param_1 + 500);
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  FUN_802343a4(&local_28,&local_1c,&local_28);
  dVar1 = FUN_80234440(&local_28);
  if ((double)FLOAT_805709cc <= dVar1) {
    FUN_801dc450(&local_28);
    dVar1 = FUN_80040a00();
    FUN_802343c8((double)(FLOAT_8057629c * FLOAT_80576204 * (float)(dVar1 - (double)FLOAT_80576218))
                 ,&local_28,&local_28);
    FUN_80234380(&local_28,&local_1c,&local_28);
    dVar1 = FUN_801dc33c(&local_28);
    *param_2 = local_28;
    param_2[1] = (float)dVar1;
    param_2[2] = local_20;
  }
  else {
    dVar1 = FUN_801dc33c(param_2);
    param_2[1] = (float)dVar1;
  }
  return;
}



// ===== 801e0450 FUN_801e0450 =====

void FUN_801e0450(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_801ddb88(param_2);
  FUN_801e048c(param_1,piVar1);
  return;
}



// ===== 801e048c FUN_801e048c =====

void FUN_801e048c(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  *param_2 = (int)param_1;
  if (param_1[0x343] != 0) {
    (**(code **)(param_2[9] + 0x14))(param_2);
    (**(code **)(*(int *)(param_1[0x343] + 0x24) + 0x10))();
    iVar1 = param_1[0x343];
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x24) + 8))(iVar1,1);
    }
  }
  FUN_801dd8bc(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
  param_2[1] = *piVar2;
  param_2[2] = piVar2[1];
  param_2[3] = piVar2[2];
  param_1[0x343] = (int)param_2;
  return;
}



// ===== 801e0558 FUN_801e0558 =====

int FUN_801e0558(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0xd18);
  iVar2 = 0;
  iVar4 = 0x10;
  do {
    if (*(int *)(iVar3 + 0x2c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar3 + 0x28) | *(uint *)(iVar3 + 0x28)) >> 0x1f;
    }
    if (uVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    if (*(int *)(iVar3 + 0x5c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar3 + 0x58) | *(uint *)(iVar3 + 0x58)) >> 0x1f;
    }
    if (uVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    if (*(int *)(iVar3 + 0x8c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar3 + 0x88) | *(uint *)(iVar3 + 0x88)) >> 0x1f;
    }
    if (uVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    if (*(int *)(iVar3 + 0xbc) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar3 + 0xb8) | *(uint *)(iVar3 + 0xb8)) >> 0x1f;
    }
    if (uVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = iVar3 + 0xc0;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar2;
}



// ===== 801e063c FUN_801e063c =====

int FUN_801e063c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0xd18);
  iVar3 = 0x10;
  while( true ) {
    if (*(int *)(iVar2 + 0x2c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar2 + 0x28) | *(uint *)(iVar2 + 0x28)) >> 0x1f;
    }
    if (uVar1 == 0) {
      return iVar2;
    }
    if (*(int *)(iVar2 + 0x5c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar2 + 0x58) | *(uint *)(iVar2 + 0x58)) >> 0x1f;
    }
    if (uVar1 == 0) break;
    if (*(int *)(iVar2 + 0x8c) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar2 + 0x88) | *(uint *)(iVar2 + 0x88)) >> 0x1f;
    }
    if (uVar1 == 0) {
      return iVar2 + 0x60;
    }
    if (*(int *)(iVar2 + 0xbc) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-*(uint *)(iVar2 + 0xb8) | *(uint *)(iVar2 + 0xb8)) >> 0x1f;
    }
    if (uVar1 == 0) {
      return iVar2 + 0x90;
    }
    iVar2 = iVar2 + 0xc0;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  }
  return iVar2 + 0x30;
}



// ===== 801e071c FUN_801e071c =====

/* WARNING: Removing unreachable block (ram,0x801e08ec) */
/* WARNING: Removing unreachable block (ram,0x801e072c) */

void FUN_801e071c(int *param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  if ((float)param_1[6] <= (float)param_1[4]) {
    pfVar1 = (float *)FUN_801dda54(param_1);
    dVar3 = thunk_FUN_802344e8((float *)(param_1 + 1),pfVar1);
    if (((double)FLOAT_8057623c <= dVar3) ||
       (dVar3 = FUN_80040a00(), FLOAT_8057623c < (float)((double)FLOAT_80576298 * dVar3))) {
      dVar3 = (double)FUN_801dff78((int *)*param_1);
      if ((double)FLOAT_80576220 <= dVar3) {
        if ((double)FLOAT_805762a0 <= dVar3) {
          dVar4 = FUN_80040a00();
          if (FLOAT_8057623c < (float)((double)FLOAT_80576298 * dVar4)) {
            if ((double)FLOAT_805762a4 <= dVar3) {
              dVar3 = FUN_80040a00();
              if (FLOAT_805762a8 < (float)((double)FLOAT_80576298 * dVar3)) {
                FUN_801dd9ec((int)param_1,1);
              }
              else {
                FUN_801dd9ec((int)param_1,0xb);
              }
            }
            else {
              dVar3 = FUN_80040a00();
              if (FLOAT_805762a8 < (float)((double)FLOAT_80576298 * dVar3)) {
                FUN_801dd9ec((int)param_1,2);
              }
              else {
                FUN_801dd9ec((int)param_1,0xb);
              }
            }
          }
          else {
            FUN_801dd9ec((int)param_1,0xc);
          }
        }
        else {
          iVar2 = FUN_801e0558(*param_1);
          dVar3 = FUN_80040a00();
          if (FLOAT_80576228 < (float)((double)FLOAT_80576298 * dVar3)) {
            FUN_801dd9ec((int)param_1,3);
          }
          else if (iVar2 < 10) {
            FUN_801dd9ec((int)param_1,4);
          }
        }
      }
      else {
        FUN_801dd9ec((int)param_1,6);
      }
    }
    else {
      FUN_801dd9ec((int)param_1,6);
    }
  }
  return;
}



// ===== 801e0938 FUN_801e0938 =====

/* WARNING: Removing unreachable block (ram,0x801e0f34) */
/* WARNING: Removing unreachable block (ram,0x801e0f2c) */
/* WARNING: Removing unreachable block (ram,0x801e0f24) */
/* WARNING: Removing unreachable block (ram,0x801e0f1c) */
/* WARNING: Removing unreachable block (ram,0x801e0f14) */
/* WARNING: Removing unreachable block (ram,0x801e0f0c) */
/* WARNING: Removing unreachable block (ram,0x801e0f04) */
/* WARNING: Removing unreachable block (ram,0x801e0efc) */
/* WARNING: Removing unreachable block (ram,0x801e0ef4) */
/* WARNING: Removing unreachable block (ram,0x801e0eec) */
/* WARNING: Removing unreachable block (ram,0x801e0ee4) */
/* WARNING: Removing unreachable block (ram,0x801e0edc) */
/* WARNING: Removing unreachable block (ram,0x801e0ed4) */
/* WARNING: Removing unreachable block (ram,0x801e0ecc) */
/* WARNING: Removing unreachable block (ram,0x801e0ec4) */
/* WARNING: Removing unreachable block (ram,0x801e09b8) */
/* WARNING: Removing unreachable block (ram,0x801e09b0) */
/* WARNING: Removing unreachable block (ram,0x801e09a8) */
/* WARNING: Removing unreachable block (ram,0x801e09a0) */
/* WARNING: Removing unreachable block (ram,0x801e0998) */
/* WARNING: Removing unreachable block (ram,0x801e0990) */
/* WARNING: Removing unreachable block (ram,0x801e0988) */
/* WARNING: Removing unreachable block (ram,0x801e0980) */
/* WARNING: Removing unreachable block (ram,0x801e0978) */
/* WARNING: Removing unreachable block (ram,0x801e0970) */
/* WARNING: Removing unreachable block (ram,0x801e0968) */
/* WARNING: Removing unreachable block (ram,0x801e0960) */
/* WARNING: Removing unreachable block (ram,0x801e0958) */
/* WARNING: Removing unreachable block (ram,0x801e0950) */
/* WARNING: Removing unreachable block (ram,0x801e0948) */

void FUN_801e0938(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint uVar7;
  float fVar8;
  uint uVar9;
  double dVar10;
  double in_f17;
  double dVar11;
  double in_f18;
  double dVar12;
  double in_f19;
  double dVar13;
  double in_f20;
  double dVar14;
  double in_f21;
  double dVar15;
  double in_f22;
  double dVar16;
  double in_f23;
  double dVar17;
  double dVar18;
  double in_f24;
  double dVar19;
  double in_f25;
  double dVar20;
  double in_f26;
  double dVar21;
  double in_f27;
  double dVar22;
  double in_f28;
  double dVar23;
  double in_f29;
  double dVar24;
  double in_f30;
  double dVar25;
  double in_f31;
  double dVar26;
  double in_ps17_1;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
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
  undefined8 uVar27;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_150;
  uint uStack_14c;
  undefined4 local_148;
  uint uStack_144;
  uint local_140;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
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
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  local_d8 = (float)in_f18;
  fStack_d4 = (float)in_ps18_1;
  local_e8 = (float)in_f17;
  fStack_e4 = (float)in_ps17_1;
  pfVar4 = (float *)FUN_802559d8();
  local_150 = 0x43300000;
  local_148 = 0x43300000;
  FUN_801e063c((int)*pfVar4);
  pfVar5 = (float *)FUN_801ddaf4((int *)pfVar4);
  local_15c = *pfVar5;
  local_158 = pfVar5[1];
  local_154 = pfVar5[2];
  pfVar5 = (float *)FUN_801ddaf4((int *)pfVar4);
  FUN_801dc4b4(0x2395,pfVar5);
  puVar6 = (undefined4 *)FUN_801ddae8((int *)pfVar4);
  FUN_801dda74((double)FLOAT_80576280,(double)FLOAT_80576220,pfVar4,0x72,puVar6,
               (uint *)&DAT_804890c8);
  dVar24 = (double)FLOAT_8057621c;
  dVar12 = (double)FLOAT_80576200;
  dVar22 = (double)FLOAT_805762b0;
  dVar23 = (double)FLOAT_805761f4;
  dVar25 = (double)FLOAT_805761f0;
  dVar26 = (double)FLOAT_80576228;
  dVar13 = (double)FLOAT_80576204;
  dVar14 = (double)FLOAT_8057622c;
  dVar15 = (double)FLOAT_80576218;
  dVar16 = (double)FLOAT_8057623c;
  dVar19 = (double)FLOAT_805762a8;
  dVar20 = (double)FLOAT_805762ac;
  dVar21 = DOUBLE_80576210;
  for (local_140 = 0; (int)local_140 < (int)DAT_805709c0; local_140 = local_140 + 1) {
    uStack_14c = DAT_805709c0 ^ 0x80000000;
    uStack_144 = local_140 ^ 0x80000000;
    local_160 = (float)dVar25;
    local_164 = (float)dVar25;
    local_168 = (float)dVar25;
    dVar17 = (double)(float)((double)(float)(dVar23 * (double)(float)((double)(float)(dVar19 / (
                                                  double)(float)((double)(CONCAT44(local_150,
                                                                                   DAT_805709c0) ^
                                                                         0x80000000) - dVar21)) *
                                                  (double)(float)((double)(CONCAT44(local_148,
                                                                                    local_140) ^
                                                                          0x80000000) - dVar21) -
                                                  dVar20)) / dVar24);
    dVar10 = FUN_80262704((double)(float)(dVar23 * dVar17));
    local_168 = (float)dVar10;
    dVar10 = FUN_80262b10((double)(float)(dVar23 * dVar17));
    fVar3 = local_168;
    fVar1 = (float)dVar25;
    local_164 = (float)dVar10;
    local_160 = fVar1;
    for (uVar9 = 0; (int)uVar9 <= (int)DAT_805709c4; uVar9 = uVar9 + 1) {
      uStack_14c = DAT_805709c4 ^ 0x80000000;
      uStack_144 = uVar9 ^ 0x80000000;
      local_174 = fVar3;
      dVar11 = (double)(float)((double)(float)(dVar23 * (double)((float)(dVar22 / (double)(float)((
                                                  double)(CONCAT44(local_150,DAT_805709c4) ^
                                                         0x80000000) - dVar21)) *
                                                  (float)((double)(CONCAT44(local_148,uVar9) ^
                                                                  0x80000000) - dVar21))) / dVar24);
      local_170 = (float)dVar10;
      local_16c = fVar1;
      dVar17 = FUN_80262704(dVar11);
      dVar18 = (double)(float)dVar17;
      dVar17 = FUN_80262b10(dVar11);
      dVar11 = (double)fVar3;
      local_174 = (float)(dVar11 * dVar18 + (double)(float)((double)fVar1 * (double)(float)dVar17));
      local_16c = (float)(dVar11 * -(double)(float)dVar17 + (double)(float)((double)fVar1 * dVar18))
      ;
      FUN_802343c8((double)FLOAT_805709c8,&local_174,&local_174);
      FUN_80234380(&local_174,&local_15c,&local_174);
      local_178 = (float)dVar25;
      local_17c = (float)dVar25;
      local_180 = (float)dVar25;
      FUN_801dc450(&local_180);
      local_18c = local_180;
      local_188 = local_17c;
      local_184 = local_178;
      FUN_802343c8((double)FLOAT_80576298,&local_18c,&local_18c);
      FUN_80234380(&local_174,&local_18c,&local_174);
      local_170 = (float)((double)local_170 + dVar26);
      pfVar5 = (float *)FUN_801e063c((int)*pfVar4);
      if (pfVar5 != (float *)0x0) {
        fVar8 = *pfVar4;
        pfVar5[0xb] = 0.0;
        *pfVar5 = DAT_804890c8;
        pfVar5[1] = DAT_804890cc;
        pfVar5[2] = DAT_804890d0;
        pfVar5[3] = DAT_804890c8;
        pfVar5[4] = DAT_804890cc;
        pfVar5[5] = DAT_804890d0;
        pfVar5[6] = DAT_804890c8;
        pfVar5[7] = DAT_804890cc;
        pfVar5[8] = DAT_804890d0;
        pfVar5[9] = 0.0;
        pfVar5[10] = 0.0;
        uVar7 = FUN_8025bbd4();
        if ((uVar7 & 1 ^ uVar7 >> 0x1f) != uVar7 >> 0x1f) {
          pfVar5[9] = 1.4013e-45;
        }
        pfVar5[0xb] = fVar8;
        *pfVar5 = local_174;
        pfVar5[1] = local_170;
        pfVar5[2] = local_16c;
        uVar27 = FUN_801e00fc((int)fVar8);
        fVar8 = (float)((ulonglong)uVar27 >> 0x20);
        if (fVar8 == 0.0) {
          pfVar5[0xb] = 0.0;
          *pfVar5 = DAT_804890c8;
          pfVar5[1] = DAT_804890cc;
          pfVar5[2] = DAT_804890d0;
          pfVar5[3] = DAT_804890c8;
          pfVar5[4] = DAT_804890cc;
          pfVar5[5] = DAT_804890d0;
          pfVar5[6] = DAT_804890c8;
          pfVar5[7] = DAT_804890cc;
          pfVar5[8] = DAT_804890d0;
          pfVar5[9] = 0.0;
          pfVar5[10] = 0.0;
        }
        else {
          dVar17 = (double)FLOAT_8057099c;
          if ((*(int **)((int)fVar8 + 0xe4) != (int *)0x0) &&
             (uVar7 = FUN_80320fe4(*(int **)((int)fVar8 + 0xe4)), uVar7 != 0)) {
            FUN_80157f30(*(int **)((int)fVar8 + 0xe4));
          }
          *(undefined4 *)((int)fVar8 + 0xe4) = 0;
          *(undefined4 *)((int)fVar8 + 0xe8) = 0x85;
          *(float *)((int)fVar8 + 0xec) = (float)dVar12;
          *(float *)((int)fVar8 + 0xf0) = (float)dVar17;
          *(undefined4 *)((int)fVar8 + 0xf8) = 0;
          *(float *)((int)fVar8 + 0xf4) = (float)dVar13;
          if ((*(int **)((int)fVar8 + 0xfc) != (int *)0x0) &&
             (uVar7 = FUN_80320fe4(*(int **)((int)fVar8 + 0xfc)), uVar7 != 0)) {
            FUN_80157f30(*(int **)((int)fVar8 + 0xfc));
          }
          *(undefined4 *)((int)fVar8 + 0xfc) = 0;
          *(undefined4 *)((int)fVar8 + 0x100) = 6;
          *(float *)((int)fVar8 + 0x104) = (float)dVar12;
          *(float *)((int)fVar8 + 0x108) = (float)dVar24;
          *(undefined4 *)((int)fVar8 + 0x110) = 0;
          *(float *)((int)fVar8 + 0x10c) = (float)dVar13;
          if ((*(int **)((int)fVar8 + 0x114) != (int *)0x0) &&
             (uVar7 = FUN_80320fe4(*(int **)((int)fVar8 + 0x114)), uVar7 != 0)) {
            FUN_80157f30(*(int **)((int)fVar8 + 0x114));
          }
          *(undefined4 *)((int)fVar8 + 0x114) = 0;
          *(undefined4 *)((int)fVar8 + 0x118) = 0x85;
          *(float *)((int)fVar8 + 0x11c) = (float)dVar12;
          *(float *)((int)fVar8 + 0x120) = (float)dVar14;
          *(undefined4 *)((int)fVar8 + 0x128) = 0;
          *(float *)((int)fVar8 + 0x124) = (float)dVar13;
          if ((*(int **)((int)fVar8 + 300) != (int *)0x0) &&
             (uVar7 = FUN_80320fe4(*(int **)((int)fVar8 + 300)), uVar7 != 0)) {
            FUN_80157f30(*(int **)((int)fVar8 + 300));
          }
          *(undefined4 *)((int)fVar8 + 300) = 0;
          *(undefined4 *)((int)fVar8 + 0x130) = 0xcc;
          *(float *)((int)fVar8 + 0x134) = (float)dVar15;
          *(float *)((int)fVar8 + 0x138) = (float)dVar24;
          *(undefined4 *)((int)fVar8 + 0x140) = 0;
          *(float *)((int)fVar8 + 0x13c) = (float)dVar13;
          if ((*(int **)((int)fVar8 + 0x144) != (int *)0x0) &&
             (uVar7 = FUN_80320fe4(*(int **)((int)fVar8 + 0x144)), uVar7 != 0)) {
            FUN_80157f30(*(int **)((int)fVar8 + 0x144));
          }
          *(undefined4 *)((int)fVar8 + 0x144) = 0;
          fVar2 = FLOAT_8057099c;
          *(undefined4 *)((int)fVar8 + 0x148) = 0xcc;
          *(float *)((int)fVar8 + 0x14c) = (float)dVar15;
          *(float *)((int)fVar8 + 0x150) = (float)dVar24;
          *(undefined4 *)((int)fVar8 + 0x158) = 0;
          *(float *)((int)fVar8 + 0x154) = (float)dVar13;
          *(undefined4 *)((int)fVar8 + 0x1bc) = 0x23a4;
          *(float *)((int)fVar8 + 8) = local_174;
          *(float *)((int)fVar8 + 0xc) = local_170;
          *(float *)((int)fVar8 + 0x10) = local_16c;
          *(float *)((int)fVar8 + 0x18c) = fVar2;
          *(float *)((int)fVar8 + 400) = (float)dVar24;
          *(float *)((int)fVar8 + 0x20) = (float)dVar16;
          *(undefined4 *)((int)fVar8 + 0x30) = 0xc5;
          *(float *)((int)fVar8 + 0x24) = (float)dVar25;
          *(undefined1 **)((int)fVar8 + 0x1b0) = &LAB_801e0f54;
          *(code **)((int)fVar8 + 0x1b4) = FUN_801e0fb8;
          *(float **)((int)fVar8 + 0x1b8) = pfVar5;
          FUN_801dc5ac((int)fVar8,(int *)0x0);
          pfVar5[10] = fVar8;
        }
      }
    }
  }
  FUN_80255a24();
  return;
}



// ===== 801e0fb8 FUN_801e0fb8 =====

void FUN_801e0fb8(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 local_28;
  
  dVar7 = (double)FUN_801dc57c(5);
  if (DAT_8049908c == 0) {
    uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
    if ((int)uVar4 < 1) {
      uVar4 = 0;
    }
    if (0xfffe < (int)uVar4) {
      uVar4 = 0xffff;
    }
    if ((int)uVar4 < 1) {
      uVar4 = 100;
    }
    local_28 = (double)CONCAT44(0x43300000,uVar4 & 0xffff);
    uVar4 = (uint)DAT_8049908a -
            (int)((float)(dVar7 / (double)FLOAT_80576298) * (float)(local_28 - DOUBLE_805762c0));
    if ((int)uVar4 < 1) {
      uVar4 = 1;
    }
    DAT_8049908a = (ushort)uVar4;
    if (0xfffe < (uVar4 & 0xffff)) {
      DAT_8049908a = 0xffff;
    }
  }
  else {
    uVar4 = (uint)DAT_8049908c - (int)(FLOAT_805762b4 * (float)(dVar7 / (double)FLOAT_80576298));
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    DAT_8049908c = (ushort)uVar4;
    if (9999 < (uVar4 & 0xffff)) {
      DAT_8049908c = 10000;
    }
  }
  FUN_801dfd48(*(int *)(param_2 + 0x2c));
  uVar8 = FUN_801e00fc(*(int *)(param_2 + 0x2c));
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  if (iVar5 != 0) {
    if ((*(int **)(iVar5 + 0x114) != (int *)0x0) &&
       (uVar4 = FUN_80320fe4(*(int **)(iVar5 + 0x114)), uVar4 != 0)) {
      FUN_80157f30(*(int **)(iVar5 + 0x114));
    }
    *(undefined4 *)(iVar5 + 0x114) = 0;
    fVar1 = FLOAT_80576200;
    *(undefined4 *)(iVar5 + 0x118) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar5 + 0x11c) = fVar1;
    fVar2 = FLOAT_80576204;
    *(undefined4 *)(iVar5 + 0x118) = 0xb3;
    *(float *)(iVar5 + 0x11c) = fVar1;
    *(float *)(iVar5 + 0x120) = fVar3;
    *(undefined4 *)(iVar5 + 0x128) = 0;
    *(float *)(iVar5 + 0x124) = fVar2;
    puVar6 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0x2c) + 0x28))();
    fVar1 = FLOAT_80570998;
    *(undefined4 *)(iVar5 + 8) = *puVar6;
    fVar2 = FLOAT_805762b8;
    *(undefined4 *)(iVar5 + 0xc) = puVar6[1];
    *(undefined4 *)(iVar5 + 0x10) = puVar6[2];
    *(int *)(iVar5 + 0x180) = *(int *)(param_2 + 0x2c) + 0x1ec;
    *(float *)(iVar5 + 0x18c) = fVar1;
    *(float *)(iVar5 + 400) = fVar2;
    *(undefined4 *)(iVar5 + 0x30) = 0;
    FUN_801dc5ac(iVar5,(int *)0x0);
  }
  return;
}



// ===== 801e11cc FUN_801e11cc =====

/* WARNING: Removing unreachable block (ram,0x801e12b0) */
/* WARNING: Removing unreachable block (ram,0x801e11dc) */

void FUN_801e11cc(int *param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  double dVar3;
  
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,0,1,0);
  FUN_801dd9dc((double)FLOAT_80576280,(int)param_1);
  dVar3 = FUN_801ddb00(param_1,0);
  dVar3 = (double)(float)((double)FLOAT_805762c8 * dVar3);
  puVar1 = (undefined4 *)FUN_801ddae8(param_1);
  FUN_801dda74((double)FLOAT_80576200,dVar3,param_1,100,puVar1,&DAT_804890c8);
  puVar1 = (undefined4 *)FUN_801ddae8(param_1);
  FUN_801dda74((double)FLOAT_80576204,dVar3,param_1,0x70,puVar1,&DAT_804890c8);
  pfVar2 = (float *)FUN_801ddaf4(param_1);
  FUN_801dc4b4(0x2397,pfVar2);
  pfVar2 = (float *)FUN_801ddae8(param_1);
  FUN_801dc4b4(0x2399,pfVar2);
  FUN_801dd990(dVar3,(int)param_1);
  return;
}



// ===== 801e1338 FUN_801e1338 =====

void FUN_801e1338(undefined4 *param_1)

{
  uint uVar1;
  int local_18 [5];
  
  local_18[0] = DAT_80576230;
  local_18[1] = DAT_80576234;
  uVar1 = FUN_8025bbd4();
  FUN_801dc4b4(local_18[uVar1 & 1],(float *)0x0);
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,6,1,0);
  return;
}



// ===== 801e13bc FUN_801e13bc =====

/* WARNING: Removing unreachable block (ram,0x801e1400) */
/* WARNING: Removing unreachable block (ram,0x801e13cc) */

double FUN_801e13bc(int param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = FUN_801dc328();
  dVar2 = (double)(**(code **)(*(int *)(param_1 + 0x24) + 0x2c))(param_1);
  return (double)(FLOAT_80576200 / (float)(dVar2 / dVar1));
}



// ===== 801e141c FUN_801e141c =====

void FUN_801e141c(int *param_1,float *param_2)

{
  float *pfVar1;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_801dfec0(&local_18,(int *)*param_1);
  local_1c = FLOAT_805761f0;
  local_20 = FLOAT_805761f0;
  local_24 = FLOAT_805761f0;
  local_3c = local_18;
  local_38 = local_14;
  local_34 = local_10;
  FUN_802343c8((double)FLOAT_805762d0,&local_3c,&local_3c);
  pfVar1 = (float *)FUN_801dda54(param_1);
  local_30 = *pfVar1;
  local_2c = pfVar1[1];
  local_28 = pfVar1[2];
  FUN_80234380(&local_30,&local_3c,&local_30);
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_28;
  FUN_801dc450(&local_18);
  local_48 = local_18;
  local_44 = local_14;
  local_40 = local_10;
  FUN_802343c8((double)FLOAT_805762d4,&local_48,&local_48);
  FUN_80234380(&local_24,&local_48,&local_24);
  FUN_801e0360(*param_1,&local_24);
  *param_2 = local_24;
  param_2[1] = local_20;
  param_2[2] = local_1c;
  return;
}



// ===== 801e1540 FUN_801e1540 =====

void FUN_801e1540(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  
  uVar2 = (**(code **)(param_1[9] + 0x38))();
  FUN_801dd9ec((int)param_1,uVar2);
  dVar4 = (double)(**(code **)(param_1[9] + 0x3c))(param_1);
  fVar1 = FLOAT_80576200;
  *(float *)(param_1[7] + 0x18) = (float)dVar4;
  *(uint *)(*param_1 + 0x9c) = *(uint *)(*param_1 + 0x9c) & 0xdfffffff;
  *(uint *)(*param_1 + 0x9c) = *(uint *)(*param_1 + 0x9c) & 0xfbffffff;
  iVar3 = *param_1;
  *(float *)(iVar3 + 0xd0) = fVar1;
  *(undefined4 *)(iVar3 + 0xcc) = 1;
  *(undefined4 *)(*param_1 + 0xd58) = 1;
  return;
}



// ===== 801e15ec FUN_801e15ec =====

void FUN_801e15ec(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  double dVar5;
  
  dVar5 = (double)(**(code **)(param_1[9] + 0x28))();
  fVar2 = FLOAT_80576200;
  fVar1 = (float)((double)(float)param_1[10] + dVar5);
  bVar4 = fVar1 <= FLOAT_80576200;
  param_1[10] = (int)fVar1;
  if (bVar4) {
    fVar2 = fVar1;
  }
  param_1[10] = (int)fVar2;
  iVar3 = *param_1;
  *(float *)(iVar3 + 0xd0) = fVar2;
  *(undefined4 *)(iVar3 + 0xcc) = 1;
  return;
}



// ===== 801e165c FUN_801e165c =====

/* WARNING: Removing unreachable block (ram,0x801e1aec) */
/* WARNING: Removing unreachable block (ram,0x801e166c) */

void FUN_801e165c(int *param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar2 = (float *)FUN_801dda54(param_1);
  FUN_801dc4b4(0x239f,pfVar2);
  local_24 = FLOAT_805761f0;
  local_28 = FLOAT_805761f0;
  local_2c = FLOAT_805761f0;
  (**(code **)(param_1[9] + 0x34))(param_1,&local_2c);
  iVar5 = *param_1;
  *(float *)(iVar5 + 0x84) = local_2c;
  *(float *)(iVar5 + 0x88) = local_28;
  *(float *)(iVar5 + 0x8c) = local_24;
  *(float *)(iVar5 + 4) = local_2c;
  *(float *)(iVar5 + 8) = local_28;
  *(float *)(iVar5 + 0xc) = local_24;
  pfVar2 = (float *)FUN_801ddb34();
  piVar6 = (int *)*param_1;
  pfVar3 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
  local_38 = *pfVar2;
  local_34 = pfVar2[1];
  local_30 = pfVar2[2];
  FUN_802343a4(&local_38,pfVar3,&local_38);
  dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
  if ((float)dVar8 <= FLOAT_805761f4) {
    dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    if (FLOAT_805761fc < (float)dVar8) {
      dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar8 = (double)(float)dVar8;
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar8 = (double)(FLOAT_805761f8 + (float)dVar8);
    }
  }
  else {
    dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    dVar8 = (double)((float)dVar8 - FLOAT_805761f8);
  }
  dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
  if ((float)dVar9 <= FLOAT_805761f4) {
    dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
    if (FLOAT_805761fc < (float)dVar9) {
      dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
      dVar9 = (double)(float)dVar9;
    }
    else {
      dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
      dVar9 = (double)(FLOAT_805761f8 + (float)dVar9);
    }
  }
  else {
    dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
    dVar9 = (double)((float)dVar9 - FLOAT_805761f8);
  }
  if (dVar8 <= (double)FLOAT_805761f4) {
    if ((double)FLOAT_805761fc < dVar8) {
      dVar10 = dVar8;
    }
    else {
      dVar10 = (double)(float)((double)FLOAT_805761f8 + dVar8);
    }
  }
  else {
    dVar10 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
  }
  dVar10 = (double)(float)(dVar10 - dVar9);
  if (dVar10 <= (double)FLOAT_805761f4) {
    if (dVar10 < (double)FLOAT_805761fc) {
      dVar10 = (double)(float)(dVar10 + (double)FLOAT_805761f8);
    }
  }
  else {
    dVar10 = (double)(float)(dVar10 - (double)FLOAT_805761f8);
  }
  dVar7 = (double)FLOAT_805761f4;
  if (dVar10 <= dVar7) {
    if (dVar8 <= dVar7) {
      if ((double)FLOAT_805761fc < dVar8) {
        dVar10 = dVar8;
      }
      else {
        dVar10 = (double)(float)((double)FLOAT_805761f8 + dVar8);
      }
    }
    else {
      dVar10 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
    }
    dVar10 = (double)(float)(dVar10 - dVar9);
    if (dVar10 <= (double)FLOAT_805761f4) {
      if (dVar10 < (double)FLOAT_805761fc) {
        dVar10 = (double)(float)(dVar10 + (double)FLOAT_805761f8);
      }
    }
    else {
      dVar10 = (double)(float)(dVar10 - (double)FLOAT_805761f8);
    }
    dVar7 = (double)FLOAT_805761fc;
    if (dVar7 < dVar10) {
      if (dVar8 <= (double)FLOAT_805761f4) {
        if (dVar8 <= dVar7) {
          dVar8 = (double)(float)((double)FLOAT_805761f8 + dVar8);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
      }
      dVar8 = (double)(float)(dVar8 - dVar9);
      if (dVar8 <= (double)FLOAT_805761f4) {
        if (dVar8 < (double)FLOAT_805761fc) {
          dVar8 = (double)(float)(dVar8 + (double)FLOAT_805761f8);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
      }
    }
    else {
      if (dVar8 <= (double)FLOAT_805761f4) {
        if (dVar8 <= dVar7) {
          dVar8 = (double)(float)((double)FLOAT_805761f8 + dVar8);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
      }
      fVar1 = (float)(dVar8 - dVar9);
      if (fVar1 <= FLOAT_805761f4) {
        if (fVar1 < FLOAT_805761fc) {
          fVar1 = fVar1 + FLOAT_805761f8;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805761f8;
      }
      dVar8 = (double)(FLOAT_805761f8 + fVar1);
    }
  }
  else {
    if (dVar8 <= dVar7) {
      if (dVar8 <= (double)FLOAT_805761fc) {
        dVar8 = (double)(float)((double)FLOAT_805761f8 + dVar8);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
    }
    fVar1 = (float)(dVar8 - dVar9);
    if (fVar1 <= FLOAT_805761f4) {
      if (fVar1 < FLOAT_805761fc) {
        fVar1 = fVar1 + FLOAT_805761f8;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805761f8;
    }
    dVar8 = (double)(fVar1 - FLOAT_805761f8);
  }
  (**(code **)(*(int *)*param_1 + 0x24))(dVar8);
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,0x1a,1,0);
  puVar4 = (undefined4 *)FUN_801ddaf4(param_1);
  FUN_801dda7c((double)FLOAT_805762d8,(double)FLOAT_80576220,param_1,0x52,puVar4);
  puVar4 = (undefined4 *)FUN_801dda54(param_1);
  FUN_801dda7c((double)FLOAT_80576278,(double)FLOAT_805762b8,param_1,0xaa,puVar4);
  puVar4 = (undefined4 *)FUN_801dda54(param_1);
  FUN_801dda7c((double)FLOAT_80576280,(double)FLOAT_805762b8,param_1,0xcb,puVar4);
  FUN_801dd9dc((double)FLOAT_80576218,(int)param_1);
  return;
}



// ===== 801e1b20 FUN_801e1b20 =====

void FUN_801e1b20(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  bool bVar7;
  double dVar8;
  
  dVar8 = (double)(**(code **)(param_1[9] + 0x28))();
  fVar2 = FLOAT_805761f0;
  fVar1 = (float)((double)(float)param_1[10] - dVar8);
  bVar7 = fVar1 < FLOAT_805761f0;
  param_1[10] = (int)fVar1;
  if (bVar7) {
    fVar1 = fVar2;
  }
  param_1[10] = (int)fVar1;
  fVar2 = FLOAT_805761f0;
  iVar3 = *param_1;
  *(float *)(iVar3 + 0xd0) = fVar1;
  *(undefined4 *)(iVar3 + 0xcc) = 1;
  if ((float)param_1[10] <= fVar2) {
    uVar4 = (**(code **)(param_1[9] + 0x30))(param_1);
    FUN_801dd9ec((int)param_1,uVar4);
    pfVar5 = (float *)FUN_801dda54(param_1);
    FUN_801dc4b4(0x239f,pfVar5);
    *(float *)(param_1[7] + 0x18) = FLOAT_80576218;
    *(undefined4 *)(*param_1 + 0xcc) = 0;
    puVar6 = (undefined4 *)FUN_801ddaf4(param_1);
    FUN_801dda7c((double)FLOAT_805762d8,(double)FLOAT_80576220,param_1,0x52,puVar6);
  }
  return;
}



// ===== 801e1c0c FUN_801e1c0c =====

void FUN_801e1c0c(int *param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  double dVar3;
  
  pfVar1 = (float *)FUN_801dda54(param_1);
  FUN_801dc4b4(0x239e,pfVar1);
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,0x1a,1,0);
  puVar2 = (undefined4 *)FUN_801dda54(param_1);
  FUN_801dda7c((double)FLOAT_80576278,(double)FLOAT_805762b8,param_1,0xaa,puVar2);
  dVar3 = (double)FLOAT_80576204;
  *(uint *)(*param_1 + 0x9c) = *(uint *)(*param_1 + 0x9c) | 0x20000000;
  *(uint *)(*param_1 + 0x9c) = *(uint *)(*param_1 + 0x9c) | 0x4000000;
  *(undefined4 *)(*param_1 + 0xd58) = 0;
  FUN_801dd9dc(dVar3,(int)param_1);
  return;
}



// ===== 801e1cc8 FUN_801e1cc8 =====

void FUN_801e1cc8(int *param_1)

{
  FUN_801dd9ec((int)param_1,0);
  *(undefined4 *)(*param_1 + 0xd58) = 1;
  return;
}



// ===== 801e1d04 FUN_801e1d04 =====

void FUN_801e1d04(int *param_1)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar2 = (float *)FUN_801dda54(param_1);
  FUN_801dc4b4(0x239e,pfVar2);
  pfVar2 = (float *)FUN_801ddae8(param_1);
  FUN_801dc4b4(0x23a1,pfVar2);
  if (param_1[10] != 0) {
    local_10 = FLOAT_805761f0;
    local_14 = FLOAT_805761f0;
    local_18 = FLOAT_805761f0;
    local_40 = FLOAT_805761f0;
    local_44 = FLOAT_805761f0;
    local_48 = FLOAT_805761f0;
    local_34 = FLOAT_805761f0;
    local_38 = FLOAT_805761f0;
    local_3c = FLOAT_805761f0;
    pfVar2 = (float *)FUN_801ddaf4(param_1);
    local_3c = *pfVar2;
    local_38 = pfVar2[1] + FLOAT_805762dc;
    local_34 = pfVar2[2];
    pfVar2 = (float *)FUN_801ddb34();
    local_30 = *pfVar2;
    local_2c = pfVar2[1];
    local_28 = pfVar2[2];
    FUN_802343a4(&local_30,&local_3c,&local_30);
    bVar1 = false;
    local_48 = local_30;
    local_44 = local_2c;
    local_40 = local_28;
    if (((FLOAT_805761f0 == local_30) && (FLOAT_805761f0 == local_2c)) &&
       (FLOAT_805761f0 == local_28)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_48,&local_48);
    }
    iVar3 = param_1[10];
    *(float *)(iVar3 + 0x174) = local_48;
    *(float *)(iVar3 + 0x178) = local_44;
    *(float *)(iVar3 + 0x17c) = local_40;
  }
  return;
}



// ===== 801e1e7c FUN_801e1e7c =====

/* WARNING: Removing unreachable block (ram,0x801e2174) */
/* WARNING: Removing unreachable block (ram,0x801e216c) */
/* WARNING: Removing unreachable block (ram,0x801e1e94) */
/* WARNING: Removing unreachable block (ram,0x801e1e8c) */

void FUN_801e1e7c(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  uint uStack_34;
  
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,2,1,0);
  *(undefined4 *)(*param_1 + 0xd58) = 0;
  FUN_801dc4b4(0x2399,(float *)0x0);
  dVar9 = FUN_801ddb00(param_1,2);
  dVar10 = (double)(float)((double)FLOAT_805762e0 * dVar9);
  puVar4 = (undefined4 *)FUN_801ddae8(param_1);
  FUN_801dda74((double)FLOAT_805762e4,dVar10,param_1,0x5d,puVar4,&DAT_804890c8);
  FUN_801dda74((double)FLOAT_805762e4,dVar10,param_1,0x5d,(undefined4 *)(*param_1 + 0xd3c),
               &DAT_804890c8);
  uStack_34 = FUN_8003c9c8();
  uStack_34 = uStack_34 ^ 0x80000000;
  local_38 = 0x43300000;
  FUN_801dd990((double)(float)(dVar10 / (double)(float)((double)CONCAT44(0x43300000,uStack_34) -
                                                       DOUBLE_80576210)),(int)param_1);
  pfVar5 = (float *)FUN_801ddaf4(param_1);
  FUN_801dc4f0(pfVar5);
  local_40 = FLOAT_805761f0;
  local_44 = FLOAT_805761f0;
  local_48 = FLOAT_805761f0;
  pfVar5 = (float *)FUN_801ddaf4(param_1);
  local_48 = *pfVar5;
  local_44 = pfVar5[1] + FLOAT_805762dc;
  local_40 = pfVar5[2];
  FUN_801dda7c((double)FLOAT_80576280,(double)FLOAT_80576220,param_1,200,&local_48);
  dVar9 = (double)FUN_801dc57c(4);
  uVar11 = FUN_801e00fc(*param_1);
  iVar6 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar6 != 0) {
    param_1[10] = iVar6;
    if ((*(int **)(iVar6 + 0xfc) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0xfc)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0xfc));
    }
    *(undefined4 *)(iVar6 + 0xfc) = 0;
    fVar1 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x100) = 0xffffffff;
    fVar2 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x104) = fVar1;
    fVar1 = FLOAT_80576204;
    *(undefined4 *)(iVar6 + 0x100) = 0x72;
    *(float *)(iVar6 + 0x104) = fVar1;
    *(float *)(iVar6 + 0x108) = fVar2;
    *(undefined4 *)(iVar6 + 0x110) = 0;
    *(float *)(iVar6 + 0x10c) = fVar1;
    if ((*(int **)(iVar6 + 0x114) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 0x114)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 0x114));
    }
    *(undefined4 *)(iVar6 + 0x114) = 0;
    fVar1 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x118) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x11c) = fVar1;
    fVar2 = FLOAT_80576204;
    *(undefined4 *)(iVar6 + 0x118) = 0xd5;
    *(float *)(iVar6 + 0x11c) = fVar1;
    *(float *)(iVar6 + 0x120) = fVar3;
    *(undefined4 *)(iVar6 + 0x128) = 0;
    *(float *)(iVar6 + 0x124) = fVar2;
    if ((*(int **)(iVar6 + 300) != (int *)0x0) &&
       (uVar7 = FUN_80320fe4(*(int **)(iVar6 + 300)), uVar7 != 0)) {
      FUN_80157f30(*(int **)(iVar6 + 300));
    }
    *(undefined4 *)(iVar6 + 300) = 0;
    fVar1 = FLOAT_80576200;
    *(undefined4 *)(iVar6 + 0x130) = 0xffffffff;
    fVar3 = FLOAT_8057621c;
    *(float *)(iVar6 + 0x134) = fVar1;
    fVar2 = FLOAT_80576204;
    *(undefined4 *)(iVar6 + 0x130) = 0x1d;
    *(float *)(iVar6 + 0x134) = fVar1;
    *(float *)(iVar6 + 0x138) = fVar3;
    *(undefined4 *)(iVar6 + 0x140) = 0;
    *(float *)(iVar6 + 0x13c) = fVar2;
    *(float *)(iVar6 + 8) = local_48;
    *(float *)(iVar6 + 0xc) = local_44;
    *(float *)(iVar6 + 0x10) = local_40;
    uVar8 = FUN_801ddb34();
    *(undefined4 *)(iVar6 + 0x180) = uVar8;
    fVar2 = FLOAT_805762a4;
    *(float *)(iVar6 + 0x184) = FLOAT_805762a8;
    fVar1 = FLOAT_80576298;
    *(float *)(iVar6 + 0x18c) = (float)dVar10;
    *(float *)(iVar6 + 400) = fVar2;
    *(float *)(iVar6 + 0x20) = fVar1;
    *(undefined4 *)(iVar6 + 0x1bc) = 0x23a3;
    *(undefined4 *)(iVar6 + 0x30) = 0x80c5;
    *(float *)(iVar6 + 0x24) = (float)dVar9;
    *(code **)(iVar6 + 0x1b0) = FUN_801e2194;
    *(int *)(iVar6 + 0x1b8) = *param_1;
    FUN_801dc5ac(iVar6,(int *)0x0);
  }
  return;
}



// ===== 801e2194 FUN_801e2194 =====

/* WARNING: Removing unreachable block (ram,0x801e2494) */
/* WARNING: Removing unreachable block (ram,0x801e248c) */
/* WARNING: Removing unreachable block (ram,0x801e2484) */
/* WARNING: Removing unreachable block (ram,0x801e247c) */
/* WARNING: Removing unreachable block (ram,0x801e2474) */
/* WARNING: Removing unreachable block (ram,0x801e246c) */
/* WARNING: Removing unreachable block (ram,0x801e2464) */
/* WARNING: Removing unreachable block (ram,0x801e245c) */
/* WARNING: Removing unreachable block (ram,0x801e2454) */
/* WARNING: Removing unreachable block (ram,0x801e244c) */
/* WARNING: Removing unreachable block (ram,0x801e2444) */
/* WARNING: Removing unreachable block (ram,0x801e243c) */
/* WARNING: Removing unreachable block (ram,0x801e2434) */
/* WARNING: Removing unreachable block (ram,0x801e242c) */
/* WARNING: Removing unreachable block (ram,0x801e2424) */
/* WARNING: Removing unreachable block (ram,0x801e241c) */
/* WARNING: Removing unreachable block (ram,0x801e2414) */
/* WARNING: Removing unreachable block (ram,0x801e2224) */
/* WARNING: Removing unreachable block (ram,0x801e221c) */
/* WARNING: Removing unreachable block (ram,0x801e2214) */
/* WARNING: Removing unreachable block (ram,0x801e220c) */
/* WARNING: Removing unreachable block (ram,0x801e2204) */
/* WARNING: Removing unreachable block (ram,0x801e21fc) */
/* WARNING: Removing unreachable block (ram,0x801e21f4) */
/* WARNING: Removing unreachable block (ram,0x801e21ec) */
/* WARNING: Removing unreachable block (ram,0x801e21e4) */
/* WARNING: Removing unreachable block (ram,0x801e21dc) */
/* WARNING: Removing unreachable block (ram,0x801e21d4) */
/* WARNING: Removing unreachable block (ram,0x801e21cc) */
/* WARNING: Removing unreachable block (ram,0x801e21c4) */
/* WARNING: Removing unreachable block (ram,0x801e21bc) */
/* WARNING: Removing unreachable block (ram,0x801e21b4) */
/* WARNING: Removing unreachable block (ram,0x801e21ac) */
/* WARNING: Removing unreachable block (ram,0x801e21a4) */

void FUN_801e2194(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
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
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar26 = FUN_802559fc();
  iVar7 = (int)((ulonglong)uVar26 >> 0x20);
  FUN_80056b18((double)FLOAT_8057623c,(double)FLOAT_8057623c,(double)FLOAT_80576200,
               (double)FLOAT_80576200,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  dVar14 = (double)FLOAT_805761f0;
  fVar5 = *(float *)(iVar7 + 8);
  fVar2 = *(float *)(iVar7 + 0x10);
  dVar13 = dVar14;
  dVar15 = dVar14;
  dVar8 = (double)FUN_801dc57c(4);
  dVar18 = (double)fVar5;
  dVar19 = (double)fVar2;
  dVar20 = (double)FLOAT_805762e8;
  dVar22 = (double)FLOAT_80576204;
  dVar23 = (double)FLOAT_805761f4;
  dVar24 = (double)FLOAT_8057621c;
  dVar25 = (double)FLOAT_805762e4;
  dVar11 = (double)FLOAT_8057623c;
  dVar12 = (double)FLOAT_80576298;
  dVar16 = (double)FLOAT_805762d4;
  dVar17 = (double)FLOAT_805762a8;
  dVar21 = DOUBLE_80576210;
  for (iVar7 = 0; iVar7 < DAT_805709bc; iVar7 = iVar7 + 1) {
    dVar13 = (double)(float)(dVar13 + dVar16);
    dVar14 = (double)(float)(dVar14 + dVar17);
    for (iVar6 = 0; uVar4 = DAT_805709b8, iVar6 < (int)DAT_805709b8; iVar6 = iVar6 + 1) {
      dVar9 = FUN_80262b10(dVar15);
      fVar2 = (float)dVar18;
      dVar9 = dVar13 * (double)(float)dVar9;
      dVar10 = FUN_80262704(dVar15);
      fVar5 = (float)dVar19;
      dVar10 = dVar13 * (double)(float)dVar10;
      fVar1 = (float)dVar20;
      dVar15 = (double)(float)(dVar23 * (double)(float)(dVar22 / (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar4 ^ 0x80000000) - dVar21)) + dVar15
                              );
      uVar27 = FUN_801e00fc((int)uVar26);
      iVar3 = (int)((ulonglong)uVar27 >> 0x20);
      if (iVar3 != 0) {
        if ((*(int **)(iVar3 + 0xfc) != (int *)0x0) &&
           (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0xfc)), uVar4 != 0)) {
          FUN_80157f30(*(int **)(iVar3 + 0xfc));
        }
        *(undefined4 *)(iVar3 + 0xfc) = 0;
        *(undefined4 *)(iVar3 + 0x100) = 0x1a;
        *(float *)(iVar3 + 0x104) = (float)dVar25;
        *(float *)(iVar3 + 0x108) = (float)dVar24;
        *(undefined4 *)(iVar3 + 0x110) = 0;
        *(float *)(iVar3 + 0x10c) = (float)dVar22;
        *(float *)(iVar3 + 8) = (float)(dVar9 + (double)fVar2);
        *(float *)(iVar3 + 0xc) = fVar1;
        *(float *)(iVar3 + 0x10) = (float)(dVar10 + (double)fVar5);
        *(float *)(iVar3 + 0x18c) = (float)dVar14;
        *(float *)(iVar3 + 400) = (float)dVar11;
        *(float *)(iVar3 + 0x20) = (float)dVar12;
        *(undefined4 *)(iVar3 + 0x1c0) = 0x23a2;
        *(undefined4 *)(iVar3 + 0x30) = 0x80c5;
        *(float *)(iVar3 + 0x24) = (float)dVar8;
        FUN_801dc5ac(iVar3,(int *)0x0);
      }
    }
  }
  FUN_80255a48();
  return;
}



// ===== 801e24bc FUN_801e24bc =====

void FUN_801e24bc(int *param_1)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_801ddae8(param_1);
  FUN_801dc4b4(0x2395,pfVar1);
  pfVar1 = (float *)FUN_801ddae8(param_1);
  FUN_801dc4b4(0x23a0,pfVar1);
  (**(code **)(param_1[9] + 0x28))(param_1);
  return;
}



// ===== 801e251c FUN_801e251c =====

/* WARNING: Removing unreachable block (ram,0x801e265c) */
/* WARNING: Removing unreachable block (ram,0x801e252c) */

void FUN_801e251c(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  double dVar6;
  
  piVar5 = (int *)*param_1;
  uVar1 = (**(code **)(param_1[9] + 0x34))();
  (**(code **)(*piVar5 + 0x54))((double)FLOAT_80576208,piVar5,uVar1,1,0);
  (**(code **)(param_1[9] + 0x2c))(param_1);
  (**(code **)(param_1[9] + 0x30))(param_1);
  dVar6 = FUN_801ddb00(param_1,1);
  dVar6 = (double)(float)((double)FLOAT_805762ec * dVar6);
  puVar2 = (undefined4 *)FUN_801ddae8(param_1);
  iVar3 = (**(code **)(param_1[9] + 0x2c))(param_1);
  FUN_801dda74((double)FLOAT_80576200,dVar6,param_1,iVar3,puVar2,&DAT_804890c8);
  puVar2 = (undefined4 *)FUN_801ddae8(param_1);
  iVar3 = (**(code **)(param_1[9] + 0x30))(param_1);
  FUN_801dda74((double)FLOAT_80576200,dVar6,param_1,iVar3,puVar2,&DAT_804890c8);
  FUN_801dd990(dVar6,(int)param_1);
  pfVar4 = (float *)FUN_801ddae8(param_1);
  FUN_801dc4b4(0x2399,pfVar4);
  pfVar4 = (float *)FUN_801ddaf4(param_1);
  FUN_801dc4f0(pfVar4);
  return;
}



// ===== 801e2680 FUN_801e2680 =====

/* WARNING: Removing unreachable block (ram,0x801e2978) */
/* WARNING: Removing unreachable block (ram,0x801e2970) */
/* WARNING: Removing unreachable block (ram,0x801e2968) */
/* WARNING: Removing unreachable block (ram,0x801e2960) */
/* WARNING: Removing unreachable block (ram,0x801e2958) */
/* WARNING: Removing unreachable block (ram,0x801e2950) */
/* WARNING: Removing unreachable block (ram,0x801e2948) */
/* WARNING: Removing unreachable block (ram,0x801e2940) */
/* WARNING: Removing unreachable block (ram,0x801e2938) */
/* WARNING: Removing unreachable block (ram,0x801e2930) */
/* WARNING: Removing unreachable block (ram,0x801e2928) */
/* WARNING: Removing unreachable block (ram,0x801e26e0) */
/* WARNING: Removing unreachable block (ram,0x801e26d8) */
/* WARNING: Removing unreachable block (ram,0x801e26d0) */
/* WARNING: Removing unreachable block (ram,0x801e26c8) */
/* WARNING: Removing unreachable block (ram,0x801e26c0) */
/* WARNING: Removing unreachable block (ram,0x801e26b8) */
/* WARNING: Removing unreachable block (ram,0x801e26b0) */
/* WARNING: Removing unreachable block (ram,0x801e26a8) */
/* WARNING: Removing unreachable block (ram,0x801e26a0) */
/* WARNING: Removing unreachable block (ram,0x801e2698) */
/* WARNING: Removing unreachable block (ram,0x801e2690) */

void FUN_801e2680(void)

{
  int *piVar1;
  float *pfVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double in_f21;
  double dVar8;
  double in_f22;
  double in_f23;
  double in_f24;
  double dVar9;
  double in_f25;
  double dVar10;
  double in_f26;
  double dVar11;
  double in_f27;
  double dVar12;
  double in_f28;
  double dVar13;
  double in_f29;
  double dVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps21_1;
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
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  longlong local_f0;
  float local_a8;
  float fStack_a4;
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
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  piVar1 = (int *)FUN_802559f4();
  FUN_801dd9ec((int)piVar1,0);
  pfVar2 = (float *)FUN_801ddae8(piVar1);
  FUN_801dc4b4(0x239a,pfVar2);
  *(float *)(piVar1[7] + 0x18) = FLOAT_80576280;
  pfVar2 = (float *)FUN_801dda68(piVar1);
  local_100 = FLOAT_805761f0;
  local_104 = FLOAT_805761f0;
  local_108 = FLOAT_805761f0;
  FUN_802343e4(pfVar2,&local_108);
  dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
  if ((float)dVar6 <= FLOAT_805761f4) {
    dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    if (FLOAT_805761fc < (float)dVar6) {
      dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar6 = (double)(float)dVar6;
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar6 = (double)(FLOAT_805761f8 + (float)dVar6);
    }
  }
  else {
    dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    dVar6 = (double)((float)dVar6 - FLOAT_805761f8);
  }
  dVar16 = (double)FLOAT_805762f0;
  local_fc = *(float *)(*piVar1 + 0x1ec);
  local_f4 = *(float *)(*piVar1 + 500);
  dVar8 = -(double)(float)(dVar16 * (double)FLOAT_80576218 - dVar6);
  local_f8 = FLOAT_80576220;
  dVar7 = (double)FUN_801dc57c(3);
  dVar9 = (double)local_fc;
  dVar10 = (double)local_f8;
  dVar11 = (double)local_f4;
  iVar5 = 0;
  dVar12 = (double)FLOAT_80576200;
  dVar13 = (double)FLOAT_8057623c;
  dVar14 = (double)FLOAT_805762f4;
  dVar15 = (double)FLOAT_805762a8;
  dVar6 = DOUBLE_80576210;
  do {
    local_f0 = 0x4330000080000014;
    dVar8 = (double)(float)(dVar8 + (double)(float)(dVar16 / (double)(float)(4503601774854164.0 -
                                                                            dVar6)));
    puVar3 = FUN_8017748c((double)FLOAT_805761f0,-1,1);
    if (puVar3 == (undefined *)0x0) break;
    *(undefined4 *)(puVar3 + 0x124) = 0x80c5;
    *(float *)(puVar3 + 0x100) = (float)dVar9;
    *(float *)(puVar3 + 0x104) = (float)dVar10;
    *(float *)(puVar3 + 0x108) = (float)dVar11;
    *(float *)(puVar3 + 8) = (float)dVar9;
    *(float *)(puVar3 + 0xc) = (float)dVar10;
    *(float *)(puVar3 + 0x10) = (float)dVar11;
    *(undefined4 *)(puVar3 + 0x14c) = 0xb3;
    *(float *)(puVar3 + 0x144) = (float)dVar12;
    uVar4 = FUN_80040b64();
    local_f0 = (longlong)(int)(dVar14 * dVar8);
    *(uint *)(puVar3 + 0x16c) = uVar4 % 0x14;
    *(undefined4 *)(puVar3 + 0x160) = 0xcc;
    *(undefined4 *)(puVar3 + 0x154) = 0xcc;
    puVar3[0x1a4] = puVar3[0x1a4] | 0x60;
    *(float *)(puVar3 + 0x128) = (float)dVar13;
    *(short *)(puVar3 + 0x142) = (short)(int)(dVar14 * dVar8);
    *(undefined2 *)(puVar3 + 0x140) = 0xf3c7;
    *(float *)(puVar3 + 0x134) = (float)dVar15;
    *(undefined4 *)(puVar3 + 0x148) = 0xa0;
    FUN_8017975c((int)puVar3,0x23a4);
    FUN_80179718((int)puVar3,0x23a4);
    *(float *)(puVar3 + 0x130) = (float)dVar7;
    *(float *)(puVar3 + 0x24) = (float)dVar7;
    FUN_80177d54((int)puVar3,(int *)*piVar1);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x14);
  FUN_80255a40();
  return;
}



// ===== 801e29a8 FUN_801e29a8 =====

/* WARNING: Removing unreachable block (ram,0x801e2c4c) */
/* WARNING: Removing unreachable block (ram,0x801e2c44) */
/* WARNING: Removing unreachable block (ram,0x801e2c3c) */
/* WARNING: Removing unreachable block (ram,0x801e2c34) */
/* WARNING: Removing unreachable block (ram,0x801e2c2c) */
/* WARNING: Removing unreachable block (ram,0x801e2c24) */
/* WARNING: Removing unreachable block (ram,0x801e2c1c) */
/* WARNING: Removing unreachable block (ram,0x801e2c14) */
/* WARNING: Removing unreachable block (ram,0x801e2c0c) */
/* WARNING: Removing unreachable block (ram,0x801e29f8) */
/* WARNING: Removing unreachable block (ram,0x801e29f0) */
/* WARNING: Removing unreachable block (ram,0x801e29e8) */
/* WARNING: Removing unreachable block (ram,0x801e29e0) */
/* WARNING: Removing unreachable block (ram,0x801e29d8) */
/* WARNING: Removing unreachable block (ram,0x801e29d0) */
/* WARNING: Removing unreachable block (ram,0x801e29c8) */
/* WARNING: Removing unreachable block (ram,0x801e29c0) */
/* WARNING: Removing unreachable block (ram,0x801e29b8) */

void FUN_801e29a8(void)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double in_f23;
  double dVar17;
  double in_f24;
  double dVar18;
  double in_f25;
  double dVar19;
  double in_f26;
  double dVar20;
  double in_f27;
  double dVar21;
  double in_f28;
  double dVar22;
  double in_f29;
  double dVar23;
  double in_f30;
  double in_f31;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar24;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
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
  piVar7 = (int *)FUN_80255a00();
  local_c0 = 0x43300000;
  local_b8 = 0x43300000;
  FUN_801dd9ec((int)piVar7,0);
  *(float *)(piVar7[7] + 0x18) = FLOAT_80576200;
  puVar8 = (undefined4 *)FUN_801ddae8(piVar7);
  FUN_801dda74((double)FLOAT_80576200,(double)FLOAT_80576220,piVar7,0xe9,puVar8,&DAT_804890c8);
  pfVar9 = (float *)FUN_801dda54(piVar7);
  local_cc = *pfVar9;
  local_c8 = pfVar9[1];
  local_c4 = pfVar9[2];
  dVar13 = FUN_801dc33c(&local_cc);
  dVar23 = (double)FLOAT_805761f0;
  local_c8 = (float)((double)FLOAT_805762a8 + dVar13);
  dVar14 = (double)FUN_801dc57c(2);
  dVar17 = (double)FLOAT_80576204;
  dVar18 = (double)FLOAT_805761f4;
  dVar19 = (double)FLOAT_80576200;
  dVar20 = (double)FLOAT_8057621c;
  dVar21 = (double)FLOAT_805762f8;
  dVar22 = (double)FLOAT_80576298;
  dVar13 = DOUBLE_80576210;
  for (iVar12 = 0; fVar6 = local_c4, fVar5 = local_c8, fVar4 = local_cc, uVar11 = DAT_805709ac,
      iVar12 < (int)DAT_805709ac; iVar12 = iVar12 + 1) {
    dVar15 = FUN_80262b10(dVar23);
    uVar3 = DAT_805709b0;
    uStack_bc = DAT_805709b0 ^ 0x80000000;
    dVar1 = (double)(CONCAT44(local_c0,DAT_805709b0) ^ 0x80000000) - dVar13;
    dVar16 = FUN_80262704(dVar23);
    uStack_bc = uVar11 ^ 0x80000000;
    uStack_b4 = uVar3 ^ 0x80000000;
    dVar2 = (double)(CONCAT44(local_b8,uVar3) ^ 0x80000000) - dVar13;
    dVar23 = (double)(float)(dVar18 * (double)(float)(dVar17 / (double)(float)((double)(CONCAT44(
                                                  local_c0,uVar11) ^ 0x80000000) - dVar13)) + dVar23
                            );
    uVar24 = FUN_801e00fc(*piVar7);
    iVar10 = (int)((ulonglong)uVar24 >> 0x20);
    if (iVar10 != 0) {
      if ((*(int **)(iVar10 + 0xe4) != (int *)0x0) &&
         (uVar11 = FUN_80320fe4(*(int **)(iVar10 + 0xe4)), uVar11 != 0)) {
        FUN_80157f30(*(int **)(iVar10 + 0xe4));
      }
      *(undefined4 *)(iVar10 + 0xe4) = 0;
      uVar11 = DAT_805709b4;
      *(undefined4 *)(iVar10 + 0xe8) = 0xf7;
      uStack_b4 = uVar11 ^ 0x80000000;
      *(float *)(iVar10 + 0xec) = (float)dVar19;
      *(float *)(iVar10 + 0xf0) = (float)dVar20;
      *(undefined4 *)(iVar10 + 0xf8) = 0;
      *(float *)(iVar10 + 0xf4) = (float)dVar17;
      *(float *)(iVar10 + 8) = (float)dVar1 * (float)dVar15 + fVar4;
      *(float *)(iVar10 + 0xc) = fVar5;
      *(float *)(iVar10 + 0x10) = (float)dVar2 * (float)dVar16 + fVar6;
      *(float *)(iVar10 + 0x18c) =
           (float)((double)(CONCAT44(local_b8,uVar11) ^ 0x80000000) - dVar13);
      *(float *)(iVar10 + 400) = (float)dVar21;
      *(float *)(iVar10 + 0x20) = (float)dVar22;
      *(undefined4 *)(iVar10 + 0x1c0) = 0x239d;
      *(undefined4 *)(iVar10 + 0x30) = 0x8080c5;
      *(float *)(iVar10 + 0x24) = (float)dVar14;
      FUN_801dc5ac(iVar10,(int *)*piVar7);
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 801e2c7c FUN_801e2c7c =====

/* WARNING: Removing unreachable block (ram,0x801e30cc) */
/* WARNING: Removing unreachable block (ram,0x801e30c4) */
/* WARNING: Removing unreachable block (ram,0x801e30bc) */
/* WARNING: Removing unreachable block (ram,0x801e30b4) */
/* WARNING: Removing unreachable block (ram,0x801e30ac) */
/* WARNING: Removing unreachable block (ram,0x801e30a4) */
/* WARNING: Removing unreachable block (ram,0x801e309c) */
/* WARNING: Removing unreachable block (ram,0x801e3094) */
/* WARNING: Removing unreachable block (ram,0x801e308c) */
/* WARNING: Removing unreachable block (ram,0x801e3084) */
/* WARNING: Removing unreachable block (ram,0x801e307c) */
/* WARNING: Removing unreachable block (ram,0x801e3074) */
/* WARNING: Removing unreachable block (ram,0x801e306c) */
/* WARNING: Removing unreachable block (ram,0x801e2cec) */
/* WARNING: Removing unreachable block (ram,0x801e2ce4) */
/* WARNING: Removing unreachable block (ram,0x801e2cdc) */
/* WARNING: Removing unreachable block (ram,0x801e2cd4) */
/* WARNING: Removing unreachable block (ram,0x801e2ccc) */
/* WARNING: Removing unreachable block (ram,0x801e2cc4) */
/* WARNING: Removing unreachable block (ram,0x801e2cbc) */
/* WARNING: Removing unreachable block (ram,0x801e2cb4) */
/* WARNING: Removing unreachable block (ram,0x801e2cac) */
/* WARNING: Removing unreachable block (ram,0x801e2ca4) */
/* WARNING: Removing unreachable block (ram,0x801e2c9c) */
/* WARNING: Removing unreachable block (ram,0x801e2c94) */
/* WARNING: Removing unreachable block (ram,0x801e2c8c) */

void FUN_801e2c7c(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double in_f19;
  double dVar20;
  double in_f20;
  double dVar21;
  double in_f21;
  double dVar22;
  double in_f22;
  double dVar23;
  double in_f23;
  double dVar24;
  double in_f24;
  double in_f25;
  double in_f26;
  double dVar25;
  double in_f27;
  double dVar26;
  double in_f28;
  double dVar27;
  double in_f29;
  double dVar28;
  double in_f30;
  double dVar29;
  double in_f31;
  double dVar30;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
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
  undefined8 uVar31;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_118;
  uint uStack_114;
  undefined4 local_110;
  uint uStack_10c;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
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
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  piVar9 = (int *)FUN_802559ec();
  local_118 = 0x43300000;
  local_110 = 0x43300000;
  FUN_801dc4b4(0x239b,(float *)0x0);
  FUN_801dd9ec((int)piVar9,0);
  *(float *)(piVar9[7] + 0x18) = FLOAT_80576204;
  puVar10 = (undefined4 *)FUN_801ddae8(piVar9);
  FUN_801dda74((double)FLOAT_80576200,(double)FLOAT_80576220,piVar9,0x51,puVar10,&DAT_804890c8);
  puVar10 = (undefined4 *)FUN_801ddae8(piVar9);
  FUN_801dda74((double)FLOAT_80576218,(double)FLOAT_805762ac,piVar9,0x9a,puVar10,&DAT_804890c8);
  pfVar11 = (float *)FUN_801dda54(piVar9);
  local_128 = *pfVar11;
  local_124 = pfVar11[1];
  local_120 = pfVar11[2];
  dVar16 = FUN_801dc33c(&local_128);
  local_124 = (float)dVar16;
  dVar24 = (double)FLOAT_805761f0;
  dVar17 = (double)FUN_801dc57c(1);
  dVar28 = (double)FLOAT_80576200;
  dVar25 = (double)FLOAT_80576220;
  uVar15 = 0;
  dVar26 = (double)FLOAT_80576204;
  dVar27 = (double)FLOAT_805761f4;
  dVar29 = (double)FLOAT_8057621c;
  dVar30 = (double)FLOAT_805762e4;
  dVar20 = (double)FLOAT_805761f0;
  dVar21 = (double)FLOAT_80576208;
  dVar22 = (double)FLOAT_8057623c;
  dVar16 = DOUBLE_80576210;
  for (iVar14 = 0; fVar8 = local_120, fVar7 = local_128, uVar13 = DAT_805709a0,
      iVar14 < (int)DAT_805709a0; iVar14 = iVar14 + 1) {
    uStack_114 = uVar15 ^ 0x80000000;
    dVar1 = (double)local_124 + dVar25;
    dVar23 = (double)(FLOAT_805709a8 +
                     (float)((double)(CONCAT44(local_118,uVar15) ^ 0x80000000) - dVar16));
    dVar18 = FUN_80262b10(dVar24);
    uVar6 = DAT_805709a4;
    uStack_10c = DAT_805709a4 ^ 0x80000000;
    dVar2 = (double)(CONCAT44(local_110,DAT_805709a4) ^ 0x80000000) - dVar16;
    dVar19 = FUN_80262704(dVar24);
    uStack_10c = uVar13 ^ 0x80000000;
    uStack_114 = uVar6 ^ 0x80000000;
    dVar3 = (double)(CONCAT44(local_118,uVar6) ^ 0x80000000) - dVar16;
    dVar24 = (double)(float)(dVar27 * (double)(float)(dVar26 / (double)(float)((double)(CONCAT44(
                                                  local_110,uVar13) ^ 0x80000000) - dVar16)) +
                            dVar24);
    uVar31 = FUN_801e00fc(*piVar9);
    iVar12 = (int)((ulonglong)uVar31 >> 0x20);
    if (iVar12 != 0) {
      if ((*(int **)(iVar12 + 0xe4) != (int *)0x0) &&
         (uVar13 = FUN_80320fe4(*(int **)(iVar12 + 0xe4)), uVar13 != 0)) {
        FUN_80157f30(*(int **)(iVar12 + 0xe4));
      }
      *(undefined4 *)(iVar12 + 0xe4) = 0;
      *(undefined4 *)(iVar12 + 0xe8) = 0x56;
      *(float *)(iVar12 + 0xec) = (float)dVar28;
      *(float *)(iVar12 + 0xf0) = (float)dVar23;
      *(undefined4 *)(iVar12 + 0xf8) = 0;
      *(float *)(iVar12 + 0xf4) = (float)dVar26;
      if ((*(int **)(iVar12 + 0xfc) != (int *)0x0) &&
         (uVar13 = FUN_80320fe4(*(int **)(iVar12 + 0xfc)), uVar13 != 0)) {
        FUN_80157f30(*(int **)(iVar12 + 0xfc));
      }
      *(undefined4 *)(iVar12 + 0xfc) = 0;
      *(undefined4 *)(iVar12 + 0x100) = 0x22;
      *(float *)(iVar12 + 0x104) = (float)dVar28;
      *(float *)(iVar12 + 0x108) = (float)dVar29;
      *(undefined4 *)(iVar12 + 0x110) = 0;
      *(float *)(iVar12 + 0x10c) = (float)dVar26;
      if ((*(int **)(iVar12 + 0x114) != (int *)0x0) &&
         (uVar13 = FUN_80320fe4(*(int **)(iVar12 + 0x114)), uVar13 != 0)) {
        FUN_80157f30(*(int **)(iVar12 + 0x114));
      }
      *(undefined4 *)(iVar12 + 0x114) = 0;
      *(undefined4 *)(iVar12 + 0x118) = 0x7f;
      *(float *)(iVar12 + 0x11c) = (float)dVar30;
      *(float *)(iVar12 + 0x120) = (float)dVar29;
      *(undefined4 *)(iVar12 + 0x128) = 0;
      *(float *)(iVar12 + 0x124) = (float)dVar26;
      if ((*(int **)(iVar12 + 300) != (int *)0x0) &&
         (uVar13 = FUN_80320fe4(*(int **)(iVar12 + 300)), uVar13 != 0)) {
        FUN_80157f30(*(int **)(iVar12 + 300));
      }
      *(undefined4 *)(iVar12 + 300) = 0;
      *(undefined4 *)(iVar12 + 0x130) = 0x80;
      *(float *)(iVar12 + 0x134) = (float)dVar26;
      *(float *)(iVar12 + 0x138) = (float)dVar29;
      *(undefined4 *)(iVar12 + 0x140) = 0;
      *(float *)(iVar12 + 0x13c) = (float)dVar26;
      *(float *)(iVar12 + 8) = (float)dVar2 * (float)dVar18 + fVar7;
      *(float *)(iVar12 + 0xc) = (float)dVar1;
      *(float *)(iVar12 + 0x10) = (float)dVar3 * (float)dVar19 + fVar8;
      uVar5 = DAT_80489130;
      uVar4 = DAT_8048912c;
      *(undefined4 *)(iVar12 + 0x174) = DAT_80489128;
      *(undefined4 *)(iVar12 + 0x178) = uVar4;
      *(undefined4 *)(iVar12 + 0x17c) = uVar5;
      *(float *)(iVar12 + 0x168) = (float)dVar20;
      *(float *)(iVar12 + 0x16c) = (float)dVar21;
      *(float *)(iVar12 + 0x170) = (float)dVar20;
      *(float *)(iVar12 + 0x184) = (float)dVar22;
      *(float *)(iVar12 + 0x18c) = (float)dVar23;
      *(undefined4 *)(iVar12 + 0x1bc) = 0x239c;
      *(undefined4 *)(iVar12 + 0x30) = 0x2080c5;
      *(float *)(iVar12 + 0x24) = (float)dVar17;
      FUN_801dc5ac(iVar12,(int *)*piVar9);
    }
    uVar15 = uVar15 + 7;
  }
  FUN_80255a38();
  return;
}



// ===== 801e30fc FUN_801e30fc =====

/* WARNING: Removing unreachable block (ram,0x801e3400) */
/* WARNING: Removing unreachable block (ram,0x801e33f8) */
/* WARNING: Removing unreachable block (ram,0x801e33f0) */
/* WARNING: Removing unreachable block (ram,0x801e33e8) */
/* WARNING: Removing unreachable block (ram,0x801e33e0) */
/* WARNING: Removing unreachable block (ram,0x801e33d8) */
/* WARNING: Removing unreachable block (ram,0x801e33d0) */
/* WARNING: Removing unreachable block (ram,0x801e33c8) */
/* WARNING: Removing unreachable block (ram,0x801e33c0) */
/* WARNING: Removing unreachable block (ram,0x801e33b8) */
/* WARNING: Removing unreachable block (ram,0x801e3154) */
/* WARNING: Removing unreachable block (ram,0x801e314c) */
/* WARNING: Removing unreachable block (ram,0x801e3144) */
/* WARNING: Removing unreachable block (ram,0x801e313c) */
/* WARNING: Removing unreachable block (ram,0x801e3134) */
/* WARNING: Removing unreachable block (ram,0x801e312c) */
/* WARNING: Removing unreachable block (ram,0x801e3124) */
/* WARNING: Removing unreachable block (ram,0x801e311c) */
/* WARNING: Removing unreachable block (ram,0x801e3114) */
/* WARNING: Removing unreachable block (ram,0x801e310c) */

void FUN_801e30fc(void)

{
  int *piVar1;
  float *pfVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double in_f22;
  double dVar9;
  double in_f23;
  double in_f24;
  double dVar10;
  double in_f25;
  double dVar11;
  double in_f26;
  double dVar12;
  double in_f27;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double dVar15;
  double in_f30;
  double dVar16;
  double in_f31;
  double dVar17;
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
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  longlong local_e0;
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
  piVar1 = (int *)FUN_802559f4();
  FUN_801dd9ec((int)piVar1,0);
  pfVar2 = (float *)FUN_801ddae8(piVar1);
  FUN_801dc4b4(0x239a,pfVar2);
  *(float *)(piVar1[7] + 0x18) = FLOAT_80576280;
  pfVar2 = (float *)FUN_801dda68(piVar1);
  local_f0 = FLOAT_805761f0;
  local_f4 = FLOAT_805761f0;
  local_f8 = FLOAT_805761f0;
  FUN_802343e4(pfVar2,&local_f8);
  dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
  if ((float)dVar7 <= FLOAT_805761f4) {
    dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
    if (FLOAT_805761fc < (float)dVar7) {
      dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
      dVar7 = (double)(float)dVar7;
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
      dVar7 = (double)(FLOAT_805761f8 + (float)dVar7);
    }
  }
  else {
    dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
    dVar7 = (double)((float)dVar7 - FLOAT_805761f8);
  }
  dVar17 = (double)FLOAT_80576200;
  uVar3 = FUN_8025bbd4();
  pfVar2 = (float *)FUN_801ddaf4(piVar1);
  local_ec = *pfVar2;
  local_e4 = pfVar2[2];
  iVar6 = 0;
  local_e8 = pfVar2[1] - FLOAT_8057623c;
  dVar9 = -(double)(float)(dVar17 * (double)FLOAT_80576218 - dVar7);
  dVar11 = (double)local_e8;
  dVar10 = (double)local_ec;
  dVar12 = (double)local_e4;
  dVar13 = (double)FLOAT_80576204;
  dVar14 = (double)FLOAT_805762fc;
  dVar15 = (double)FLOAT_805762f4;
  dVar16 = (double)FLOAT_80576228;
  dVar7 = DOUBLE_80576210;
  do {
    local_e0 = 0x433000008000000a;
    dVar9 = (double)(float)(dVar9 + (double)(float)(dVar17 / (double)(float)(4503601774854154.0 -
                                                                            dVar7)));
    puVar4 = FUN_8017748c((double)FLOAT_805761f0,-1,1);
    if (puVar4 == (undefined *)0x0) break;
    if ((uVar3 & 1 ^ uVar3 >> 0x1f) != uVar3 >> 0x1f) {
      uVar5 = FUN_80040b64();
      *(uint *)(puVar4 + 0x16c) = uVar5 % 0x14;
    }
    *(undefined4 *)(puVar4 + 0x124) = 0x1080c5;
    *(float *)(puVar4 + 0x100) = (float)dVar10;
    local_e0 = (longlong)(int)(dVar15 * dVar9);
    *(float *)(puVar4 + 0x104) = (float)dVar11;
    *(float *)(puVar4 + 0x108) = (float)dVar12;
    *(float *)(puVar4 + 8) = (float)dVar10;
    *(float *)(puVar4 + 0xc) = (float)dVar11;
    *(float *)(puVar4 + 0x10) = (float)dVar12;
    *(undefined4 *)(puVar4 + 0x14c) = 0x13;
    *(float *)(puVar4 + 0x144) = (float)dVar13;
    *(undefined4 *)(puVar4 + 0x160) = 0x1a;
    *(undefined4 *)(puVar4 + 0x154) = 0x1a;
    puVar4[0x1a4] = puVar4[0x1a4] | 0x60;
    *(float *)(puVar4 + 0x128) = (float)dVar14;
    *(short *)(puVar4 + 0x142) = (short)(int)(dVar15 * dVar9);
    *(float *)(puVar4 + 0x134) = (float)dVar16;
    *(undefined4 *)(puVar4 + 0x148) = 0xa0;
    FUN_8017975c((int)puVar4,0x23a3);
    FUN_80179718((int)puVar4,0x23a3);
    dVar8 = (double)FUN_801dc57c(0);
    *(float *)(puVar4 + 0x130) = (float)dVar8;
    *(float *)(puVar4 + 0x24) = (float)dVar8;
    FUN_80177d54((int)puVar4,(int *)*piVar1);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 10);
  FUN_80255a40();
  return;
}



// ===== 801e347c FUN_801e347c =====

void FUN_801e347c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint uStack_14;
  longlong local_10;
  
  FUN_801dc4b4(*(int *)(param_1 + 0x1bc),(float *)(param_1 + 8));
  iVar9 = *(int *)(param_1 + 0x130);
  if (-1 < iVar9) {
    if ((&DAT_8035616c)[iVar9] == 0) {
      iVar9 = FUN_800d782c(iVar9,(undefined4 *)(param_1 + 8),(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    else {
      local_24 = *(undefined4 *)(param_1 + 8);
      local_20 = *(undefined4 *)(param_1 + 0xc);
      local_1c = *(undefined4 *)(param_1 + 0x10);
      iVar9 = FUN_800d7758(*(undefined4 *)(param_1 + 0x130),&local_24,(float *)&DAT_804890c8,
                           &DAT_804b15c0);
    }
    if (iVar9 != 0) {
      if (FLOAT_8057622c != *(float *)(param_1 + 0x138)) {
        uStack_14 = FUN_8003c9c8();
        uStack_14 = uStack_14 ^ 0x80000000;
        local_18 = 0x43300000;
        iVar1 = (int)(*(float *)(param_1 + 0x138) /
                     (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80576210));
        local_10 = (longlong)iVar1;
        FUN_80157f28(iVar9,iVar1);
      }
      *(undefined4 *)(iVar9 + 0x20) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x24) = 0;
      *(int *)(param_1 + 300) = iVar9;
    }
  }
  piVar11 = *(int **)(param_1 + 0x114);
  if ((piVar11 != (int *)0x0) && (uVar10 = FUN_80320fe4(piVar11), uVar10 != 0)) {
    FUN_80157e6c(piVar11);
  }
  if ((*(int **)(param_1 + 0x114) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0x114)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0x114));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(float *)(param_1 + 0x11c) = fVar4;
  *(float *)(param_1 + 0x120) = fVar6;
  *(float *)(param_1 + 0x124) = fVar5;
  *(undefined4 *)(param_1 + 0x128) = 0;
  if (*(int *)(param_1 + 0x1a8) != 0) {
    FUN_8006ff00(param_1);
  }
  if (*(code **)(param_1 + 0x1b0) != (code *)0x0) {
    (**(code **)(param_1 + 0x1b0))(param_1,*(undefined4 *)(param_1 + 0x1b8));
  }
  if ((*(int **)(param_1 + 0xe4) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0xe4)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xe4));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
  *(float *)(param_1 + 0xec) = fVar4;
  *(float *)(param_1 + 0xf0) = fVar6;
  *(float *)(param_1 + 0xf4) = fVar5;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if ((*(int **)(param_1 + 0xfc) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0xfc)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xfc));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
  *(float *)(param_1 + 0x104) = fVar4;
  *(float *)(param_1 + 0x108) = fVar6;
  *(float *)(param_1 + 0x10c) = fVar5;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if ((*(int **)(param_1 + 0x114) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0x114)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0x114));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(float *)(param_1 + 0x11c) = fVar4;
  *(float *)(param_1 + 0x120) = fVar6;
  *(float *)(param_1 + 0x124) = fVar5;
  *(undefined4 *)(param_1 + 0x128) = 0;
  if ((*(int **)(param_1 + 0x144) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0x144)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0x144));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  *(float *)(param_1 + 0x14c) = FLOAT_80576200;
  fVar4 = FLOAT_805761f0;
  *(float *)(param_1 + 0x150) = fVar6;
  fVar6 = FLOAT_80576220;
  *(undefined4 *)(param_1 + 0x144) = 0;
  fVar7 = FLOAT_80576224;
  *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  fVar8 = FLOAT_80576228;
  *(float *)(param_1 + 0x154) = fVar5;
  *(undefined4 *)(param_1 + 0x158) = 0;
  uVar3 = DAT_804890dc;
  uVar2 = DAT_804890d8;
  *(undefined4 *)(param_1 + 0x174) = DAT_804890d4;
  *(undefined4 *)(param_1 + 0x178) = uVar2;
  *(undefined4 *)(param_1 + 0x17c) = uVar3;
  uVar3 = DAT_804890d0;
  uVar2 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x15c) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x160) = uVar2;
  *(undefined4 *)(param_1 + 0x164) = uVar3;
  uVar3 = DAT_804890d0;
  uVar2 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x168) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x16c) = uVar2;
  *(undefined4 *)(param_1 + 0x170) = uVar3;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(float *)(param_1 + 0x184) = fVar4;
  *(float *)(param_1 + 0x188) = fVar4;
  *(float *)(param_1 + 0x18c) = fVar4;
  *(float *)(param_1 + 400) = fVar6;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 1;
  *(float *)(param_1 + 0x194) = fVar7;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(float *)(param_1 + 0x20) = fVar8;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c0) = 0xffffffff;
  return;
}



// ===== 801e3864 FUN_801e3864 =====

void FUN_801e3864(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint uStack_14;
  longlong local_10;
  
  FUN_801dc4b4(*(int *)(param_1 + 0x1bc),(float *)(param_1 + 8));
  iVar9 = *(int *)(param_1 + 0x130);
  if (-1 < iVar9) {
    if ((&DAT_8035616c)[iVar9] == 0) {
      iVar9 = FUN_800d782c(iVar9,(undefined4 *)(param_1 + 8),(float *)&DAT_804890c8,&DAT_804b15c0);
    }
    else {
      local_24 = *(undefined4 *)(param_1 + 8);
      local_20 = *(undefined4 *)(param_1 + 0xc);
      local_1c = *(undefined4 *)(param_1 + 0x10);
      iVar9 = FUN_800d7758(*(undefined4 *)(param_1 + 0x130),&local_24,(float *)&DAT_804890c8,
                           &DAT_804b15c0);
    }
    if (iVar9 != 0) {
      if (FLOAT_8057622c != *(float *)(param_1 + 0x138)) {
        uStack_14 = FUN_8003c9c8();
        uStack_14 = uStack_14 ^ 0x80000000;
        local_18 = 0x43300000;
        iVar1 = (int)(*(float *)(param_1 + 0x138) /
                     (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80576210));
        local_10 = (longlong)iVar1;
        FUN_80157f28(iVar9,iVar1);
      }
      *(undefined4 *)(iVar9 + 0x20) = 0xffffffff;
      *(undefined4 *)(iVar9 + 0x24) = 0;
      *(int *)(param_1 + 300) = iVar9;
    }
  }
  piVar11 = *(int **)(param_1 + 0x114);
  if ((piVar11 != (int *)0x0) && (uVar10 = FUN_80320fe4(piVar11), uVar10 != 0)) {
    FUN_80157e6c(piVar11);
  }
  if ((*(int **)(param_1 + 0x114) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0x114)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0x114));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(float *)(param_1 + 0x11c) = fVar4;
  *(float *)(param_1 + 0x120) = fVar6;
  *(float *)(param_1 + 0x124) = fVar5;
  *(undefined4 *)(param_1 + 0x128) = 0;
  if (*(code **)(param_1 + 0x1b4) != (code *)0x0) {
    (**(code **)(param_1 + 0x1b4))(param_1,*(undefined4 *)(param_1 + 0x1b8));
  }
  if (*(int *)(param_1 + 0x1a8) != 0) {
    FUN_8006ff00(param_1);
  }
  if (*(code **)(param_1 + 0x1b0) != (code *)0x0) {
    (**(code **)(param_1 + 0x1b0))(param_1,*(undefined4 *)(param_1 + 0x1b8));
  }
  if ((*(int **)(param_1 + 0xe4) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0xe4)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xe4));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
  *(float *)(param_1 + 0xec) = fVar4;
  *(float *)(param_1 + 0xf0) = fVar6;
  *(float *)(param_1 + 0xf4) = fVar5;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if ((*(int **)(param_1 + 0xfc) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0xfc)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0xfc));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
  *(float *)(param_1 + 0x104) = fVar4;
  *(float *)(param_1 + 0x108) = fVar6;
  *(float *)(param_1 + 0x10c) = fVar5;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if ((*(int **)(param_1 + 0x114) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0x114)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0x114));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  fVar4 = FLOAT_80576200;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(float *)(param_1 + 0x11c) = fVar4;
  *(float *)(param_1 + 0x120) = fVar6;
  *(float *)(param_1 + 0x124) = fVar5;
  *(undefined4 *)(param_1 + 0x128) = 0;
  if ((*(int **)(param_1 + 0x144) != (int *)0x0) &&
     (uVar10 = FUN_80320fe4(*(int **)(param_1 + 0x144)), uVar10 != 0)) {
    FUN_80157f30(*(int **)(param_1 + 0x144));
  }
  fVar6 = FLOAT_8057621c;
  fVar5 = FLOAT_80576204;
  *(float *)(param_1 + 0x14c) = FLOAT_80576200;
  fVar4 = FLOAT_805761f0;
  *(float *)(param_1 + 0x150) = fVar6;
  fVar6 = FLOAT_80576220;
  *(undefined4 *)(param_1 + 0x144) = 0;
  fVar7 = FLOAT_80576224;
  *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  fVar8 = FLOAT_80576228;
  *(float *)(param_1 + 0x154) = fVar5;
  *(undefined4 *)(param_1 + 0x158) = 0;
  uVar3 = DAT_804890dc;
  uVar2 = DAT_804890d8;
  *(undefined4 *)(param_1 + 0x174) = DAT_804890d4;
  *(undefined4 *)(param_1 + 0x178) = uVar2;
  *(undefined4 *)(param_1 + 0x17c) = uVar3;
  uVar3 = DAT_804890d0;
  uVar2 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x15c) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x160) = uVar2;
  *(undefined4 *)(param_1 + 0x164) = uVar3;
  uVar3 = DAT_804890d0;
  uVar2 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x168) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x16c) = uVar2;
  *(undefined4 *)(param_1 + 0x170) = uVar3;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(float *)(param_1 + 0x184) = fVar4;
  *(float *)(param_1 + 0x188) = fVar4;
  *(float *)(param_1 + 0x18c) = fVar4;
  *(float *)(param_1 + 400) = fVar6;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 1;
  *(float *)(param_1 + 0x194) = fVar7;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(float *)(param_1 + 0x20) = fVar8;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c0) = 0xffffffff;
  return;
}



// ===== 801e3c6c FUN_801e3c6c =====

/* WARNING: Removing unreachable block (ram,0x801e5078) */
/* WARNING: Removing unreachable block (ram,0x801e5070) */
/* WARNING: Removing unreachable block (ram,0x801e5068) */
/* WARNING: Removing unreachable block (ram,0x801e5060) */
/* WARNING: Removing unreachable block (ram,0x801e3c94) */
/* WARNING: Removing unreachable block (ram,0x801e3c8c) */
/* WARNING: Removing unreachable block (ram,0x801e3c84) */
/* WARNING: Removing unreachable block (ram,0x801e3c7c) */

void FUN_801e3c6c(void)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  double dVar19;
  double in_f28;
  double dVar20;
  double in_f29;
  double in_f30;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  int local_1c8 [4];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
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
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  longlong local_78;
  longlong local_70;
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
  iVar11 = FUN_80255a04();
  local_88 = 0x43300000;
  local_80 = 0x43300000;
  if (*(int *)(iVar11 + 0x1a0) == 0) goto LAB_801e5060;
  uVar12 = FUN_8003c9c8();
  uStack_84 = uVar12 ^ 0x80000000;
  fVar2 = *(float *)(iVar11 + 0x188) +
          (float)((double)(CONCAT44(local_88,uVar12) ^ 0x80000000) - DOUBLE_80576210);
  dVar20 = (double)fVar2;
  *(float *)(iVar11 + 0x188) = fVar2;
  if (*(int *)(iVar11 + 0x1ac) == 0) {
    if ((double)*(float *)(iVar11 + 0x18c) <= dVar20) {
      *(undefined4 *)(iVar11 + 0x30) = *(undefined4 *)(iVar11 + 0x19c);
      *(undefined4 *)(iVar11 + 0x19c) = 0;
      if ((-1 < *(int *)(iVar11 + 0xe8)) && (*(int *)(iVar11 + 0xf8) != 0)) {
        uVar12 = FUN_8003c9c8();
        uStack_84 = uVar12 ^ 0x80000000;
        iVar13 = (int)(dVar20 / (double)*(float *)(iVar11 + 0xf4));
        local_70 = (longlong)iVar13;
        iVar1 = (int)((double)(float)(dVar20 - (double)(float)((double)(CONCAT44(local_88,uVar12) ^
                                                                       0x80000000) - DOUBLE_80576210
                                                              )) / (double)*(float *)(iVar11 + 0xf4)
                     );
        local_78 = (longlong)iVar1;
        if (iVar13 != iVar1) {
          if ((&DAT_8035616c)[*(int *)(iVar11 + 0xe8)] == 0) {
            iVar13 = FUN_800d782c(*(int *)(iVar11 + 0xe8),(undefined4 *)(iVar11 + 8),
                                  (float *)&DAT_804890c8,&DAT_804b15c0);
          }
          else {
            local_b0 = *(undefined4 *)(iVar11 + 8);
            local_ac = *(undefined4 *)(iVar11 + 0xc);
            local_a8 = *(undefined4 *)(iVar11 + 0x10);
            iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0xe8),&local_b0,(float *)&DAT_804890c8,
                                  &DAT_804b15c0);
          }
          if (iVar13 != 0) {
            if (FLOAT_8057622c != *(float *)(iVar11 + 0xf0)) {
              uVar12 = FUN_8003c9c8();
              uStack_7c = uVar12 ^ 0x80000000;
              iVar1 = (int)(*(float *)(iVar11 + 0xf0) /
                           (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) -
                                  DOUBLE_80576210));
              local_70 = (longlong)iVar1;
              FUN_80157f28(iVar13,iVar1);
            }
            *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
            *(undefined4 *)(iVar13 + 0x24) = 0;
            *(int *)(iVar11 + 0xe4) = iVar13;
          }
        }
      }
      local_f0 = FLOAT_805761f0;
      *(undefined4 *)(iVar11 + 0x1ac) = 1;
      local_f4 = local_f0;
      local_f8 = local_f0;
      pfVar15 = *(float **)(iVar11 + 0x180);
      if (pfVar15 == (float *)0x0) {
LAB_801e4108:
        local_f8 = *(float *)(iVar11 + 0x174);
        bVar3 = false;
        local_f4 = *(float *)(iVar11 + 0x178);
        local_f0 = *(float *)(iVar11 + 0x17c);
        if (((FLOAT_805761f0 == local_f8) && (FLOAT_805761f0 == local_f4)) &&
           (FLOAT_805761f0 == local_f0)) {
          bVar3 = true;
        }
        local_d4 = local_f8;
        local_d0 = local_f4;
        local_cc = local_f0;
        if (!bVar3) {
          bVar3 = false;
          if (((FLOAT_805761f0 == local_f8) && (FLOAT_805761f0 == local_f4)) &&
             (FLOAT_805761f0 == local_f0)) {
            bVar3 = true;
          }
          if (!bVar3) {
            FUN_802343e4(&local_f8,&local_f8);
          }
        }
      }
      else {
        local_ec = *(float *)(iVar11 + 0x174);
        local_e8 = *(float *)(iVar11 + 0x178);
        local_e4 = *(float *)(iVar11 + 0x17c);
        if ((FLOAT_80576304 <= ABS(local_ec - DAT_804890d4) ||
            FLOAT_80576304 <= ABS(local_e8 - DAT_804890d8)) ||
            FLOAT_80576304 <= ABS(local_e4 - DAT_804890dc)) goto LAB_801e4108;
        local_e0 = *pfVar15;
        local_dc = pfVar15[1];
        local_d8 = pfVar15[2];
        FUN_802343a4(&local_e0,(float *)(iVar11 + 8),&local_e0);
        bVar3 = false;
        local_f8 = local_e0;
        local_f4 = local_dc;
        local_f0 = local_d8;
        if (((FLOAT_805761f0 == local_e0) && (FLOAT_805761f0 == local_dc)) &&
           (FLOAT_805761f0 == local_d8)) {
          bVar3 = true;
        }
        if (!bVar3) {
          FUN_802343e4(&local_f8,&local_f8);
        }
      }
      FUN_802343c8((double)*(float *)(iVar11 + 0x184),&local_f8,&local_f8);
      local_c8 = local_f8;
      local_c4 = local_f4;
      iVar13 = *(int *)(iVar11 + 0x100);
      local_c0 = local_f0;
      *(float *)(iVar11 + 0x15c) = local_f8;
      *(float *)(iVar11 + 0x160) = local_f4;
      *(float *)(iVar11 + 0x164) = local_f0;
      if (-1 < iVar13) {
        if ((&DAT_8035616c)[iVar13] == 0) {
          iVar13 = FUN_800d782c(iVar13,(undefined4 *)(iVar11 + 8),(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        else {
          local_a4 = *(undefined4 *)(iVar11 + 8);
          local_a0 = *(undefined4 *)(iVar11 + 0xc);
          local_9c = *(undefined4 *)(iVar11 + 0x10);
          iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x100),&local_a4,(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        if (iVar13 != 0) {
          if (FLOAT_8057622c != *(float *)(iVar11 + 0x108)) {
            uVar12 = FUN_8003c9c8();
            uStack_84 = uVar12 ^ 0x80000000;
            iVar1 = (int)(*(float *)(iVar11 + 0x108) /
                         (float)((double)(CONCAT44(local_88,uVar12) ^ 0x80000000) - DOUBLE_80576210)
                         );
            local_70 = (longlong)iVar1;
            FUN_80157f28(iVar13,iVar1);
          }
          *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar13 + 0x24) = 0;
          *(int *)(iVar11 + 0xfc) = iVar13;
        }
      }
      iVar13 = *(int *)(iVar11 + 0x118);
      if (-1 < iVar13) {
        if ((&DAT_8035616c)[iVar13] == 0) {
          iVar13 = FUN_800d782c(iVar13,(undefined4 *)(iVar11 + 8),(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        else {
          local_98 = *(undefined4 *)(iVar11 + 8);
          local_94 = *(undefined4 *)(iVar11 + 0xc);
          local_90 = *(undefined4 *)(iVar11 + 0x10);
          iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x118),&local_98,(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        if (iVar13 != 0) {
          if (FLOAT_8057622c != *(float *)(iVar11 + 0x120)) {
            uVar12 = FUN_8003c9c8();
            uStack_7c = uVar12 ^ 0x80000000;
            iVar1 = (int)(*(float *)(iVar11 + 0x120) /
                         (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) - DOUBLE_80576210)
                         );
            local_70 = (longlong)iVar1;
            FUN_80157f28(iVar13,iVar1);
          }
          *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar13 + 0x24) = 0;
          *(int *)(iVar11 + 0x114) = iVar13;
        }
      }
      FUN_801dc4b4(*(int *)(iVar11 + 0x1c0),(float *)(iVar11 + 8));
    }
    else {
      uVar12 = FUN_8003c9c8();
      uStack_7c = uVar12 ^ 0x80000000;
      if (-1 < *(int *)(iVar11 + 0xe8)) {
        if (*(float *)(iVar11 + 0x188) ==
            (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) - DOUBLE_80576210)) {
LAB_801e3d98:
          if ((&DAT_8035616c)[*(int *)(iVar11 + 0xe8)] == 0) {
            iVar13 = FUN_800d782c(*(int *)(iVar11 + 0xe8),(undefined4 *)(iVar11 + 8),
                                  (float *)&DAT_804890c8,&DAT_804b15c0);
          }
          else {
            local_bc = *(undefined4 *)(iVar11 + 8);
            local_b8 = *(undefined4 *)(iVar11 + 0xc);
            local_b4 = *(undefined4 *)(iVar11 + 0x10);
            iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0xe8),&local_bc,(float *)&DAT_804890c8,
                                  &DAT_804b15c0);
          }
          if (iVar13 != 0) {
            if (FLOAT_8057622c != *(float *)(iVar11 + 0xf0)) {
              uVar12 = FUN_8003c9c8();
              uStack_7c = uVar12 ^ 0x80000000;
              iVar1 = (int)(*(float *)(iVar11 + 0xf0) /
                           (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) -
                                  DOUBLE_80576210));
              local_70 = (longlong)iVar1;
              FUN_80157f28(iVar13,iVar1);
            }
            *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
            *(undefined4 *)(iVar13 + 0x24) = 0;
            *(int *)(iVar11 + 0xe4) = iVar13;
          }
        }
        else if (*(int *)(iVar11 + 0xf8) != 0) {
          dVar20 = (double)*(float *)(iVar11 + 0x188);
          uVar12 = FUN_8003c9c8();
          uStack_84 = uVar12 ^ 0x80000000;
          iVar13 = (int)(dVar20 / (double)*(float *)(iVar11 + 0xf4));
          local_78 = (longlong)iVar13;
          iVar1 = (int)((double)(float)(dVar20 - (double)(float)((double)(CONCAT44(local_88,uVar12)
                                                                         ^ 0x80000000) -
                                                                DOUBLE_80576210)) /
                       (double)*(float *)(iVar11 + 0xf4));
          local_70 = (longlong)iVar1;
          if (iVar13 != iVar1) goto LAB_801e3d98;
        }
      }
    }
  }
  if (*(int *)(iVar11 + 0x1ac) != 0) {
    pfVar15 = *(float **)(iVar11 + 0x180);
    if ((pfVar15 != (float *)0x0) && (*(int *)(iVar11 + 0x1a4) != 0)) {
      local_134 = *(float *)(iVar11 + 0x15c);
      local_130 = *(float *)(iVar11 + 0x160);
      local_12c = *(float *)(iVar11 + 0x164);
      local_120 = FLOAT_805761f0;
      local_124 = FLOAT_805761f0;
      local_128 = FLOAT_805761f0;
      dVar20 = FUN_80234440(&local_134);
      dVar19 = FUN_80234440(&local_134);
      if ((double)FLOAT_80576308 < dVar19) {
        bVar3 = false;
        if (((FLOAT_805761f0 == local_134) && (FLOAT_805761f0 == local_130)) &&
           (FLOAT_805761f0 == local_12c)) {
          bVar3 = true;
        }
        if (!bVar3) {
          FUN_802343e4(&local_134,&local_134);
        }
      }
      local_11c = *pfVar15;
      local_118 = pfVar15[1];
      local_114 = pfVar15[2];
      FUN_802343a4(&local_11c,(float *)(iVar11 + 8),&local_11c);
      bVar3 = false;
      local_128 = local_11c;
      local_124 = local_118;
      local_120 = local_114;
      if (((FLOAT_805761f0 == local_11c) && (FLOAT_805761f0 == local_118)) &&
         (FLOAT_805761f0 == local_114)) {
        bVar3 = true;
      }
      if (!bVar3) {
        FUN_802343e4(&local_128,&local_128);
      }
      local_110 = local_128;
      local_10c = local_124;
      local_108 = local_120;
      FUN_802343c8((double)*(float *)(iVar11 + 0x194),&local_110,&local_110);
      FUN_80234380(&local_134,&local_110,&local_134);
      bVar3 = false;
      if (((FLOAT_805761f0 == local_134) && (FLOAT_805761f0 == local_130)) &&
         (FLOAT_805761f0 == local_12c)) {
        bVar3 = true;
      }
      if (!bVar3) {
        FUN_802343e4(&local_134,&local_134);
      }
      FUN_802343c8(dVar20,&local_134,&local_134);
      local_104 = local_134;
      local_100 = local_130;
      local_fc = local_12c;
      *(float *)(iVar11 + 0x15c) = local_134;
      *(float *)(iVar11 + 0x160) = local_130;
      *(float *)(iVar11 + 0x164) = local_12c;
    }
    FUN_80234380((float *)(iVar11 + 0x15c),(float *)(iVar11 + 0x168),(float *)(iVar11 + 0x15c));
    local_170 = *(float *)(iVar11 + 8);
    local_16c = *(undefined4 *)(iVar11 + 0xc);
    local_168 = *(undefined4 *)(iVar11 + 0x10);
    FUN_80234380(&local_170,(float *)(iVar11 + 0x15c),&local_170);
    *(float *)(iVar11 + 8) = local_170;
    local_17c = *(float *)(iVar11 + 8);
    *(undefined4 *)(iVar11 + 0xc) = local_16c;
    local_178 = *(float *)(iVar11 + 0xc);
    *(undefined4 *)(iVar11 + 0x10) = local_168;
    local_174 = *(float *)(iVar11 + 0x10);
    dVar20 = (double)FUN_80089fc8((double)local_17c,(double)local_174,
                                  &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    if ((double)local_178 <= dVar20) {
      FUN_801dc4b4(*(int *)(iVar11 + 0x1bc),(float *)(iVar11 + 8));
      iVar13 = *(int *)(iVar11 + 0x130);
      if (-1 < iVar13) {
        if ((&DAT_8035616c)[iVar13] == 0) {
          iVar13 = FUN_800d782c(iVar13,(undefined4 *)(iVar11 + 8),(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        else {
          local_164 = *(undefined4 *)(iVar11 + 8);
          local_160 = *(undefined4 *)(iVar11 + 0xc);
          local_15c = *(undefined4 *)(iVar11 + 0x10);
          iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x130),&local_164,(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        if (iVar13 != 0) {
          if (FLOAT_8057622c != *(float *)(iVar11 + 0x138)) {
            uVar12 = FUN_8003c9c8();
            uStack_84 = uVar12 ^ 0x80000000;
            iVar1 = (int)(*(float *)(iVar11 + 0x138) /
                         (float)((double)(CONCAT44(local_88,uVar12) ^ 0x80000000) - DOUBLE_80576210)
                         );
            local_70 = (longlong)iVar1;
            FUN_80157f28(iVar13,iVar1);
          }
          *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar13 + 0x24) = 0;
          *(int *)(iVar11 + 300) = iVar13;
        }
      }
      piVar18 = *(int **)(iVar11 + 0x114);
      if ((piVar18 != (int *)0x0) && (uVar12 = FUN_80320fe4(piVar18), uVar12 != 0)) {
        FUN_80157e6c(piVar18);
      }
      if ((*(int **)(iVar11 + 0x114) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x114)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0x114));
      }
      fVar7 = FLOAT_8057621c;
      fVar6 = FLOAT_80576204;
      fVar2 = FLOAT_80576200;
      *(undefined4 *)(iVar11 + 0x114) = 0;
      *(undefined4 *)(iVar11 + 0x118) = 0xffffffff;
      *(float *)(iVar11 + 0x11c) = fVar2;
      *(float *)(iVar11 + 0x120) = fVar7;
      *(float *)(iVar11 + 0x124) = fVar6;
      *(undefined4 *)(iVar11 + 0x128) = 0;
      if (*(int *)(iVar11 + 0x1a8) != 0) {
        FUN_8006ff00(iVar11);
      }
      if (*(code **)(iVar11 + 0x1b0) != (code *)0x0) {
        (**(code **)(iVar11 + 0x1b0))(iVar11,*(undefined4 *)(iVar11 + 0x1b8));
      }
      if ((*(int **)(iVar11 + 0xe4) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0xe4)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0xe4));
      }
      fVar7 = FLOAT_8057621c;
      fVar6 = FLOAT_80576204;
      fVar2 = FLOAT_80576200;
      *(undefined4 *)(iVar11 + 0xe4) = 0;
      *(undefined4 *)(iVar11 + 0xe8) = 0xffffffff;
      *(float *)(iVar11 + 0xec) = fVar2;
      *(float *)(iVar11 + 0xf0) = fVar7;
      *(float *)(iVar11 + 0xf4) = fVar6;
      *(undefined4 *)(iVar11 + 0xf8) = 0;
      if ((*(int **)(iVar11 + 0xfc) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0xfc)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0xfc));
      }
      fVar7 = FLOAT_8057621c;
      fVar6 = FLOAT_80576204;
      fVar2 = FLOAT_80576200;
      *(undefined4 *)(iVar11 + 0xfc) = 0;
      *(undefined4 *)(iVar11 + 0x100) = 0xffffffff;
      *(float *)(iVar11 + 0x104) = fVar2;
      *(float *)(iVar11 + 0x108) = fVar7;
      *(float *)(iVar11 + 0x10c) = fVar6;
      *(undefined4 *)(iVar11 + 0x110) = 0;
      if ((*(int **)(iVar11 + 0x114) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x114)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0x114));
      }
      fVar7 = FLOAT_8057621c;
      fVar6 = FLOAT_80576204;
      fVar2 = FLOAT_80576200;
      *(undefined4 *)(iVar11 + 0x114) = 0;
      *(undefined4 *)(iVar11 + 0x118) = 0xffffffff;
      *(float *)(iVar11 + 0x11c) = fVar2;
      *(float *)(iVar11 + 0x120) = fVar7;
      *(float *)(iVar11 + 0x124) = fVar6;
      *(undefined4 *)(iVar11 + 0x128) = 0;
      if ((*(int **)(iVar11 + 0x144) != (int *)0x0) &&
         (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x144)), uVar12 != 0)) {
        FUN_80157f30(*(int **)(iVar11 + 0x144));
      }
      fVar6 = FLOAT_8057621c;
      fVar2 = FLOAT_80576204;
      *(float *)(iVar11 + 0x14c) = FLOAT_80576200;
      fVar7 = FLOAT_805761f0;
      *(float *)(iVar11 + 0x150) = fVar6;
      fVar8 = FLOAT_80576220;
      *(undefined4 *)(iVar11 + 0x144) = 0;
      fVar9 = FLOAT_80576224;
      *(undefined4 *)(iVar11 + 0x148) = 0xffffffff;
      fVar10 = FLOAT_80576228;
      *(float *)(iVar11 + 0x154) = fVar2;
      *(undefined4 *)(iVar11 + 0x158) = 0;
      fVar6 = DAT_804890dc;
      fVar2 = DAT_804890d8;
      local_158 = DAT_804890d4;
      local_154 = DAT_804890d8;
      local_150 = DAT_804890dc;
      *(float *)(iVar11 + 0x174) = DAT_804890d4;
      *(float *)(iVar11 + 0x178) = fVar2;
      *(float *)(iVar11 + 0x17c) = fVar6;
      uVar5 = DAT_804890d0;
      uVar4 = DAT_804890cc;
      local_14c = DAT_804890c8;
      local_148 = DAT_804890cc;
      local_144 = DAT_804890d0;
      *(undefined4 *)(iVar11 + 0x15c) = DAT_804890c8;
      *(undefined4 *)(iVar11 + 0x160) = uVar4;
      *(undefined4 *)(iVar11 + 0x164) = uVar5;
      uVar5 = DAT_804890d0;
      uVar4 = DAT_804890cc;
      local_140 = DAT_804890c8;
      local_13c = DAT_804890cc;
      local_138 = DAT_804890d0;
      *(undefined4 *)(iVar11 + 0x168) = DAT_804890c8;
      *(undefined4 *)(iVar11 + 0x16c) = uVar4;
      *(undefined4 *)(iVar11 + 0x170) = uVar5;
      *(undefined4 *)(iVar11 + 0x180) = 0;
      *(float *)(iVar11 + 0x184) = fVar7;
      *(float *)(iVar11 + 0x188) = fVar7;
      *(float *)(iVar11 + 0x18c) = fVar7;
      *(float *)(iVar11 + 400) = fVar8;
      *(undefined4 *)(iVar11 + 0x1a4) = 0;
      *(undefined4 *)(iVar11 + 0x1a8) = 1;
      *(float *)(iVar11 + 0x194) = fVar9;
      *(undefined4 *)(iVar11 + 0x1ac) = 0;
      *(float *)(iVar11 + 0x20) = fVar10;
      *(undefined4 *)(iVar11 + 0x1a0) = 0;
      *(undefined4 *)(iVar11 + 0x19c) = 0;
      *(undefined4 *)(iVar11 + 0x1b4) = 0;
      *(undefined4 *)(iVar11 + 0x1b0) = 0;
      *(undefined4 *)(iVar11 + 0x1b8) = 0;
      *(undefined4 *)(iVar11 + 0x1bc) = 0xffffffff;
      *(undefined4 *)(iVar11 + 0x1c0) = 0xffffffff;
    }
    if ((-1 < *(int *)(iVar11 + 0x118)) && (*(int *)(iVar11 + 0x128) != 0)) {
      dVar20 = (double)*(float *)(iVar11 + 0x188);
      uVar12 = FUN_8003c9c8();
      uStack_7c = uVar12 ^ 0x80000000;
      iVar13 = (int)(dVar20 / (double)*(float *)(iVar11 + 0x124));
      local_70 = (longlong)iVar13;
      iVar1 = (int)((double)(float)(dVar20 - (double)(float)((double)(CONCAT44(local_80,uVar12) ^
                                                                     0x80000000) - DOUBLE_80576210))
                   / (double)*(float *)(iVar11 + 0x124));
      local_78 = (longlong)iVar1;
      if (iVar13 != iVar1) {
        if ((&DAT_8035616c)[*(int *)(iVar11 + 0x118)] == 0) {
          iVar13 = FUN_800d782c(*(int *)(iVar11 + 0x118),(undefined4 *)(iVar11 + 8),
                                (float *)&DAT_804890c8,&DAT_804b15c0);
        }
        else {
          local_188 = *(undefined4 *)(iVar11 + 8);
          local_184 = *(undefined4 *)(iVar11 + 0xc);
          local_180 = *(undefined4 *)(iVar11 + 0x10);
          iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x118),&local_188,(float *)&DAT_804890c8,
                                &DAT_804b15c0);
        }
        if (iVar13 != 0) {
          if (FLOAT_8057622c != *(float *)(iVar11 + 0x120)) {
            uVar12 = FUN_8003c9c8();
            uStack_84 = uVar12 ^ 0x80000000;
            iVar1 = (int)(*(float *)(iVar11 + 0x120) /
                         (float)((double)(CONCAT44(local_88,uVar12) ^ 0x80000000) - DOUBLE_80576210)
                         );
            local_70 = (longlong)iVar1;
            FUN_80157f28(iVar13,iVar1);
          }
          *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
          *(undefined4 *)(iVar13 + 0x24) = 0;
          *(int *)(iVar11 + 0x114) = iVar13;
        }
      }
    }
  }
  local_1c8[0] = iVar11 + 0xe4;
  piVar18 = local_1c8;
  dVar22 = (double)FLOAT_805761f0;
  uVar12 = 0;
  local_1c8[1] = iVar11 + 0x114;
  dVar20 = (double)FLOAT_80576200;
  local_1c8[2] = iVar11 + 300;
  dVar19 = (double)FLOAT_8057621c;
  local_1c8[3] = iVar11 + 0x144;
  dVar21 = (double)FLOAT_80576204;
  do {
    piVar16 = *(int **)*piVar18;
    if (piVar16 != (int *)0x0) {
      uVar14 = FUN_80320fe4(piVar16);
      if (uVar14 == 0) {
        puVar17 = (undefined4 *)*piVar18;
        piVar16 = (int *)*puVar17;
        if ((piVar16 != (int *)0x0) && (uVar14 = FUN_80320fe4(piVar16), uVar14 != 0)) {
          FUN_80157e6c(piVar16);
        }
        if (((int *)*puVar17 != (int *)0x0) && (uVar14 = FUN_80320fe4((int *)*puVar17), uVar14 != 0)
           ) {
          FUN_80157f30((int *)*puVar17);
        }
        *puVar17 = 0;
        puVar17[1] = 0xffffffff;
        puVar17[2] = (float)dVar20;
        puVar17[3] = (float)dVar19;
        puVar17[4] = (float)dVar21;
        puVar17[5] = 0;
      }
      else if ((piVar16 != (int *)0x0) && (uVar14 = FUN_80320fe4(piVar16), uVar14 != 0)) {
        local_1ac = *(undefined4 *)(iVar11 + 8);
        local_1a8 = *(undefined4 *)(iVar11 + 0xc);
        local_1a4 = *(undefined4 *)(iVar11 + 0x10);
        FUN_8015811c(piVar16,&local_1ac);
        local_194 = *(float *)(iVar11 + 0x15c);
        bVar3 = false;
        local_190 = *(float *)(iVar11 + 0x160);
        local_18c = *(float *)(iVar11 + 0x164);
        local_198 = (float)dVar22;
        local_19c = (float)dVar22;
        local_1a0 = (float)dVar22;
        if ((dVar22 == (double)local_194) &&
           ((dVar22 == (double)local_190 && (dVar22 == (double)local_18c)))) {
          bVar3 = true;
        }
        if (!bVar3) {
          bVar3 = false;
          if (((dVar22 == (double)local_194) && (dVar22 == (double)local_190)) &&
             (dVar22 == (double)local_18c)) {
            bVar3 = true;
          }
          if (!bVar3) {
            FUN_802343e4(&local_194,&local_194);
          }
        }
        FUN_801dc394(&local_1a0,&local_194);
        local_1b8 = local_1a0;
        local_1b4 = local_19c;
        local_1b0 = local_198;
        FUN_801582b4(piVar16,&local_1b8);
      }
    }
    uVar12 = uVar12 + 1;
    piVar18 = piVar18 + 1;
  } while (uVar12 < 4);
  FUN_8006f778();
  if (*(float *)(iVar11 + 400) + *(float *)(iVar11 + 0x18c) <= *(float *)(iVar11 + 0x188)) {
    iVar13 = *(int *)(iVar11 + 0x148);
    if (-1 < iVar13) {
      if ((&DAT_8035616c)[iVar13] == 0) {
        iVar13 = FUN_800d782c(iVar13,(undefined4 *)(iVar11 + 8),(float *)&DAT_804890c8,&DAT_804b15c0
                             );
      }
      else {
        local_1d4 = *(undefined4 *)(iVar11 + 8);
        local_1d0 = *(undefined4 *)(iVar11 + 0xc);
        local_1cc = *(undefined4 *)(iVar11 + 0x10);
        iVar13 = FUN_800d7758(*(undefined4 *)(iVar11 + 0x148),&local_1d4,(float *)&DAT_804890c8,
                              &DAT_804b15c0);
      }
      if (iVar13 != 0) {
        if (FLOAT_8057622c != *(float *)(iVar11 + 0x150)) {
          uVar12 = FUN_8003c9c8();
          uStack_7c = uVar12 ^ 0x80000000;
          iVar1 = (int)(*(float *)(iVar11 + 0x150) /
                       (float)((double)(CONCAT44(local_80,uVar12) ^ 0x80000000) - DOUBLE_80576210));
          local_70 = (longlong)iVar1;
          FUN_80157f28(iVar13,iVar1);
        }
        *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
        *(undefined4 *)(iVar13 + 0x24) = 0;
        *(int *)(iVar11 + 0x144) = iVar13;
      }
    }
    if (*(int *)(iVar11 + 0x1a8) != 0) {
      FUN_8006ff00(iVar11);
    }
    if (*(code **)(iVar11 + 0x1b0) != (code *)0x0) {
      (**(code **)(iVar11 + 0x1b0))(iVar11,*(undefined4 *)(iVar11 + 0x1b8));
    }
    if ((*(int **)(iVar11 + 0xe4) != (int *)0x0) &&
       (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0xe4)), uVar12 != 0)) {
      FUN_80157f30(*(int **)(iVar11 + 0xe4));
    }
    fVar7 = FLOAT_8057621c;
    fVar6 = FLOAT_80576204;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar11 + 0xe4) = 0;
    *(undefined4 *)(iVar11 + 0xe8) = 0xffffffff;
    *(float *)(iVar11 + 0xec) = fVar2;
    *(float *)(iVar11 + 0xf0) = fVar7;
    *(float *)(iVar11 + 0xf4) = fVar6;
    *(undefined4 *)(iVar11 + 0xf8) = 0;
    if ((*(int **)(iVar11 + 0xfc) != (int *)0x0) &&
       (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0xfc)), uVar12 != 0)) {
      FUN_80157f30(*(int **)(iVar11 + 0xfc));
    }
    fVar7 = FLOAT_8057621c;
    fVar6 = FLOAT_80576204;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar11 + 0xfc) = 0;
    *(undefined4 *)(iVar11 + 0x100) = 0xffffffff;
    *(float *)(iVar11 + 0x104) = fVar2;
    *(float *)(iVar11 + 0x108) = fVar7;
    *(float *)(iVar11 + 0x10c) = fVar6;
    *(undefined4 *)(iVar11 + 0x110) = 0;
    if ((*(int **)(iVar11 + 0x114) != (int *)0x0) &&
       (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x114)), uVar12 != 0)) {
      FUN_80157f30(*(int **)(iVar11 + 0x114));
    }
    fVar7 = FLOAT_8057621c;
    fVar6 = FLOAT_80576204;
    fVar2 = FLOAT_80576200;
    *(undefined4 *)(iVar11 + 0x114) = 0;
    *(undefined4 *)(iVar11 + 0x118) = 0xffffffff;
    *(float *)(iVar11 + 0x11c) = fVar2;
    *(float *)(iVar11 + 0x120) = fVar7;
    *(float *)(iVar11 + 0x124) = fVar6;
    *(undefined4 *)(iVar11 + 0x128) = 0;
    if ((*(int **)(iVar11 + 0x144) != (int *)0x0) &&
       (uVar12 = FUN_80320fe4(*(int **)(iVar11 + 0x144)), uVar12 != 0)) {
      FUN_80157f30(*(int **)(iVar11 + 0x144));
    }
    fVar6 = FLOAT_8057621c;
    fVar2 = FLOAT_80576204;
    *(float *)(iVar11 + 0x14c) = FLOAT_80576200;
    fVar7 = FLOAT_805761f0;
    *(float *)(iVar11 + 0x150) = fVar6;
    fVar8 = FLOAT_80576220;
    *(undefined4 *)(iVar11 + 0x144) = 0;
    fVar9 = FLOAT_80576224;
    *(undefined4 *)(iVar11 + 0x148) = 0xffffffff;
    fVar10 = FLOAT_80576228;
    *(float *)(iVar11 + 0x154) = fVar2;
    *(undefined4 *)(iVar11 + 0x158) = 0;
    fVar6 = DAT_804890dc;
    fVar2 = DAT_804890d8;
    *(float *)(iVar11 + 0x174) = DAT_804890d4;
    *(float *)(iVar11 + 0x178) = fVar2;
    *(float *)(iVar11 + 0x17c) = fVar6;
    uVar5 = DAT_804890d0;
    uVar4 = DAT_804890cc;
    *(undefined4 *)(iVar11 + 0x15c) = DAT_804890c8;
    *(undefined4 *)(iVar11 + 0x160) = uVar4;
    *(undefined4 *)(iVar11 + 0x164) = uVar5;
    uVar5 = DAT_804890d0;
    uVar4 = DAT_804890cc;
    *(undefined4 *)(iVar11 + 0x168) = DAT_804890c8;
    *(undefined4 *)(iVar11 + 0x16c) = uVar4;
    *(undefined4 *)(iVar11 + 0x170) = uVar5;
    *(undefined4 *)(iVar11 + 0x180) = 0;
    *(float *)(iVar11 + 0x184) = fVar7;
    *(float *)(iVar11 + 0x188) = fVar7;
    *(float *)(iVar11 + 0x18c) = fVar7;
    *(float *)(iVar11 + 400) = fVar8;
    *(undefined4 *)(iVar11 + 0x1a4) = 0;
    *(undefined4 *)(iVar11 + 0x1a8) = 1;
    *(float *)(iVar11 + 0x194) = fVar9;
    *(undefined4 *)(iVar11 + 0x1ac) = 0;
    *(float *)(iVar11 + 0x20) = fVar10;
    *(undefined4 *)(iVar11 + 0x1a0) = 0;
    *(undefined4 *)(iVar11 + 0x19c) = 0;
    *(undefined4 *)(iVar11 + 0x1b4) = 0;
    *(undefined4 *)(iVar11 + 0x1b0) = 0;
    *(undefined4 *)(iVar11 + 0x1b8) = 0;
    *(undefined4 *)(iVar11 + 0x1bc) = 0xffffffff;
    *(undefined4 *)(iVar11 + 0x1c0) = 0xffffffff;
  }
LAB_801e5060:
  FUN_80255a50();
  return;
}



// ===== 801e5098 FUN_801e5098 =====

int FUN_801e5098(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8007de94(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 801e514c FUN_801e514c =====

undefined4 * FUN_801e514c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (FUN_801e7008(param_1,0), 0 < param_2)) &&
     (param_1 != (undefined4 *)0x0)) {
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



// ===== 801e5200 FUN_801e5200 =====

int FUN_801e5200(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e52b0 FUN_801e52b0 =====

int FUN_801e52b0(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e5360 FUN_801e5360 =====

int FUN_801e5360(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e5410 FUN_801e5410 =====

int FUN_801e5410(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e54c0 FUN_801e54c0 =====

int FUN_801e54c0(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e556c FUN_801e556c =====

int FUN_801e556c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e561c FUN_801e561c =====

int FUN_801e561c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e56d0 FUN_801e56d0 =====

int FUN_801e56d0(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e577c FUN_801e577c =====

int FUN_801e577c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e5828 FUN_801e5828 =====

int FUN_801e5828(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e58d4 FUN_801e58d4 =====

int FUN_801e58d4(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_801dd7d0(param_1,0), 0 < param_2)) {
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
  return param_1;
}



// ===== 801e5980 FUN_801e5980 =====

void FUN_801e5980(void)

{
  DAT_805713b8 = 0;
  DAT_805713c0 = 0;
  DAT_805713bc = 0;
  return;
}



// ===== 801e5994 thunk_FUN_801e5d74 =====

void thunk_FUN_801e5d74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       undefined4 param_9,undefined4 param_10,char *param_11,int *param_12,
                       undefined4 param_13,undefined4 param_14,undefined4 param_15,
                       undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uStackY_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 *puStack_24;
  
  puVar2 = DAT_804dcaf8;
  while ((undefined4 **)puVar2 != &DAT_804dcaf8) {
    puVar3 = (undefined4 *)*puVar2;
    puStack_24 = puVar2;
    FUN_802deab0(&DAT_804dcaf4,&puStack_24);
    if (puVar2 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803759d0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803759f4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803759d0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (puVar2 + -4 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_80375a00;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375a24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80375a00
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      param_10 = extraout_r4;
      puVar2 = puVar3;
    }
    else {
      param_1 = FUN_801e5f10((int)(puVar2 + -4));
      param_10 = extraout_r4_00;
      puVar2 = puVar3;
    }
  }
  puVar2 = DAT_804dcb10;
  while ((undefined4 **)puVar2 != &DAT_804dcb10) {
    puVar1 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
    FUN_802deab0(&DAT_804dcb0c,(undefined4 *)((int)register0x00000004 + -0x28));
    if (puVar2 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_80375970;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375994,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80375970
                             ,param_12,param_13,param_14,param_15,param_16,puVar3);
    }
    if (puVar2 + -6 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803759a0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803759c4,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803759a0
                             ,param_12,param_13,param_14,param_15,param_16,puVar3);
      param_10 = extraout_r4_01;
      puVar2 = puVar1;
    }
    else {
      param_1 = FUN_801e5f10((int)(puVar2 + -6));
      param_10 = extraout_r4_02;
      puVar2 = puVar1;
    }
  }
  if (DAT_805713b8 != 0) {
    uVar4 = FUN_80050c04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e5998(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_805713b8 = 0;
  }
  return;
}



// ===== 801e5998 FUN_801e5998 =====

/* WARNING: Removing unreachable block (ram,0x801e5ad4) */

void FUN_801e5998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar2;
  undefined4 *puVar3;
  int iStackY_2c;
  undefined4 in_stack_ffffffd8;
  int local_24;
  int local_20 [5];
  
  iVar1 = DAT_804dcaf8;
  if ((DAT_805713b8 == (undefined4 *)0x0) && (DAT_804dcaf4 != 0)) {
    if (DAT_804dcaf8 == 0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803759f4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803759d0
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    }
    puVar3 = (undefined4 *)(iVar1 + -0x10);
    if (puVar3 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375a24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80375a00
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    }
    DAT_805713b8 = puVar3;
    param_1 = FUN_801e5f70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3);
    local_20[0] = iVar1;
    FUN_802deab0(&DAT_804dcaf4,local_20);
  }
  iVar1 = DAT_804dcb10;
  if (DAT_804dcb0c != 0) {
    if (DAT_804dcb10 == 0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375994,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80375970
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    }
    iVar2 = iVar1 + -0x18;
    if (iVar2 == 0) {
      FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_803759c4,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803759a0,in_r6,
                   in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    }
    FUN_8022c2b0();
    DAT_805713c0 = 1;
    local_24 = iVar1;
    FUN_802deab0(&DAT_804dcb0c,&local_24);
    if (DAT_805713bc != 0) {
      FUN_802deba4(&DAT_804dcb0c,local_20 + -2,(int *)(DAT_805713bc + 0x18));
      DAT_805713bc = 0;
    }
    DAT_805713c0 = 0;
    FUN_8022c2c4();
    FUN_801e5fa4(iVar2);
    if (iVar2 != 0) {
      FUN_801e5f10(iVar2);
    }
  }
  return;
}



// ===== 801e5b50 FUN_801e5b50 =====

void FUN_801e5b50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  int iStackY_2c;
  int in_stack_ffffffd8;
  
  uVar2 = param_12;
  puVar1 = (undefined4 *)FUN_801e5ed8(0x20);
  uVar3 = extraout_f1;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = FUN_801e5f48(puVar1,param_9,param_10,param_11,param_12);
    uVar2 = param_11;
    param_13 = param_12;
  }
  if ((DAT_804dcaf4 == 0) && (DAT_805713b8 == (undefined4 *)0x0)) {
    FUN_801e5f70(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1);
    DAT_805713b8 = puVar1;
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80375934,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80375910,uVar2,
                   param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    FUN_802deba4(&DAT_804dcaf4,(int *)((int)register0x00000004 + -0x28),puVar1 + 4);
  }
  return;
}



// ===== 801e5c20 FUN_801e5c20 =====

void FUN_801e5c20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar2;
  
  do {
    uVar2 = FUN_80050c04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    uVar2 = FUN_801e5998(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    param_1 = FUN_80050c04(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    param_10 = extraout_r4_00;
    iVar1 = FUN_801e5d2c();
  } while (iVar1 != 0);
  return;
}



// ===== 801e5c5c FUN_801e5c5c =====

void FUN_801e5c5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  uVar2 = FUN_801e5f90(DAT_805713b8);
  iVar1 = DAT_805713b8;
  if (uVar2 == 0) {
    if (DAT_805713b8 != 0) {
      FUN_801e5f10(DAT_805713b8);
    }
  }
  else if (DAT_805713c0 == 0) {
    if (DAT_805713b8 == 0) {
      FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80375964,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80375940,in_r6,
                   in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    FUN_802deba4(&DAT_804dcb0c,(int *)((int)register0x00000004 + -0x18),(int *)(iVar1 + 0x18));
  }
  else {
    DAT_805713bc = DAT_805713b8;
  }
  DAT_805713b8 = 0;
  return;
}



// ===== 801e5d18 FUN_801e5d18 =====

uint FUN_801e5d18(void)

{
  return (-DAT_805713b8 | DAT_805713b8) >> 0x1f;
}



// ===== 801e5d2c FUN_801e5d2c =====

undefined4 FUN_801e5d2c(void)

{
  bool bVar1;
  
  bVar1 = false;
  if ((DAT_804dcaf4 != 0) || (DAT_804dcb0c != 0)) {
    bVar1 = true;
  }
  if ((bVar1) || (DAT_805713b8 != 0)) {
    return 1;
  }
  return 0;
}



// ===== 801e5d74 FUN_801e5d74 =====

void FUN_801e5d74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uStackY_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 *local_24;
  
  puVar2 = DAT_804dcaf8;
  while ((undefined4 **)puVar2 != &DAT_804dcaf8) {
    puVar3 = (undefined4 *)*puVar2;
    local_24 = puVar2;
    FUN_802deab0(&DAT_804dcaf4,&local_24);
    if (puVar2 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803759d0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803759f4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803759d0
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    if (puVar2 + -4 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_80375a00;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375a24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80375a00
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      param_10 = extraout_r4;
      puVar2 = puVar3;
    }
    else {
      param_1 = FUN_801e5f10((int)(puVar2 + -4));
      param_10 = extraout_r4_00;
      puVar2 = puVar3;
    }
  }
  puVar2 = DAT_804dcb10;
  while ((undefined4 **)puVar2 != &DAT_804dcb10) {
    puVar1 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
    FUN_802deab0(&DAT_804dcb0c,(undefined4 *)((int)register0x00000004 + -0x28));
    if (puVar2 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_80375970;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80375994,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80375970
                             ,param_12,param_13,param_14,param_15,param_16,puVar3);
    }
    if (puVar2 + -6 == (undefined4 *)0x0) {
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803759a0;
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803759c4,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803759a0
                             ,param_12,param_13,param_14,param_15,param_16,puVar3);
      param_10 = extraout_r4_01;
      puVar2 = puVar1;
    }
    else {
      param_1 = FUN_801e5f10((int)(puVar2 + -6));
      param_10 = extraout_r4_02;
      puVar2 = puVar1;
    }
  }
  if (DAT_805713b8 != 0) {
    uVar4 = FUN_80050c04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e5998(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_805713b8 = 0;
  }
  return;
}



// ===== 801e5ed8 FUN_801e5ed8 =====

void FUN_801e5ed8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 801e5f10 FUN_801e5f10 =====

void FUN_801e5f10(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 801e5f48 FUN_801e5f48 =====

void FUN_801e5f48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// ===== 801e5f70 FUN_801e5f70 =====

void FUN_801e5f70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)*param_9,
               param_9[1],0,FUN_801e5c5c,0xffffffff,in_r8,in_r9,in_r10);
  return;
}



// ===== 801e5f90 FUN_801e5f90 =====

uint FUN_801e5f90(int param_1)

{
  return (-*(uint *)(param_1 + 8) | *(uint *)(param_1 + 8)) >> 0x1f;
}



// ===== 801e5fa4 FUN_801e5fa4 =====

void FUN_801e5fa4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x801e5fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc));
  return;
}



// ===== 801e5fc8 FUN_801e5fc8 =====

void FUN_801e5fc8(void)

{
  DAT_804dcaf4 = 0;
  DAT_804dcaf8 = &DAT_804dcaf8;
  DAT_804dcafc = &DAT_804dcaf8;
  FUN_802551b8(&DAT_804dcaf4,FUN_801e6058,(undefined4 *)&DAT_804dcae8);
  DAT_804dcb0c = 0;
  DAT_804dcb10 = &DAT_804dcb10;
  DAT_804dcb14 = &DAT_804dcb10;
  FUN_802551b8(&DAT_804dcb0c,FUN_801e60b0,(undefined4 *)&DAT_804dcb00);
  return;
}



// ===== 801e6058 FUN_801e6058 =====

int * FUN_801e6058(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801e60b0 FUN_801e60b0 =====

int * FUN_801e60b0(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801e6108 FUN_801e6108 =====

undefined4 * FUN_801e6108(undefined4 *param_1)

{
  FUN_801f0da4((int)(param_1 + 2));
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 1;
  param_1[0x1c] = 1;
  return param_1;
}



// ===== 801e6158 FUN_801e6158 =====

int FUN_801e6158(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801e61b4 FUN_801e61b4 =====

void FUN_801e61b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_9 + 4) = param_11;
  uVar1 = FUN_800f939c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       -0x7fe19e08,param_9,0x801e0000,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x58) = uVar1;
  return;
}



// ===== 801e61f8 FUN_801e61f8 =====

void FUN_801e61f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9[0x16],param_10,param_11,param_12,param_13,param_14,param_15,param_16
                       );
  *param_9 = (int)piVar1;
  FUN_801e62ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c(param_9 + 2,*param_9);
  FUN_801f100c(param_9 + 2,-0x7fcc3f08);
  FUN_801f10b8((int)(param_9 + 2),0);
  param_9[0x1a] = 1;
  return;
}



// ===== 801e6264 FUN_801e6264 =====

void FUN_801e6264(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = thunk_FUN_801bfb7c(param_10);
  uVar3 = 0;
  uVar4 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *param_9 = (int)piVar2;
  FUN_801e62ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,uVar4,
               param_12,param_13,param_14,param_15,param_16);
  param_9[1] = param_11;
  FUN_801f0e3c(param_9 + 2,*param_9);
  FUN_801f100c(param_9 + 2,-0x7fcc3f08);
  FUN_801f10b8((int)(param_9 + 2),0);
  param_9[0x1a] = 1;
  return;
}



// ===== 801e62ec FUN_801e62ec =====

void FUN_801e62ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  pcVar3 = s_Icn_gBtn00_8033c0fd;
  param_9[0x1a] = 1;
  iVar1 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,*param_9,s_Icn_gBtn00_8033c0fd,param_12,param_13,param_14,param_15,param_16)
  ;
  param_9[0x17] = iVar1;
  uVar4 = extraout_f1;
  uVar2 = FUN_801bfa94(0x49);
  iVar1 = FUN_801ebd60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                       0xffffffff,pcVar3,param_12,param_13,param_14,param_15,param_16);
  param_9[0x18] = iVar1;
  param_9[0x19] = -1;
  return;
}



// ===== 801e6354 FUN_801e6354 =====

void FUN_801e6354(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 100) = param_2;
  return;
}



// ===== 801e635c FUN_801e635c =====

undefined4 FUN_801e635c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x68);
}



// ===== 801e6364 FUN_801e6364 =====

void FUN_801e6364(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_801e635c(param_9);
  if (iVar1 != 0) {
    FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 8),1,param_11,param_12,param_13,param_14,param_15,param_16
                );
  }
  return;
}



// ===== 801e63a4 FUN_801e63a4 =====

void FUN_801e63a4(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_801e635c((int)param_1);
  if (iVar1 != 0) {
    FUN_800f8f10((int *)param_1[1],(int *)*param_1,1);
  }
  return;
}



// ===== 801e63e8 FUN_801e63e8 =====

void FUN_801e63e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 8))
  ;
  FUN_801f100c((int *)(param_9 + 8),-0x7fcc3ef8);
  FUN_801f10b8(param_9 + 8,0);
  return;
}



// ===== 801e6438 FUN_801e6438 =====

void FUN_801e6438(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 8))
  ;
  FUN_801f100c((int *)(param_9 + 8),-0x7fcc3f08);
  FUN_801f10b8(param_9 + 8,0);
  return;
}



// ===== 801e6484 FUN_801e6484 =====

void FUN_801e6484(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_801f10e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 8))
  ;
  FUN_801f100c((int *)(param_9 + 8),-0x7fcc3ef2);
  FUN_801f10d8(param_9 + 8);
  return;
}



// ===== 801e64d0 FUN_801e64d0 =====

void FUN_801e64d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar4;
  
  iVar1 = FUN_801e635c(param_9);
  if ((iVar1 != 0) && (*(int *)(param_9 + 0x6c) != 0)) {
    if (*(int *)(param_9 + 0x70) == 1) {
      param_1 = FUN_801f10a4((undefined4 *)(param_9 + 8));
      param_10 = extraout_r4;
    }
    iVar1 = *(int *)(param_9 + 100);
    if (-1 < iVar1) {
      iVar2 = FUN_801ebe1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(uint *)(param_9 + 0x60),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar4 = FUN_801ed110(iVar2,iVar1);
      piVar3 = (int *)FUN_801ebe1c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   *(uint *)(param_9 + 0x60),extraout_r4_00,param_11,param_12,
                                   param_13,param_14,param_15,param_16);
      FUN_801ec6bc(piVar3,*(int **)(param_9 + 0x5c));
    }
    if (*(int *)(param_9 + 0x70) == 0) {
      FUN_801f10a4((undefined4 *)(param_9 + 8));
    }
  }
  return;
}



// ===== 801e656c FUN_801e656c =====

void FUN_801e656c(void)

{
  return;
}



// ===== 801e6570 FUN_801e6570 =====

void FUN_801e6570(int param_1)

{
  *(undefined4 *)(param_1 + 0x3f70) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3f74) = 0;
  *(undefined2 *)(param_1 + 0x3f76) = 0;
  *(undefined4 *)(param_1 + 0x3f88) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3f8c) = 0;
  *(undefined2 *)(param_1 + 0x3f8e) = 0;
  *(undefined4 *)(param_1 + 0x3fa0) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3fa4) = 0;
  *(undefined2 *)(param_1 + 0x3fa6) = 0;
  *(undefined4 *)(param_1 + 0x3fb8) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3fbc) = 0;
  *(undefined2 *)(param_1 + 0x3fbe) = 0;
  *(undefined4 *)(param_1 + 0x3fd0) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3fd4) = 0;
  *(undefined2 *)(param_1 + 0x3fd6) = 0;
  *(undefined4 *)(param_1 + 0x3fe8) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3fec) = 0;
  *(undefined2 *)(param_1 + 0x3fee) = 0;
  *(undefined4 *)(param_1 + 0x4000) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x4004) = 0;
  *(undefined2 *)(param_1 + 0x4006) = 0;
  *(undefined4 *)(param_1 + 0x4018) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x401c) = 0;
  *(undefined2 *)(param_1 + 0x401e) = 0;
  *(undefined4 *)(param_1 + 0x4030) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x4034) = 0;
  *(undefined2 *)(param_1 + 0x4036) = 0;
  *(undefined4 *)(param_1 + 0x4048) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x404c) = 0;
  *(undefined2 *)(param_1 + 0x404e) = 0;
  *(undefined4 *)(param_1 + 0x4060) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x4064) = 0;
  *(undefined2 *)(param_1 + 0x4066) = 0;
  *(undefined4 *)(param_1 + 0x4078) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x407c) = 0;
  *(undefined2 *)(param_1 + 0x407e) = 0;
  *(undefined4 *)(param_1 + 0x4090) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x4094) = 0;
  *(undefined2 *)(param_1 + 0x4096) = 0;
  *(undefined4 *)(param_1 + 0x40a8) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x40ac) = 0;
  *(undefined2 *)(param_1 + 0x40ae) = 0;
  *(undefined4 *)(param_1 + 0x40c0) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x40c4) = 0;
  *(undefined2 *)(param_1 + 0x40c6) = 0;
  *(undefined4 *)(param_1 + 0x40d8) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x40dc) = 0;
  *(undefined2 *)(param_1 + 0x40de) = 0;
  *(undefined4 *)(param_1 + 0x40f0) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x40f4) = 0;
  *(undefined2 *)(param_1 + 0x40f6) = 0;
  *(undefined4 *)(param_1 + 0x4108) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x410c) = 0;
  *(undefined2 *)(param_1 + 0x410e) = 0;
  *(undefined4 *)(param_1 + 0x4120) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x4124) = 0;
  *(undefined2 *)(param_1 + 0x4126) = 0;
  *(undefined4 *)(param_1 + 0x4138) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x413c) = 0;
  *(undefined2 *)(param_1 + 0x413e) = 0;
  return;
}



// ===== 801e666c FUN_801e666c =====

void FUN_801e666c(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x3f70) != -1) {
      FUN_8010a864(-0x7fb46260,*(int *)(param_1 + 0x3f70));
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 0x18;
  } while (uVar1 < 0x14);
  return;
}



// ===== 801e66d0 FUN_801e66d0 =====

void FUN_801e66d0(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined4 *puVar8;
  short local_58;
  short local_56;
  int local_50;
  
  if (param_1[0x1c9] != 0) {
    puVar3 = FUN_8007d150(*param_1);
    uVar5 = countLeadingZeros(*(int *)(puVar3 + 4) + -2);
    FUN_800500a8(&local_58,param_1[0x1c9],0xffff);
    puVar8 = param_1;
    for (; (uint)(int)local_58 < *(uint *)(local_50 + 8); local_58 = local_58 + 1) {
      iVar7 = *(int *)(local_50 + 0xc) + local_58 * 0x20;
      sVar1 = *(short *)(iVar7 + 2);
      do {
        iVar2 = (int)local_56;
        if (sVar1 + -1 <= iVar2) goto LAB_801e67b4;
        local_56 = local_56 + 1;
        puVar6 = (ushort *)(*(int *)(iVar7 + 4) + iVar2 * 0xc);
        iVar2 = FUN_801e6814(param_1,(uint)*puVar6,uVar5 >> 5);
      } while (iVar2 == -1);
      *(ushort *)(puVar8 + 0xfdd) = *puVar6;
      uVar4 = FUN_8010a7dc(-0x7fb46260,iVar2);
      puVar8[0xfdc] = uVar4;
      *(short *)((int)puVar8 + 0x3f76) = (short)*(char *)((int)puVar6 + 3);
      puVar8 = puVar8 + 6;
LAB_801e67b4:
      local_56 = 0;
    }
    uVar5 = 0;
    do {
      if (param_1[0xfdc] != -1) {
        FUN_8010a864(-0x7fb46260,param_1[0xfdc]);
      }
      uVar5 = uVar5 + 1;
      param_1 = param_1 + 6;
    } while (uVar5 < 0x14);
  }
  return;
}



// ===== 801e6814 FUN_801e6814 =====

void FUN_801e6814(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = -1;
  uVar2 = 0;
  do {
    if ((param_2 & 1 << uVar2) != 0) {
      switch(uVar2) {
      case 0:
        iVar1 = 0x2731;
        if (param_3 != 0) {
          iVar1 = 0x2b1f;
        }
        break;
      case 1:
        iVar1 = 0x2732;
        if (param_3 != 0) {
          iVar1 = 0x2b20;
        }
        break;
      case 2:
        iVar1 = 0x2733;
        break;
      case 3:
        iVar1 = 0x2730;
        if (param_3 != 0) {
          iVar1 = 0x2b1e;
        }
        break;
      case 4:
        iVar1 = 0x2734;
        if (param_3 != 0) {
          iVar1 = 0x2b22;
        }
        break;
      case 5:
        iVar1 = 0x2b21;
        break;
      case 6:
        iVar1 = 0x2735;
        break;
      case 7:
        iVar1 = 0x2736;
        break;
      case 8:
        iVar1 = 0x2737;
        break;
      case 9:
        iVar1 = 0x2738;
        break;
      case 10:
        iVar1 = 0x272f;
        break;
      case 0xb:
        iVar1 = 0x2730;
        if (param_3 != 0) {
          iVar1 = 0x2b1e;
        }
      }
      if (iVar1 != -1) {
        return;
      }
    }
    uVar2 = uVar2 + 1;
    if (0xb < uVar2) {
      return;
    }
  } while( true );
}



// ===== 801e6900 FUN_801e6900 =====

/* WARNING: Removing unreachable block (ram,0x801e6c18) */
/* WARNING: Removing unreachable block (ram,0x801e6c10) */
/* WARNING: Removing unreachable block (ram,0x801e6c08) */
/* WARNING: Removing unreachable block (ram,0x801e6920) */
/* WARNING: Removing unreachable block (ram,0x801e6918) */
/* WARNING: Removing unreachable block (ram,0x801e6910) */

void FUN_801e6900(void)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double in_f29;
  double dVar12;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  short local_78;
  short local_76;
  int local_70;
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
  iVar1 = FUN_80255a04();
  if (*(int *)(iVar1 + 0x724) != 0) {
    FUN_800500a8(&local_78,*(int *)(iVar1 + 0x724),0xffff);
    pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_84 = *pfVar2;
    dVar14 = (double)FLOAT_80576314;
    local_7c = pfVar2[2];
    dVar13 = (double)(FLOAT_80576310 + pfVar2[1]);
    local_80 = FLOAT_80576314;
    for (; (uint)(int)local_78 < *(uint *)(local_70 + 8); local_78 = local_78 + 1) {
      iVar9 = *(int *)(local_70 + 0xc) + local_78 * 0x20;
      iVar3 = *(short *)(iVar9 + 2) + -1;
      if (0 < iVar3) {
        iVar5 = -1;
        iVar6 = 0;
        psVar4 = (short *)(*(int *)(iVar9 + 4) + local_76 * 0xc);
        iVar10 = 4;
        iVar7 = iVar1;
        do {
          if ((*psVar4 == *(short *)(iVar7 + 0x3f74)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3f76))) {
            iVar5 = iVar6;
            break;
          }
          if ((*psVar4 == *(short *)(iVar7 + 0x3f8c)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3f8e))) {
            iVar5 = iVar6 + 1;
            break;
          }
          if ((*psVar4 == *(short *)(iVar7 + 0x3fa4)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3fa6))) {
            iVar5 = iVar6 + 2;
            break;
          }
          if ((*psVar4 == *(short *)(iVar7 + 0x3fbc)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3fbe))) {
            iVar5 = iVar6 + 3;
            break;
          }
          if ((*psVar4 == *(short *)(iVar7 + 0x3fd4)) &&
             ((int)*(char *)((int)psVar4 + 3) == (uint)*(ushort *)(iVar7 + 0x3fd6))) {
            iVar5 = iVar6 + 4;
            break;
          }
          iVar7 = iVar7 + 0x78;
          iVar6 = iVar6 + 5;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        if (iVar5 != -1) {
          iVar7 = iVar1 + iVar5 * 0x18;
          dVar12 = (double)FLOAT_80576318;
          while (iVar5 = (int)local_76, iVar5 < iVar3) {
            local_76 = local_76 + 1;
            iVar5 = *(int *)(iVar9 + 4) + iVar5 * 0xc;
            local_88 = *(undefined4 *)(iVar5 + 8);
            local_90 = *(float *)(iVar5 + 4);
            local_8c = (float)dVar14;
            local_94 = *(undefined4 *)(iVar5 + 0x14);
            local_9c = *(float *)(iVar5 + 0x10);
            local_98 = (float)dVar14;
            local_a0 = (float)dVar14;
            local_a4 = (float)dVar14;
            local_a8 = (float)dVar14;
            dVar11 = (double)FUN_8007910c(&local_84,&local_90,&local_9c,&local_a8);
            if (dVar11 < dVar12) {
              *(float *)(iVar7 + 0x3f7c) = local_a8;
              *(float *)(iVar7 + 0x3f80) = local_a4;
              *(float *)(iVar7 + 0x3f84) = local_a0;
              *(float *)(iVar7 + 0x3f80) = (float)dVar13;
              *(float *)(iVar7 + 0x3f78) = (float)dVar11;
              dVar12 = dVar11;
            }
          }
        }
      }
      local_76 = 0;
    }
    pfVar2 = (float *)(iVar1 + 0x3f7c);
    uVar8 = 0;
    do {
      iVar3 = *(int *)(iVar1 + 0x3f70);
      if (iVar3 != -1) {
        if ((DAT_80571198 & *(ushort *)(iVar1 + 0x3f74)) == 0) {
          FUN_8010a864(-0x7fb46260,iVar3);
        }
        else {
          FUN_8010a8b8(-0x7fb46260,iVar3);
          FUN_80120914((int *)&DAT_804b9e80,*(int *)(iVar1 + 0x3f70),pfVar2);
        }
      }
      uVar8 = uVar8 + 1;
      pfVar2 = pfVar2 + 6;
      iVar1 = iVar1 + 0x18;
    } while (uVar8 < 0x14);
  }
  FUN_80255a50();
  return;
}



// ===== 801e6c38 FUN_801e6c38 =====

void FUN_801e6c38(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0x3f70) != -1) {
      FUN_801206f4(-0x7fb46180,*(int *)(iVar2 + 0x3f70));
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 0x18;
  } while (uVar1 < 0x14);
  FUN_801e6570(param_1);
  return;
}



// ===== 801e6cb4 FUN_801e6cb4 =====

undefined4 * FUN_801e6cb4(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80375a68;
    FUN_800bce90(-0x7fb79258);
    FUN_80165e74(param_1,0);
    if (0 < param_2) {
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



// ===== 801e6d94 FUN_801e6d94 =====

undefined4 * FUN_801e6d94(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80375c68;
    FUN_800bce90(-0x7fb79258);
    DAT_8057118c = DAT_8057118c | 0x20000;
    if (param_1 != (undefined4 *)0x0) {
      FUN_8025571c((int)(param_1 + 0x5a8),FUN_801528f8,0x1f0,2);
      FUN_800af8a0(param_1,0);
    }
    if (0 < param_2) {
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



// ===== 801e6e88 FUN_801e6e88 =====

void FUN_801e6e88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80152200(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800bca34(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb79258,param_9);
  (&DAT_8048645c)[param_9[0x54]] = (&DAT_8048645c)[param_9[0x54]] | 4;
  param_9[0x52] = param_9[0x52] | 0x80000000;
  DAT_8057118c = DAT_8057118c & 0xfffdffff;
  return;
}



// ===== 801e6ef4 FUN_801e6ef4 =====

undefined4 FUN_801e6ef4(undefined4 param_1,int param_2)

{
  undefined4 local_8 [2];
  
  local_8[0] = DAT_80576320;
  local_8[1] = DAT_80576324;
  return local_8[param_2];
}



// ===== 801e6f24 FUN_801e6f24 =====

undefined4 * FUN_801e6f24(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_8007dde4(param_1);
  *param_1 = &DAT_80375e68;
  FUN_80255624((int)(param_1 + 0xd3),FUN_80157d94,FUN_80157e18,0x54,0x14);
  FUN_80255624((int)(param_1 + 0x295),FUN_8020bea4,FUN_8020bec8,0x144,2);
  fVar1 = FLOAT_80576328;
  param_1[0xd0] = 2;
  fVar2 = FLOAT_8057632c;
  param_1[0x33c] = fVar1;
  param_1[0x33b] = fVar1;
  param_1[0x33a] = fVar1;
  param_1[0xd1] = 2;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x28f] = 0;
  param_1[0x290] = 0;
  param_1[0x291] = 0;
  param_1[0x292] = 0;
  param_1[0x293] = 0;
  param_1[0x294] = 0;
  param_1[0xd2] = 0xffffffff;
  param_1[0x337] = fVar1;
  param_1[0x338] = fVar2;
  param_1[0x339] = 0;
  param_1[0x33e] = 1;
  return param_1;
}



// ===== 801e7008 FUN_801e7008 =====

undefined4 * FUN_801e7008(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80375e68;
    FUN_800bce90(-0x7fb79258);
    if (((DAT_80571140 != (int *)0x0) &&
        (iVar1 = (**(code **)(*DAT_80571140 + 0x13c))(), iVar1 != 0)) &&
       (DAT_80571140 != (int *)0x0)) {
      FUN_800b32c8((int)DAT_80571140,(int)param_1);
    }
    DAT_805711ac = 0;
    FUN_8025571c((int)(param_1 + 0x295),FUN_8020bec8,0x144,2);
    FUN_8025571c((int)(param_1 + 0xd3),FUN_80157e18,0x54,0x14);
    FUN_8007de94((int)param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar2,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 801e7148 FUN_801e7148 =====

undefined4
FUN_801e7148(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13)

{
  float fVar1;
  float fVar2;
  bool bVar5;
  undefined4 uVar3;
  uint uVar4;
  double dVar6;
  
  bVar5 = FUN_8007e160(param_9,param_10,param_11,param_12,param_13);
  if (bVar5) {
    dVar6 = (double)FLOAT_80576330;
    (&DAT_8048645c)[param_9[0x54]] = (&DAT_8048645c)[param_9[0x54]] | 4;
    fVar1 = (float)param_9[0x5b];
    uVar4 = param_9[0x52];
    param_9[0x52] = uVar4 | 0x80000000;
    param_9[0x5b] = (int)(float)((double)fVar1 + dVar6);
    fVar2 = FLOAT_80576334;
    if ((int)(uVar4 | 0x80000000) < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar2;
      param_9[0x34] = (int)fVar2;
    }
    param_9[0x52] = param_9[0x52] | 0x2400000;
    FUN_801e7820((double)fVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_801e7ec8((int)param_9);
    (**(code **)(*param_9 + 0x1a4))(param_9,param_9[0xd0]);
    param_9[0x27] = param_9[0x27] & 0xff7fffff;
    FUN_801e8734((int)param_9);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 801e722c thunk_FUN_8007e848 =====

void thunk_FUN_8007e848(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x328) != 0) {
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x328); uVar2 = uVar2 + 1) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x324) + iVar3);
      if (piVar1 != (int *)0x0) {
        FUN_800a24d4((int)(piVar1 + 0x9f));
        (**(code **)(*piVar1 + 0x18))(piVar1);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1,1);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x324) + iVar3) = 0;
      }
      iVar3 = iVar3 + 4;
    }
    iVar3 = *(int *)(param_1 + 0x324);
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *(undefined4 *)(param_1 + 0x324) = 0;
    *(undefined4 *)(param_1 + 0x328) = 0;
  }
  FUN_800a24d4(param_1 + 0x27c);
  FUN_80062284(param_1);
  return;
}



// ===== 801e7230 FUN_801e7230 =====

void FUN_801e7230(int param_1,uint param_2)

{
  FUN_80040728((double)*(float *)(param_1 + 0xcdc),*(int *)(param_1 + 0x70));
  FUN_8007e6d4(param_1,param_2);
  return;
}



// ===== 801e7280 FUN_801e7280 =====

void FUN_801e7280(int *param_1)

{
  (**(code **)(*param_1 + 0x1bc))();
  FUN_8007e64c((int)param_1);
  return;
}



// ===== 801e72c0 FUN_801e72c0 =====

void FUN_801e72c0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_9[0x9c];
  if (iVar1 == 0) {
    FUN_8006c388(DAT_804863d8);
    DAT_805711ac = 1;
    param_9[0x9c] = 1;
    if (param_9[0x33e] != 0) {
      FUN_800523b0((double)FLOAT_80576338,3,6);
      DAT_805710d8 = 0;
      FUN_800c4b50(DAT_804863d8);
      DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
      FUN_801e7cb8((int)param_9);
      param_9[0x27] = param_9[0x27] | 0x2000000;
    }
  }
  else if (iVar1 == 1) {
    if (DAT_805706d0 == 7) {
      FUN_800bce90(-0x7fb79258);
      if ((DAT_8057118c & 0x40) != 0) {
        FUN_800b8754(-0x7fb79258);
      }
      iVar1 = (**(code **)(*param_9 + 0x1a0))(param_9);
      if (iVar1 == -1) {
        param_9[0x9c] = 5;
      }
      else {
        (**(code **)(*param_9 + 0x1c))(param_9,&DAT_804890c8);
        (**(code **)(*param_9 + 0x24))((double)FLOAT_80576328,param_9);
        (**(code **)(*DAT_804863d8 + 0x1c))(DAT_804863d8,param_9 + 0x33a);
        (**(code **)(*DAT_804863d8 + 0x24))((double)(float)param_9[0x33d]);
        uVar2 = (**(code **)(*param_9 + 0x1a0))(param_9);
        FUN_800a94c0((double)FLOAT_80576328,(int)param_9,uVar2,0);
        FUN_801e7884((int)param_9,1);
        param_9[0x9c] = 2;
        FUN_801e8074((int)param_9,1);
        (**(code **)(*param_9 + 0x1b0))(param_9);
      }
      if (param_9[0x33e] != 0) {
        FUN_800523b0((double)FLOAT_80576338,2,6);
        DAT_805710d8 = 0;
        DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
      }
    }
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_801e7900((int)param_9);
    FUN_801e80ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
    if (iVar1 == 0) {
      FUN_801e7960((int)param_9);
      FUN_801e8514((int)param_9);
      FUN_801e8614((int)param_9);
      FUN_801e7ac8();
      param_9[0x9c] = 3;
      (**(code **)(*param_9 + 0x1b4))(param_9);
    }
  }
  else if (iVar1 == 3) {
    FUN_801cadb0((int *)&DAT_804bc030,-1);
    if (param_9[0x33e] != 0) {
      DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
      FUN_801e7e04((int)param_9);
    }
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b872c(-0x7fb79258);
    }
    param_9[0x9c] = 4;
  }
  else if ((iVar1 != 4) && (iVar1 == 5)) {
    FUN_801cadb0((int *)&DAT_804bc030,-1);
    if (param_9[0x33e] != 0) {
      DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
      FUN_801e7e04((int)param_9);
    }
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b872c(-0x7fb79258);
    }
    param_9[0x52] = param_9[0x52] & 0xfbffffff;
  }
  if (3 < (uint)param_9[0x9c]) {
    DAT_805711ac = 0;
  }
  return;
}



// ===== 801e7614 FUN_801e7614 =====

void FUN_801e7614(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_9[0x96] == 0) {
    iVar1 = (**(code **)(*param_9 + 0x19c))();
    if (iVar1 == -1) {
      param_9[0x96] = 2;
    }
    else {
      (**(code **)(*param_9 + 0x1c))(param_9,&DAT_804890c8);
      (**(code **)(*param_9 + 0x24))((double)FLOAT_80576328,param_9);
      uVar2 = (**(code **)(*param_9 + 0x19c))(param_9);
      FUN_800a94c0((double)FLOAT_80576328,(int)param_9,uVar2,0);
      FUN_801e7884((int)param_9,0);
      param_9[0x96] = 1;
      FUN_801e8074((int)param_9,0);
      (**(code **)(*param_9 + 0x1a8))(param_9);
    }
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
    uVar3 = FUN_801e7cb8((int)param_9);
    FUN_800bca34(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb79258,param_9);
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b8708(-0x7fb79258);
    }
    param_9[0x27] = param_9[0x27] | 0x2000000;
  }
  else if (param_9[0x96] == 1) {
    iVar1 = FUN_801e7900((int)param_9);
    FUN_801e80ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
    if (iVar1 == 0) {
      FUN_801e7960((int)param_9);
      FUN_801e8514((int)param_9);
      FUN_801e8614((int)param_9);
      param_9[0x96] = 2;
      (**(code **)(*param_9 + 0x1ac))(param_9);
    }
  }
  else {
    param_9[0x52] = param_9[0x52] & 0xfdffffff;
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
    FUN_801e7e04((int)param_9);
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b872c(-0x7fb79258);
    }
    param_9[0x27] = param_9[0x27] & 0xfdffffff;
  }
  return;
}



// ===== 801e77f8 FUN_801e77f8 =====

void FUN_801e77f8(int *param_1,float *param_2,float *param_3)

{
  if (((uint)param_1[0x9c] < 2) || (3 < (uint)param_1[0x9c])) {
    FUN_8007eb70(param_1,param_2,param_3);
    return;
  }
  *param_3 = FLOAT_80576328;
  return;
}



// ===== 801e7820 FUN_801e7820 =====

bool FUN_801e7820(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  bool bVar2;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  iVar1 = (**(code **)(*param_9 + 0x194))();
  FUN_8020bf1c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)(param_9 + 0x295),iVar1);
  iVar1 = (**(code **)(*param_9 + 0x198))(param_9);
  bVar2 = FUN_8020bf1c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 0x2e6),iVar1);
  return bVar2;
}



// ===== 801e7884 FUN_801e7884 =====

void FUN_801e7884(int param_1,int param_2)

{
  if (*(int *)(param_1 + param_2 * 0x144 + 0xa5c) != -1) {
    FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    *(int *)(param_1 + 0x32c) = param_2;
    FUN_8020c0f8(param_1 + param_2 * 0x144 + 0xa54);
  }
  return;
}



// ===== 801e7900 FUN_801e7900 =====

undefined4 FUN_801e7900(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x32c) == 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8020c130((int *)(param_1 + *(int *)(param_1 + 0x32c) * 0x144 + 0xa54));
    *(undefined4 *)(param_1 + 0x330) =
         *(undefined4 *)(param_1 + *(int *)(param_1 + 0x32c) * 0x144 + 0xa58);
  }
  return uVar1;
}



// ===== 801e7960 FUN_801e7960 =====

void FUN_801e7960(int param_1)

{
  FUN_8020c504(param_1 + *(int *)(param_1 + 0x32c) * 0x144 + 0xa54);
  *(undefined4 *)(param_1 + 0x32c) = 2;
  FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  return;
}



// ===== 801e79bc FUN_801e79bc =====

void FUN_801e79bc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_18 [5];
  
  *(int *)(param_1 + 0x1bc) = param_2;
  local_18[0] = param_2;
  uVar1 = FUN_80149544(local_18);
  *(undefined4 *)(param_1 + 0x1c0) = uVar1;
  uVar1 = FUN_8014955c(local_18);
  *(undefined4 *)(param_1 + 0x1c4) = uVar1;
  uVar1 = FUN_80149574(local_18);
  *(undefined4 *)(param_1 + 0x1c8) = uVar1;
  uVar1 = FUN_8014958c(local_18);
  *(undefined4 *)(param_1 + 0x1cc) = uVar1;
  uVar1 = FUN_801495a4(local_18);
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  iVar2 = FUN_801495ec(local_18);
  *(undefined2 *)(param_1 + 0x1dc) = 0;
  *(int *)(param_1 + 0x1d4) = iVar2 * 100;
  *(int *)(param_1 + 0x1d8) = iVar2 * 100;
  uVar1 = FUN_801495bc(local_18);
  *(short *)(param_1 + 0x1de) = (short)uVar1;
  uVar1 = FUN_801495d4(local_18);
  *(short *)(param_1 + 0x1e0) = (short)uVar1;
  uVar1 = FUN_80149604(local_18);
  *(short *)(param_1 + 0x1e2) = (short)uVar1;
  uVar1 = FUN_8014961c(local_18);
  *(char *)(param_1 + 0x1e4) = (char)uVar1;
  uVar1 = FUN_8014961c(local_18);
  *(char *)(param_1 + 0x1e8) = (char)uVar1;
  uVar1 = FUN_80149634(local_18);
  *(char *)(param_1 + 0x1e5) = (char)uVar1;
  uVar1 = FUN_80149634(local_18);
  *(char *)(param_1 + 0x1e9) = (char)uVar1;
  uVar1 = FUN_8014964c(local_18);
  *(char *)(param_1 + 0x1e6) = (char)uVar1;
  uVar1 = FUN_8014964c(local_18);
  *(char *)(param_1 + 0x1ea) = (char)uVar1;
  uVar1 = FUN_80149664(local_18);
  *(char *)(param_1 + 0x1e7) = (char)uVar1;
  uVar1 = FUN_80149664(local_18);
  *(char *)(param_1 + 0x1eb) = (char)uVar1;
  return;
}



// ===== 801e7ac8 FUN_801e7ac8 =====

/* WARNING: Removing unreachable block (ram,0x801e7c98) */
/* WARNING: Removing unreachable block (ram,0x801e7ad8) */

void FUN_801e7ac8(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  int *piVar7;
  double in_f31;
  double in_ps31_1;
  short local_68;
  undefined1 local_66;
  undefined1 local_65;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined *local_58 [4];
  undefined *local_48;
  undefined *local_44;
  undefined *local_40;
  undefined *local_3c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  iVar1 = FUN_80255a00();
  piVar7 = &DAT_804beaa0;
  ppuVar6 = local_58;
  iVar5 = 0;
  local_58[0] = PTR_s_TREASURE00_8033c178;
  local_58[1] = PTR_s_TREASURE01_8033c17c;
  local_58[2] = PTR_s_TREASURE02_8033c180;
  local_58[3] = PTR_s_TREASURE03_8033c184;
  local_48 = PTR_s_TREASURE04_8033c188;
  local_44 = PTR_s_TREASURE05_8033c18c;
  local_40 = PTR_s_TREASURE06_8033c190;
  local_3c = PTR_s_TREASURE07_8033c194;
  do {
    iVar4 = *piVar7;
    if ((-1 < iVar4) && (iVar2 = FUN_80031be0(*(int *)(iVar1 + 0x70),*ppuVar6), iVar2 != 0)) {
      iVar2 = *(int *)(iVar2 + 0x50);
      local_64 = *(undefined4 *)(iVar2 + 0xc);
      local_60 = *(undefined4 *)(iVar2 + 0x1c);
      local_5c = *(undefined4 *)(iVar2 + 0x2c);
      local_68 = 0x2e8;
      local_66 = 1;
      local_65 = 1;
      FUN_80183794(iVar4,&local_68);
      if (local_68 != 0x2e8) {
        piVar3 = (int *)FUN_8006bb94();
        if (piVar3[4] == 0) {
          if (piVar3[8] == 0) {
            piVar3 = (int *)FUN_80040cd8(*piVar3,0xe0,piVar3[3],piVar3 + 6);
          }
          else {
            piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0xe0);
          }
        }
        else {
          piVar3 = (int *)FUN_80040db8(*piVar3,0xe0,piVar3[3],piVar3 + 6);
        }
        if (piVar3 == (int *)0x0) break;
        FUN_801a66e4(piVar3);
        (**(code **)(*piVar3 + 0x48))(piVar3,local_68,&local_64,&DAT_804890c8,local_65,local_66);
        piVar3[0x1f] = 1;
        (**(code **)(*piVar3 + 0x50))(piVar3,&local_64);
        FUN_801a6adc(piVar3);
      }
    }
    iVar5 = iVar5 + 1;
    ppuVar6 = ppuVar6 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar5 < 8);
  FUN_80255a4c();
  return;
}



// ===== 801e7cb8 FUN_801e7cb8 =====

void FUN_801e7cb8(int param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  
  uVar5 = countLeadingZeros(DAT_80571188 & 1);
  *(uint *)(param_1 + 0xa2c) = uVar5 >> 5;
  uVar5 = countLeadingZeros(DAT_80571188 & 2);
  *(uint *)(param_1 + 0xa30) = uVar5 >> 5;
  uVar5 = countLeadingZeros(DAT_80571188 & 4);
  *(uint *)(param_1 + 0xa34) = uVar5 >> 5;
  uVar5 = countLeadingZeros(DAT_80571188 & 0x10);
  *(uint *)(param_1 + 0xa3c) = uVar5 >> 5;
  DAT_80571188 = DAT_80571188 | 0x17;
  DAT_8057118c = DAT_8057118c & 0xfffbffff;
  *(undefined4 *)(param_1 + 0xa50) = 0;
  piVar2 = DAT_80571140;
  if (DAT_80571140 != (int *)0x0) {
    if ((DAT_804863d8 != 0) && (*(int **)(DAT_804863d8 + 0xe0) == DAT_80571140)) {
      FUN_800c4f20(DAT_804863d8);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
      fVar6 = pfVar4[1];
      fVar3 = pfVar4[2];
      fVar1 = *pfVar4 + FLOAT_8057633c;
      piVar2[0x21] = (int)fVar1;
      piVar2[0x22] = (int)fVar6;
      piVar2[0x23] = (int)fVar3;
      piVar2[1] = (int)fVar1;
      piVar2[2] = (int)fVar6;
      piVar2[3] = (int)fVar3;
    }
    *(int *)(param_1 + 0xa50) = piVar2[0x27] >> 0x1f;
    (**(code **)(*piVar2 + 0x68))(piVar2,0);
  }
  return;
}



// ===== 801e7e04 FUN_801e7e04 =====

void FUN_801e7e04(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = DAT_80571188 | 1;
  if (*(int *)(param_1 + 0xa2c) != 0) {
    uVar2 = DAT_80571188 & 0xfffffffe;
  }
  uVar1 = uVar2 | 2;
  if (*(int *)(param_1 + 0xa30) != 0) {
    uVar1 = uVar2 & 0xfffffffd;
  }
  uVar2 = uVar1 | 4;
  if (*(int *)(param_1 + 0xa34) != 0) {
    uVar2 = uVar1 & 0xfffffffb;
  }
  DAT_80571188 = uVar2 | 0x10;
  if (*(int *)(param_1 + 0xa3c) != 0) {
    DAT_80571188 = uVar2 & 0xffffffef;
  }
  DAT_8057118c = DAT_8057118c | 0x40000;
  if (DAT_80571140 != (int *)0x0) {
    (**(code **)(*DAT_80571140 + 0x68))(DAT_80571140,*(undefined4 *)(param_1 + 0xa50));
  }
  *(undefined4 *)(param_1 + 0xa50) = 0;
  return;
}



// ===== 801e7ec8 FUN_801e7ec8 =====

void FUN_801e7ec8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1bc);
  if (((iVar1 == 0x43) || (iVar1 == 99)) || (iVar1 == 0x67)) {
    *(undefined4 *)(param_1 + 0x340) = 0;
    *(undefined4 *)(param_1 + 0x344) = 1;
    return;
  }
  if (((iVar1 == 0x44) || (iVar1 == 0x6b)) || (iVar1 == 0x6e)) {
    *(undefined4 *)(param_1 + 0x340) = 2;
    *(undefined4 *)(param_1 + 0x344) = 3;
    return;
  }
  if (((iVar1 == 0x45) || (iVar1 == 0x71)) || (iVar1 == 0x76)) {
    *(undefined4 *)(param_1 + 0x340) = 4;
    *(undefined4 *)(param_1 + 0x344) = 5;
    return;
  }
  if ((iVar1 == 0x46) || (iVar1 - 0x7bU < 2)) {
    *(undefined4 *)(param_1 + 0x340) = 6;
    *(undefined4 *)(param_1 + 0x344) = 7;
    return;
  }
  if ((iVar1 == 0x47) || (iVar1 - 0x7dU < 2)) {
    *(undefined4 *)(param_1 + 0x340) = 8;
    *(undefined4 *)(param_1 + 0x344) = 9;
    return;
  }
  if (((iVar1 == 0x48) || (iVar1 == 0x7f)) || (iVar1 == 0x81)) {
    *(undefined4 *)(param_1 + 0x340) = 10;
    *(undefined4 *)(param_1 + 0x344) = 0xb;
    return;
  }
  if (((iVar1 == 0x4a) || (iVar1 == 0x83)) || (iVar1 == 0x85)) {
    *(undefined4 *)(param_1 + 0x340) = 0x12;
    *(undefined4 *)(param_1 + 0x344) = 0x13;
    return;
  }
  if ((iVar1 == 0x4d) || (iVar1 - 0x89U < 2)) {
    *(undefined4 *)(param_1 + 0x340) = 0xc;
    *(undefined4 *)(param_1 + 0x344) = 0xd;
    return;
  }
  if ((iVar1 == 0x4e) || ((iVar1 == 0x8b || (iVar1 == 0x90)))) {
    *(undefined4 *)(param_1 + 0x340) = 0xe;
    *(undefined4 *)(param_1 + 0x344) = 0xf;
    return;
  }
  if ((iVar1 == 0x4c) || (iVar1 - 0x87U < 2)) {
    *(undefined4 *)(param_1 + 0x340) = 0x10;
    *(undefined4 *)(param_1 + 0x344) = 0x11;
    return;
  }
  return;
}



// ===== 801e8074 FUN_801e8074 =====

void FUN_801e8074(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x348) = *(undefined4 *)(param_1 + param_2 * 4 + 0x340);
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x9dc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9e0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9e4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9e8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9ec) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9f0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9f4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9f8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa00) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa04) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa08) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa0c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa28) = 0xffffffff;
  return;
}



// ===== 801e80ec FUN_801e80ec =====

void FUN_801e80ec(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  float fVar1;
  
  if (*(int *)(param_9 + 0x348) != -1) {
    fVar1 = *(float *)(param_9 + 0x330);
    FUN_801e8158(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801e8570(param_9,(int)fVar1);
    FUN_801e868c(param_9,(int)fVar1);
  }
  return;
}



// ===== 801e8158 FUN_801e8158 =====

/* WARNING: Removing unreachable block (ram,0x801e826c) */
/* WARNING: Removing unreachable block (ram,0x801e8274) */
/* WARNING: Removing unreachable block (ram,0x801e8270) */
/* WARNING: Removing unreachable block (ram,0x801e8278) */

void FUN_801e8158(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  double dVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float afStack_4c [3];
  longlong local_40;
  
  uVar14 = FUN_802559ec();
  piVar1 = (int *)((ulonglong)uVar14 >> 0x20);
  local_68 = piVar1[0xd2];
  piVar11 = piVar1 + 0xd3;
  iVar10 = 0;
  do {
    iVar2 = FUN_8014a1c4(&local_68,iVar10);
    if (iVar2 <= (int)uVar14) {
      if ((1 << iVar10 & piVar1[0xcd]) == 0) {
        piVar1[0xcd] = piVar1[0xcd] | 1 << iVar10;
        dVar12 = FUN_8014a180(&local_68,iVar10);
        iVar2 = (int)dVar12;
        local_40 = (longlong)iVar2;
        if (iVar2 != -1) {
          pcVar3 = (char *)FUN_8014a204(&local_68,iVar10);
          FUN_8014a224(afStack_4c,&local_68,iVar10);
          puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
          local_58 = *puVar4;
          local_54 = puVar4[1];
          local_50 = puVar4[2];
          uVar13 = extraout_f1;
          iVar5 = FUN_80031cf8(piVar1[0x1c],0x1d);
          if ((iVar5 != 0) && (pfVar6 = *(float **)(iVar5 + 0x48), pfVar6 != (float *)0x0)) {
            local_64 = *pfVar6;
            local_60 = pfVar6[1];
            local_5c = pfVar6[2];
            param_2 = (double)local_5c;
            dVar12 = (double)FUN_80089fc8((double)local_64,param_2,
                                          &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
            local_60 = (float)dVar12;
            uVar13 = (**(code **)(*piVar1 + 0x1c))(piVar1,&local_58);
          }
          if ((pcVar3 != (char *)0x0) && (iVar5 = FUN_80031be0(piVar1[0x1c],pcVar3), iVar5 != 0)) {
            iVar5 = *(int *)(iVar5 + 0x50);
            local_58 = *(undefined4 *)(iVar5 + 0xc);
            local_54 = *(undefined4 *)(iVar5 + 0x1c);
            local_50 = *(undefined4 *)(iVar5 + 0x2c);
          }
          iVar7 = FUN_8014a1e4(&local_68,iVar10);
          iVar5 = (&DAT_8035616c)[iVar2];
          if (iVar5 == 0) {
            piVar8 = (int *)FUN_800d782c(iVar2,&local_58,afStack_4c,&DAT_804b15c0);
          }
          else {
            FUN_800d7908(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                         &local_58,piVar11);
            piVar8 = piVar11;
          }
          if ((piVar8 != (int *)0x0) && (uVar9 = FUN_80320fe4(piVar8), uVar9 != 0)) {
            iVar2 = FUN_8010b43c(&DAT_804b9da0,-1);
            piVar8[8] = iVar2;
            piVar8[9] = 0;
            if (iVar7 == -1) {
              if (iVar5 != 0) {
                FUN_80157f70((int)piVar8,0x78);
              }
            }
            else {
              FUN_80157f70((int)piVar8,iVar7);
            }
          }
        }
      }
      else {
        FUN_801e83cc(piVar1,iVar10);
      }
    }
    iVar10 = iVar10 + 1;
    piVar11 = piVar11 + 0x15;
  } while (iVar10 < 0x14);
  FUN_80255a38();
  return;
}



// ===== 801e83cc FUN_801e83cc =====

void FUN_801e83cc(int *param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((-1 < param_2) && (param_2 < 0x14)) {
    piVar5 = param_1 + param_2 * 0x15 + 0xd3;
    uVar1 = FUN_80320fe4(piVar5);
    if (uVar1 != 0) {
      local_48 = param_1[0xd2];
      pcVar2 = (char *)FUN_8014a204(&local_48,param_2);
      FUN_8014a224(&local_20,&local_48,param_2);
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      local_2c = *puVar3;
      local_28 = puVar3[1];
      local_24 = puVar3[2];
      if ((pcVar2 != (char *)0x0) && (iVar4 = FUN_80031be0(param_1[0x1c],pcVar2), iVar4 != 0)) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_2c = *(undefined4 *)(iVar4 + 0xc);
        local_28 = *(undefined4 *)(iVar4 + 0x1c);
        local_24 = *(undefined4 *)(iVar4 + 0x2c);
      }
      local_38 = local_2c;
      local_34 = local_28;
      local_30 = local_24;
      FUN_8015811c(piVar5,&local_38);
      local_44 = local_20;
      local_40 = local_1c;
      local_3c = local_18;
      FUN_801581cc(piVar5,&local_44);
    }
  }
  return;
}



// ===== 801e8514 FUN_801e8514 =====

void FUN_801e8514(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x34c);
  iVar2 = 0;
  do {
    uVar1 = FUN_80320fe4(piVar3);
    if (uVar1 != 0) {
      FUN_80157e6c(piVar3);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x15;
  } while (iVar2 < 0x14);
  return;
}



// ===== 801e8570 FUN_801e8570 =====

void FUN_801e8570(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_28 [4];
  
  iVar3 = 0;
  local_28[0] = *(int *)(param_1 + 0x348);
  iVar4 = param_1;
  do {
    iVar1 = FUN_8014a278(local_28,iVar3);
    if (iVar1 <= param_2) {
      if ((1 << iVar3 & *(uint *)(param_1 + 0x338)) == 0) {
        *(uint *)(param_1 + 0x338) = *(uint *)(param_1 + 0x338) | 1 << iVar3;
        iVar1 = FUN_8014a258(local_28,iVar3);
        if (iVar1 != -1) {
          uVar2 = FUN_8010a75c(-0x7fb46260,iVar1);
          *(undefined4 *)(iVar4 + 0x9dc) = uVar2;
        }
      }
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 0x14);
  return;
}



// ===== 801e8614 FUN_801e8614 =====

void FUN_801e8614(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x9dc) != -1) {
      FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x9dc));
      *(undefined4 *)(param_1 + 0x9dc) = 0xffffffff;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x14);
  return;
}



// ===== 801e868c FUN_801e868c =====

void FUN_801e868c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_18 [3];
  
  local_18[0] = *(int *)(param_1 + 0x348);
  iVar1 = FUN_8014a150(local_18);
  if (iVar1 != -1) {
    iVar2 = FUN_8014a168(local_18);
    if ((iVar2 <= param_2) && ((*(uint *)(param_1 + 0x33c) & 1) == 0)) {
      *(uint *)(param_1 + 0x33c) = *(uint *)(param_1 + 0x33c) | 1;
      FUN_8011f1e0((double)FLOAT_80576328,-0x7fb46250,iVar1);
    }
  }
  return;
}



// ===== 801e8720 FUN_801e8720 =====

uint FUN_801e8720(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x270) + -4);
  return uVar1 >> 5;
}



// ===== 801e8734 FUN_801e8734 =====

void FUN_801e8734(int param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int local_28 [3];
  
  local_28[0] = *(int *)(param_1 + 0x344);
  dVar1 = FUN_8014a130(local_28,0x10);
  dVar2 = FUN_8014a130(local_28,0x11);
  dVar3 = FUN_8014a130(local_28,0x12);
  dVar4 = FUN_8014a130(local_28,0x13);
  *(float *)(param_1 + 0xce8) = (float)dVar1;
  *(float *)(param_1 + 0xcec) = (float)dVar2;
  *(float *)(param_1 + 0xcf0) = (float)dVar3;
  *(float *)(param_1 + 0xcf4) = (float)dVar4;
  return;
}



// ===== 801e87c8 FUN_801e87c8 =====

bool FUN_801e87c8(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80031cf8(param_2,param_3);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x50);
    *param_4 = *(undefined4 *)(iVar2 + 0xc);
    param_4[1] = *(undefined4 *)(iVar2 + 0x1c);
    param_4[2] = *(undefined4 *)(iVar2 + 0x2c);
  }
  return iVar1 != 0;
}



// ===== 801e882c FUN_801e882c =====

void FUN_801e882c(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double dVar6;
  
  if (param_1[0x339] == 1) {
    iVar5 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
      fVar1 = *(float *)(*(int *)(iVar5 + 0xc) + 0x14);
      if ((float)param_1[0x337] <= fVar1) {
        fVar2 = (float)param_1[0x337] + (float)param_1[0x338];
        param_1[0x337] = (int)fVar2;
        fVar3 = FLOAT_80576340;
        if (fVar2 <= fVar1) {
          dVar6 = (double)(**(code **)(*param_1 + 0x1b8))(param_1);
          if ((double)(float)param_1[0x337] < dVar6) {
            param_1[0x338] = (int)((float)param_1[0x338] * FLOAT_80576340);
            dVar6 = (double)(**(code **)(*param_1 + 0x1b8))(param_1);
            param_1[0x337] = (int)(float)dVar6;
          }
        }
        else {
          param_1[0x337] = (int)fVar1;
          param_1[0x338] = (int)((float)param_1[0x338] * fVar3);
        }
      }
    }
  }
  else if (param_1[0x339] == 2) {
    iVar5 = FUN_800586c8((undefined4 *)&DAT_80469958,param_1[0x29]);
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
      fVar1 = *(float *)(*(int *)(iVar5 + 0xc) + 0x14);
      if ((float)param_1[0x337] <= fVar1) {
        fVar2 = (float)param_1[0x338];
        fVar3 = (float)param_1[0x337] + fVar2;
        param_1[0x337] = (int)fVar3;
        fVar4 = FLOAT_80576340;
        if (fVar3 <= fVar1) {
          if (fVar3 <= FLOAT_80576328) {
            fVar2 = fVar2 * FLOAT_80576328;
            param_1[0x337] = (int)FLOAT_80576328;
            param_1[0x338] = (int)fVar2;
            param_1[0x339] = 0;
          }
        }
        else {
          param_1[0x337] = (int)fVar1;
          param_1[0x338] = (int)(fVar2 * fVar4);
        }
      }
    }
  }
  else {
    param_1[0x337] = (int)FLOAT_80576328;
  }
  return;
}



// ===== 801e89a4 FUN_801e89a4 =====

void FUN_801e89a4(void)

{
  FUN_801e8f2c();
  return;
}



// ===== 801e89b0 FUN_801e89b0 =====

void FUN_801e89b0(void)

{
  FUN_801e9f10(-0x7fb234d8);
  return;
}



// ===== 801e89bc FUN_801e89bc =====

void FUN_801e89bc(void)

{
  FUN_801e6900();
  FUN_801ea02c(-0x7fb234d8);
  return;
}



// ===== 801e89fc FUN_801e89fc =====

void FUN_801e89fc(void)

{
  FUN_801ea504();
  return;
}



// ===== 801e8a08 FUN_801e8a08 =====

undefined1 FUN_801e8a08(void)

{
  return DAT_804de0cd;
}



// ===== 801e8a18 FUN_801e8a18 =====

void FUN_801e8a18(void)

{
  FUN_801e8ccc((undefined4 *)&DAT_804dcb28);
  FUN_802551b8(&DAT_804dcb28,FUN_801e8a60,(undefined4 *)&DAT_804dcb18);
  return;
}



// ===== 801e8a60 FUN_801e8a60 =====

int FUN_801e8a60(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 != -0x1200) {
      if (param_1 + 0x14e4 != 0) {
        FUN_80079f14(param_1 + 0x14e4,-1);
      }
      FUN_8025571c(param_1 + 0x1294,FUN_801e8bd8,0x94,4);
      if (param_1 + 0x1200 != 0) {
        FUN_80079f14(param_1 + 0x1200,-1);
      }
    }
    FUN_8025571c(param_1 + 0x41c,FUN_801e8c30,0x378,4);
    if (param_1 + 900 != 0) {
      FUN_80079f14(param_1 + 900,-1);
    }
    if (param_1 + 0x2f0 != 0) {
      FUN_80079f14(param_1 + 0x2f0,-1);
    }
    if (param_1 + 0x254 != 0) {
      FUN_80079f14(param_1 + 0x254,-1);
    }
    if (param_1 + 0x1bc != 0) {
      FUN_80079f14(param_1 + 0x1bc,-1);
    }
    if (param_1 + 0x128 != 0) {
      FUN_80079f14(param_1 + 0x128,-1);
    }
    if (param_1 + 0x94 != 0) {
      FUN_80079f14(param_1 + 0x94,-1);
    }
    if (param_1 != 0) {
      FUN_80079f14(param_1,-1);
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



// ===== 801e8bd8 FUN_801e8bd8 =====

int FUN_801e8bd8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80079f14(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801e8c30 FUN_801e8c30 =====

int FUN_801e8c30(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x1bc,FUN_801e8bd8,0x94,3);
    if (param_1 + 0x128 != 0) {
      FUN_80079f14(param_1 + 0x128,-1);
    }
    if (param_1 + 0x94 != 0) {
      FUN_80079f14(param_1 + 0x94,-1);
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



// ===== 801e8ccc FUN_801e8ccc =====

undefined4 * FUN_801e8ccc(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80576348;
  param_1[0x20] = FLOAT_80576348;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80079efc(param_1 + 0x25);
  fVar1 = FLOAT_80576348;
  param_1[0x45] = FLOAT_80576348;
  param_1[0x44] = fVar1;
  param_1[0x43] = fVar1;
  FUN_80079efc(param_1 + 0x4a);
  fVar1 = FLOAT_80576348;
  param_1[0x6a] = FLOAT_80576348;
  param_1[0x69] = fVar1;
  param_1[0x68] = fVar1;
  FUN_80079efc(param_1 + 0x6f);
  fVar1 = FLOAT_80576348;
  param_1[0x8f] = FLOAT_80576348;
  param_1[0x8e] = fVar1;
  param_1[0x8d] = fVar1;
  FUN_80079efc(param_1 + 0x95);
  fVar1 = FLOAT_80576348;
  param_1[0xb5] = FLOAT_80576348;
  param_1[0xb4] = fVar1;
  param_1[0xb3] = fVar1;
  FUN_80079efc(param_1 + 0xbc);
  fVar1 = FLOAT_80576348;
  param_1[0xdc] = FLOAT_80576348;
  param_1[0xdb] = fVar1;
  param_1[0xda] = fVar1;
  FUN_80079efc(param_1 + 0xe1);
  fVar1 = FLOAT_80576348;
  param_1[0x101] = FLOAT_80576348;
  param_1[0x100] = fVar1;
  param_1[0xff] = fVar1;
  FUN_80255624((int)(param_1 + 0x107),FUN_801e8e84,FUN_801e8c30,0x378,4);
  FUN_80079efc(param_1 + 0x480);
  fVar1 = FLOAT_80576348;
  param_1[0x4a0] = FLOAT_80576348;
  param_1[0x49f] = fVar1;
  param_1[0x49e] = fVar1;
  FUN_80255624((int)(param_1 + 0x4a5),FUN_801e8e44,FUN_801e8bd8,0x94,4);
  FUN_80079efc(param_1 + 0x539);
  fVar1 = FLOAT_80576348;
  *(undefined1 *)((int)param_1 + 0x15a5) = 0;
  param_1[0x559] = fVar1;
  param_1[0x558] = fVar1;
  param_1[0x557] = fVar1;
  return param_1;
}



// ===== 801e8e44 FUN_801e8e44 =====

undefined4 * FUN_801e8e44(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80576348;
  param_1[0x20] = FLOAT_80576348;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  return param_1;
}



// ===== 801e8e84 FUN_801e8e84 =====

undefined4 * FUN_801e8e84(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80576348;
  param_1[0x20] = FLOAT_80576348;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80079efc(param_1 + 0x25);
  fVar1 = FLOAT_80576348;
  param_1[0x45] = FLOAT_80576348;
  param_1[0x44] = fVar1;
  param_1[0x43] = fVar1;
  FUN_80079efc(param_1 + 0x4a);
  fVar1 = FLOAT_80576348;
  param_1[0x6a] = FLOAT_80576348;
  param_1[0x69] = fVar1;
  param_1[0x68] = fVar1;
  FUN_80255624((int)(param_1 + 0x6f),FUN_801e8e44,FUN_801e8bd8,0x94,3);
  return param_1;
}



// ===== 801e8f2c FUN_801e8f2c =====

/* WARNING: Removing unreachable block (ram,0x801e9e30) */
/* WARNING: Removing unreachable block (ram,0x801e9e28) */
/* WARNING: Removing unreachable block (ram,0x801e9e20) */
/* WARNING: Removing unreachable block (ram,0x801e9e18) */
/* WARNING: Removing unreachable block (ram,0x801e9e10) */
/* WARNING: Removing unreachable block (ram,0x801e9e08) */
/* WARNING: Removing unreachable block (ram,0x801e9e00) */
/* WARNING: Removing unreachable block (ram,0x801e9df8) */
/* WARNING: Removing unreachable block (ram,0x801e9df0) */
/* WARNING: Removing unreachable block (ram,0x801e9de8) */
/* WARNING: Removing unreachable block (ram,0x801e9de0) */
/* WARNING: Removing unreachable block (ram,0x801e9dd8) */
/* WARNING: Removing unreachable block (ram,0x801e8f94) */
/* WARNING: Removing unreachable block (ram,0x801e8f8c) */
/* WARNING: Removing unreachable block (ram,0x801e8f84) */
/* WARNING: Removing unreachable block (ram,0x801e8f7c) */
/* WARNING: Removing unreachable block (ram,0x801e8f74) */
/* WARNING: Removing unreachable block (ram,0x801e8f6c) */
/* WARNING: Removing unreachable block (ram,0x801e8f64) */
/* WARNING: Removing unreachable block (ram,0x801e8f5c) */
/* WARNING: Removing unreachable block (ram,0x801e8f54) */
/* WARNING: Removing unreachable block (ram,0x801e8f4c) */
/* WARNING: Removing unreachable block (ram,0x801e8f44) */
/* WARNING: Removing unreachable block (ram,0x801e8f3c) */

void FUN_801e8f2c(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  byte bVar14;
  int iVar13;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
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
  
  piVar9 = (int *)FUN_802559f8();
  *(undefined1 *)(piVar9 + 0x55e) = 0;
  *(undefined1 *)((int)piVar9 + 0x1579) = 0;
  *(undefined1 *)((int)piVar9 + 0x157a) = 0;
  *(undefined1 *)((int)piVar9 + 0x157b) = 0;
  *(undefined1 *)(piVar9 + 0x55f) = 0;
  *(undefined1 *)((int)piVar9 + 0x157d) = 0;
  *(undefined1 *)((int)piVar9 + 0x157e) = 0;
  *(undefined1 *)((int)piVar9 + 0x157f) = 0;
  *(undefined1 *)(piVar9 + 0x560) = 0;
  *(undefined1 *)((int)piVar9 + 0x1581) = 0;
  *(undefined1 *)((int)piVar9 + 0x1582) = 0;
  *(undefined1 *)((int)piVar9 + 0x1583) = 0;
  *(undefined1 *)(piVar9 + 0x561) = 0;
  *(undefined1 *)((int)piVar9 + 0x1585) = 0;
  *(undefined1 *)((int)piVar9 + 0x1586) = 0;
  *(undefined1 *)((int)piVar9 + 0x1587) = 0;
  *(undefined1 *)(piVar9 + 0x562) = 0;
  *(undefined1 *)((int)piVar9 + 0x1589) = 0;
  *(undefined1 *)((int)piVar9 + 0x158a) = 0;
  *(undefined1 *)((int)piVar9 + 0x158b) = 0;
  *(undefined1 *)(piVar9 + 0x563) = 0;
  *(undefined1 *)((int)piVar9 + 0x158d) = 0;
  *(undefined1 *)((int)piVar9 + 0x158e) = 0;
  *(undefined1 *)((int)piVar9 + 0x158f) = 0;
  *(undefined1 *)(piVar9 + 0x564) = 0;
  *(undefined1 *)((int)piVar9 + 0x1591) = 0;
  *(undefined1 *)((int)piVar9 + 0x1592) = 0;
  *(undefined1 *)((int)piVar9 + 0x1593) = 0;
  *(undefined1 *)(piVar9 + 0x565) = 0;
  *(undefined1 *)((int)piVar9 + 0x1595) = 0;
  *(undefined1 *)((int)piVar9 + 0x1596) = 0;
  *(undefined1 *)((int)piVar9 + 0x1597) = 0;
  *(undefined1 *)(piVar9 + 0x566) = 0;
  *(undefined1 *)((int)piVar9 + 0x1599) = 0;
  *(undefined1 *)((int)piVar9 + 0x159a) = 0;
  *(undefined1 *)((int)piVar9 + 0x159b) = 0;
  FUN_801eae2c((int)piVar9);
  fVar4 = FLOAT_80576358;
  fVar3 = FLOAT_80576354;
  fVar2 = FLOAT_80576350;
  fVar1 = FLOAT_80576348;
  piVar9[0xb6] = (int)FLOAT_8057634c;
  piVar9[0xb7] = (int)fVar2;
  piVar9[0xb3] = (int)fVar1;
  piVar9[0xb4] = (int)fVar3;
  piVar9[0xb5] = (int)fVar4;
  (**(code **)(piVar9[0x95] + 0xc))(piVar9 + 0x95);
  dVar20 = (double)(float)piVar9[0xb4];
  dVar22 = (double)(float)piVar9[0xb6];
  dVar24 = (double)(float)piVar9[0xb7];
  uVar19 = (**(code **)(piVar9[0x95] + 0x1c))((double)(float)piVar9[0xb3],piVar9 + 0x95);
  piVar9[0xac] = 1;
  *(undefined1 *)(piVar9 + 0x94) = 0x58;
  *(undefined1 *)((int)piVar9 + 0x251) = 0x28;
  *(undefined1 *)((int)piVar9 + 0x252) = 0xc;
  *(undefined1 *)((int)piVar9 + 0x253) = 0x80;
  *(undefined1 *)(piVar9 + 0xa8) = 0x58;
  *(undefined1 *)((int)piVar9 + 0x2a1) = 0x28;
  *(undefined1 *)((int)piVar9 + 0x2a2) = 0xc;
  *(undefined1 *)((int)piVar9 + 0x2a3) = 0x80;
  *(undefined1 *)(piVar9 + 0xa9) = 0x58;
  *(undefined1 *)((int)piVar9 + 0x2a5) = 0x28;
  *(undefined1 *)((int)piVar9 + 0x2a6) = 0xc;
  *(undefined1 *)((int)piVar9 + 0x2a7) = 0x80;
  *(undefined1 *)(piVar9 + 0xaa) = 0x58;
  *(undefined1 *)((int)piVar9 + 0x2a9) = 0x28;
  *(undefined1 *)((int)piVar9 + 0x2aa) = 0xc;
  *(undefined1 *)((int)piVar9 + 0x2ab) = 0x80;
  *(undefined1 *)(piVar9 + 0xab) = 0x58;
  *(undefined1 *)((int)piVar9 + 0x2ad) = 0x28;
  *(undefined1 *)((int)piVar9 + 0x2ae) = 0xc;
  *(undefined1 *)((int)piVar9 + 0x2af) = 0x80;
  piVar9[0x9b] = -1;
  piVar10 = (int *)FUN_800545e4();
  iVar11 = FUN_80050dd4(uVar19,dVar20,dVar22,dVar24,in_f5,in_f6,in_f7,in_f8,piVar10,0x567,1,0,
                        0xffffffff);
  iVar12 = FUN_80045be0(iVar11);
  fVar5 = FLOAT_80576360;
  fVar4 = FLOAT_8057635c;
  fVar3 = FLOAT_80576358;
  fVar1 = FLOAT_8057634c - FLOAT_8057635c;
  fVar2 = FLOAT_80576364 - FLOAT_8057635c;
  piVar9[0x91] = (int)FLOAT_8057635c;
  piVar9[0x90] = (int)fVar4;
  piVar9[0x8d] = (int)(fVar1 * fVar5);
  piVar9[0x8e] = (int)(fVar2 * fVar5);
  piVar9[0x8f] = (int)fVar3;
  iVar12 = FUN_8004bf2c(iVar12,0);
  piVar9[0x8c] = iVar12;
  (**(code **)(piVar9[0x6f] + 0xc))(piVar9 + 0x6f);
  dVar20 = (double)(float)piVar9[0x8e];
  dVar22 = (double)(float)piVar9[0x90];
  dVar24 = (double)(float)piVar9[0x91];
  (**(code **)(piVar9[0x6f] + 0x1c))((double)(float)piVar9[0x8d],piVar9 + 0x6f);
  iVar12 = piVar9[0x8c];
  piVar9[0x75] = iVar12;
  if ((iVar12 != 0) && (iVar12 = FUN_8004c630(iVar12), 1 < iVar12)) {
    piVar9[0x76] = 1;
  }
  piVar10 = (int *)FUN_800545e4();
  if (piVar10[4] == 0) {
    if (piVar10[8] == 0) {
      uVar19 = FUN_80040e98(*piVar10,iVar11);
    }
    else {
      uVar19 = FUN_80094ec0((int)(piVar10 + 9),iVar11);
    }
  }
  else {
    uVar19 = FUN_80040e98(*piVar10,iVar11);
  }
  piVar10 = (int *)FUN_800545e4();
  iVar11 = FUN_80050dd4(uVar19,dVar20,dVar22,dVar24,in_f5,in_f6,in_f7,in_f8,piVar10,0x56e,1,0,
                        0xffffffff);
  iVar12 = FUN_80045be0(iVar11);
  fVar4 = FLOAT_80576374;
  fVar3 = FLOAT_80576370;
  fVar2 = FLOAT_8057636c;
  fVar1 = FLOAT_80576358;
  piVar9[0x46] = (int)FLOAT_80576368;
  piVar9[0x47] = (int)fVar2;
  piVar9[0x43] = (int)fVar3;
  piVar9[0x44] = (int)fVar4;
  piVar9[0x45] = (int)fVar1;
  iVar12 = FUN_8004bf2c(iVar12,0);
  piVar9[0x42] = iVar12;
  (**(code **)(piVar9[0x25] + 0xc))(piVar9 + 0x25);
  (**(code **)(piVar9[0x25] + 0x1c))
            ((double)(float)piVar9[0x43],(double)(float)piVar9[0x44],(double)(float)piVar9[0x46],
             (double)(float)piVar9[0x47],piVar9 + 0x25);
  fVar4 = FLOAT_80576364;
  fVar3 = FLOAT_80576358;
  fVar2 = FLOAT_8057634c;
  fVar1 = FLOAT_80576348;
  piVar9[0x2b] = piVar9[0x42];
  piVar9[0x21] = (int)fVar2;
  piVar9[0x22] = (int)fVar4;
  piVar9[0x1e] = (int)fVar1;
  piVar9[0x1f] = (int)fVar1;
  piVar9[0x20] = (int)fVar3;
  (**(code **)(*piVar9 + 0xc))(piVar9);
  dVar20 = (double)(float)piVar9[0x22];
  (**(code **)(*piVar9 + 0x1c))
            ((double)(float)piVar9[0x1e],(double)(float)piVar9[0x1f],(double)(float)piVar9[0x21],
             piVar9);
  iVar12 = piVar9[0x42];
  piVar9[0x17] = 1;
  piVar9[6] = iVar12;
  if ((iVar12 != 0) && (iVar12 = FUN_8004c630(iVar12), 1 < iVar12)) {
    piVar9[7] = 1;
  }
  fVar1 = FLOAT_80576348;
  dVar22 = (double)FLOAT_80576378;
  dVar24 = (double)(float)((double)(float)piVar9[0x22] * dVar22);
  piVar9[0xd] = 1;
  piVar9[0xe] = 1;
  piVar9[0xf] = (int)fVar1;
  piVar9[0x10] = (int)fVar1;
  piVar9[0x11] = (int)(float)((double)(float)piVar9[0x21] * dVar22);
  piVar9[0x12] = (int)(float)((double)(float)piVar9[0x22] * dVar22);
  piVar10 = (int *)FUN_800545e4();
  if (piVar10[4] == 0) {
    if (piVar10[8] == 0) {
      uVar19 = FUN_80040e98(*piVar10,iVar11);
    }
    else {
      uVar19 = FUN_80094ec0((int)(piVar10 + 9),iVar11);
    }
  }
  else {
    uVar19 = FUN_80040e98(*piVar10,iVar11);
  }
  piVar10 = (int *)FUN_800545e4();
  iVar12 = FUN_80050dd4(uVar19,dVar22,dVar24,dVar20,in_f5,in_f6,in_f7,in_f8,piVar10,0x56f,1,0,
                        0xffffffff);
  piVar9[0xba] = iVar12;
  iVar11 = FUN_80045be0(iVar11);
  piVar9[0xbb] = iVar11;
  FUN_801eb04c((int)piVar9);
  fVar4 = FLOAT_80576388;
  fVar3 = FLOAT_80576384;
  fVar2 = FLOAT_80576380;
  fVar1 = FLOAT_80576358;
  piVar9[0x6b] = (int)FLOAT_8057637c;
  piVar9[0x6c] = (int)fVar2;
  piVar9[0x68] = (int)fVar3;
  piVar9[0x69] = (int)fVar4;
  piVar9[0x6a] = (int)fVar1;
  iVar11 = FUN_8004bf2c(piVar9[0xbb],0);
  piVar9[0x67] = iVar11;
  (**(code **)(piVar9[0x4a] + 0xc))(piVar9 + 0x4a);
  dVar20 = (double)(float)piVar9[0x69];
  dVar22 = (double)(float)piVar9[0x6b];
  dVar24 = (double)(float)piVar9[0x6c];
  uVar19 = (**(code **)(piVar9[0x4a] + 0x1c))((double)(float)piVar9[0x68],piVar9 + 0x4a);
  piVar9[0x50] = piVar9[0x67];
  piVar10 = (int *)FUN_800545e4();
  iVar11 = FUN_80050dd4(uVar19,dVar20,dVar22,dVar24,in_f5,in_f6,in_f7,in_f8,piVar10,0x572,1,0,
                        0xffffffff);
  iVar12 = FUN_80045be0(iVar11);
  iVar12 = FUN_8004bf2c(iVar12,0);
  piVar9[0x106] = iVar12;
  dVar32 = (double)FLOAT_8057638c;
  piVar17 = piVar9 + 0x107;
  piVar16 = piVar9 + 0x151;
  dVar29 = (double)FLOAT_80576390;
  uVar15 = 0;
  dVar28 = (double)FLOAT_8057636c;
  dVar27 = (double)FLOAT_80576394;
  dVar26 = (double)FLOAT_80576358;
  dVar24 = (double)FLOAT_80576398;
  dVar22 = (double)FLOAT_8057639c;
  piVar10 = piVar9;
  dVar20 = DOUBLE_805763e8;
  do {
    piVar10[0x129] = (int)(float)dVar32;
    piVar10[0x128] = (int)(float)dVar32;
    piVar10[0x125] =
         (int)(float)(dVar29 * (double)(float)((double)(CONCAT44(0x43300000,uVar15) ^ 0x80000000) -
                                              dVar20) + dVar28);
    piVar10[0x126] = (int)(float)dVar27;
    piVar10[0x127] = (int)(float)dVar26;
    (**(code **)(*piVar17 + 0xc))(piVar17);
    (**(code **)(*piVar17 + 0x1c))
              ((double)(float)piVar10[0x125],(double)(float)piVar10[0x126],
               (double)(float)piVar10[0x128],(double)(float)piVar10[0x129],piVar17);
    piVar10[0x11e] = 1;
    iVar12 = piVar9[0x106];
    piVar10[0x10d] = iVar12;
    if ((iVar12 != 0) && (iVar12 = FUN_8004c630(iVar12), 0 < iVar12)) {
      piVar10[0x10e] = 0;
    }
    piVar10[0x172] = (int)(float)dVar29;
    piVar10[0x173] = (int)(float)dVar32;
    piVar10[0x16f] =
         (int)(float)(dVar29 * (double)(float)((double)(CONCAT44(0x43300000,uVar15) ^ 0x80000000) -
                                              dVar20) + dVar24);
    piVar10[0x170] = (int)(float)dVar22;
    piVar10[0x171] = (int)(float)dVar26;
    (**(code **)(*piVar16 + 0xc))(piVar16);
    (**(code **)(*piVar16 + 0x1c))
              ((double)(float)piVar10[0x16f],(double)(float)piVar10[0x170],
               (double)(float)piVar10[0x172],(double)(float)piVar10[0x173],piVar16);
    iVar12 = piVar9[0x106];
    piVar10[0x157] = iVar12;
    if ((iVar12 != 0) && (iVar12 = FUN_8004c630(iVar12), 2 < iVar12)) {
      piVar10[0x158] = 2;
    }
    bVar14 = FUN_801eacf8((int)piVar9);
    iVar12 = FUN_8017c25c(&DAT_80475e24,(int)(char)bVar14);
    FUN_801eb340((int)piVar9,(int)piVar17,uVar15 & 0xff,iVar12);
    fVar4 = FLOAT_805763a0;
    fVar3 = FLOAT_8057636c;
    fVar2 = FLOAT_8057635c;
    fVar1 = FLOAT_80576358;
    uVar15 = uVar15 + 1;
    piVar17 = piVar17 + 0xde;
    piVar16 = piVar16 + 0xde;
    piVar10 = piVar10 + 0xde;
  } while ((int)uVar15 < 4);
  piVar9[0xde] = (int)FLOAT_8057635c;
  piVar9[0xdd] = (int)fVar2;
  piVar9[0xda] = (int)fVar4;
  piVar9[0xdb] = (int)fVar3;
  piVar9[0xdc] = (int)fVar1;
  (**(code **)(piVar9[0xbc] + 0xc))(piVar9 + 0xbc);
  (**(code **)(piVar9[0xbc] + 0x1c))
            ((double)(float)piVar9[0xda],(double)(float)piVar9[0xdb],(double)(float)piVar9[0xdd],
             (double)(float)piVar9[0xde],piVar9 + 0xbc);
  iVar12 = piVar9[0x106];
  piVar9[0xd3] = 1;
  piVar9[0xc2] = iVar12;
  if ((iVar12 != 0) && (iVar12 = FUN_8004c630(iVar12), 1 < iVar12)) {
    piVar9[0xc3] = 1;
  }
  fVar8 = FLOAT_805763b8;
  fVar7 = FLOAT_805763b4;
  fVar6 = FLOAT_805763b0;
  fVar5 = FLOAT_805763ac;
  fVar4 = FLOAT_805763a8;
  fVar3 = FLOAT_805763a4;
  fVar2 = FLOAT_80576358;
  fVar1 = FLOAT_80576348;
  dVar26 = (double)FLOAT_80576348;
  dVar24 = (double)FLOAT_805763a4;
  dVar22 = (double)FLOAT_805763a8;
  piVar9[0xcb] = (int)FLOAT_80576348;
  piVar9[0xcc] = (int)fVar1;
  piVar9[0xcd] = (int)fVar3;
  piVar9[0xce] = (int)fVar4;
  piVar9[0x102] = (int)fVar5;
  piVar9[0x103] = (int)fVar6;
  piVar9[0xff] = (int)fVar7;
  piVar9[0x100] = (int)fVar8;
  piVar9[0x101] = (int)fVar2;
  (**(code **)(piVar9[0xe1] + 0xc))(piVar9 + 0xe1);
  dVar20 = (double)(float)piVar9[0x103];
  (**(code **)(piVar9[0xe1] + 0x1c))
            ((double)(float)piVar9[0xff],(double)(float)piVar9[0x100],(double)(float)piVar9[0x102],
             piVar9 + 0xe1);
  iVar12 = piVar9[0x106];
  piVar9[0xf8] = 1;
  piVar9[0xe7] = iVar12;
  if ((iVar12 != 0) && (iVar12 = FUN_8004c630(iVar12), 3 < iVar12)) {
    piVar9[0xe8] = 3;
  }
  fVar1 = FLOAT_80576348;
  dVar27 = (double)FLOAT_805763bc;
  dVar28 = (double)(float)((double)(float)piVar9[0x103] * dVar27);
  piVar9[0xee] = 1;
  piVar9[0xef] = 1;
  piVar9[0xf0] = (int)fVar1;
  piVar9[0xf1] = (int)fVar1;
  piVar9[0xf2] = (int)(float)((double)(float)piVar9[0x102] * dVar27);
  piVar9[0xf3] = (int)(float)((double)(float)piVar9[0x103] * dVar27);
  piVar10 = (int *)FUN_800545e4();
  if (piVar10[4] == 0) {
    if (piVar10[8] == 0) {
      uVar19 = FUN_80040e98(*piVar10,iVar11);
    }
    else {
      uVar19 = FUN_80094ec0((int)(piVar10 + 9),iVar11);
    }
  }
  else {
    uVar19 = FUN_80040e98(*piVar10,iVar11);
  }
  piVar10 = (int *)FUN_800545e4();
  iVar11 = FUN_80050dd4(uVar19,dVar27,dVar28,dVar20,dVar22,dVar24,dVar26,in_f8,piVar10,0x570,1,0,
                        0xffffffff);
  iVar12 = FUN_80045be0(iVar11);
  iVar12 = FUN_8004bf2c(iVar12,0);
  piVar9[0x47f] = iVar12;
  piVar10 = (int *)FUN_800545e4();
  if (piVar10[4] == 0) {
    if (piVar10[8] == 0) {
      uVar19 = FUN_80040e98(*piVar10,iVar11);
    }
    else {
      uVar19 = FUN_80094ec0((int)(piVar10 + 9),iVar11);
    }
  }
  else {
    uVar19 = FUN_80040e98(*piVar10,iVar11);
  }
  piVar10 = (int *)FUN_800545e4();
  iVar11 = FUN_80050dd4(uVar19,dVar27,dVar28,dVar20,dVar22,dVar24,dVar26,in_f8,piVar10,0x571,1,0,
                        0xffffffff);
  iVar12 = FUN_80045be0(iVar11);
  iVar12 = FUN_8004bf2c(iVar12,0);
  fVar4 = FLOAT_805763c0;
  fVar3 = FLOAT_80576358;
  fVar2 = FLOAT_805763c0 * FLOAT_80576360 - FLOAT_805763c4;
  fVar1 = FLOAT_805763c0 * FLOAT_80576360 - FLOAT_805763c8;
  piVar9[0x4c2] = iVar12;
  piVar9[0x4a2] = (int)fVar4;
  piVar9[0x4a1] = (int)fVar4;
  piVar9[0x49e] = (int)-fVar2;
  piVar9[0x49f] = (int)-fVar1;
  piVar9[0x4a0] = (int)fVar3;
  (**(code **)(piVar9[0x480] + 0xc))(piVar9 + 0x480);
  (**(code **)(piVar9[0x480] + 0x1c))
            ((double)(float)piVar9[0x49e],(double)(float)piVar9[0x49f],(double)(float)piVar9[0x4a1],
             (double)(float)piVar9[0x4a2],piVar9 + 0x480);
  iVar12 = piVar9[0x47f];
  piVar9[0x486] = iVar12;
  if ((iVar12 != 0) && (iVar12 = FUN_8004c630(iVar12), 0 < iVar12)) {
    piVar9[0x487] = 0;
  }
  dVar29 = (double)FLOAT_80576370;
  piVar16 = piVar9 + 0x4a5;
  iVar12 = 0;
  dVar28 = -(double)(float)(dVar29 * (double)FLOAT_80576360 - (double)FLOAT_805763c4);
  dVar20 = (double)FLOAT_80576358;
  dVar27 = -(double)(float)(dVar29 * (double)FLOAT_80576360 - (double)FLOAT_805763c8);
  piVar10 = piVar9;
  do {
    piVar10[0x4c7] = (int)(float)dVar29;
    piVar10[0x4c6] = (int)(float)dVar29;
    piVar10[0x4c3] = (int)(float)dVar28;
    piVar10[0x4c4] = (int)(float)dVar27;
    piVar10[0x4c5] = (int)(float)dVar20;
    (**(code **)(*piVar16 + 0xc))(piVar16);
    (**(code **)(*piVar16 + 0x1c))
              ((double)(float)piVar10[0x4c3],(double)(float)piVar10[0x4c4],
               (double)(float)piVar10[0x4c6],(double)(float)piVar10[0x4c7],piVar16);
    piVar10[0x4bc] = 1;
    iVar13 = piVar9[0x4c2];
    piVar10[0x4ab] = iVar13;
    if ((iVar13 != 0) && (iVar13 = FUN_8004c630(iVar13), 0 < iVar13)) {
      piVar10[0x4ac] = 0;
    }
    piVar10[0x4bd] = 1;
    iVar12 = iVar12 + 1;
    piVar16 = piVar16 + 0x25;
    piVar10[0x4bf] = 1;
    fVar2 = FLOAT_805763c4;
    fVar1 = FLOAT_80576358;
    piVar10 = piVar10 + 0x25;
  } while (iVar12 < 4);
  fVar3 = FLOAT_805763c4 * FLOAT_80576360 - FLOAT_805763c4;
  fVar4 = FLOAT_805763c4 * FLOAT_80576360 - FLOAT_805763c8;
  piVar9[0x55b] = (int)FLOAT_805763c4;
  piVar9[0x55a] = (int)fVar2;
  piVar9[0x557] = (int)-fVar3;
  piVar9[0x558] = (int)-fVar4;
  piVar9[0x559] = (int)fVar1;
  (**(code **)(piVar9[0x539] + 0xc))(piVar9 + 0x539);
  dVar20 = (double)(float)piVar9[0x558];
  dVar27 = (double)(float)piVar9[0x55a];
  dVar28 = (double)(float)piVar9[0x55b];
  (**(code **)(piVar9[0x539] + 0x1c))((double)(float)piVar9[0x557],piVar9 + 0x539);
  iVar12 = piVar9[0x4c2];
  piVar9[0x53f] = iVar12;
  if ((iVar12 != 0) && (iVar12 = FUN_8004c630(iVar12), 1 < iVar12)) {
    piVar9[0x540] = 1;
  }
  *(undefined1 *)(piVar9 + 0x544) = 0x80;
  piVar9[0x541] = 1;
  piVar9[0x551] = 1;
  piVar10 = (int *)FUN_800545e4();
  if (piVar10[4] == 0) {
    if (piVar10[8] == 0) {
      uVar19 = FUN_80040e98(*piVar10,iVar11);
    }
    else {
      uVar19 = FUN_80094ec0((int)(piVar10 + 9),iVar11);
    }
  }
  else {
    uVar19 = FUN_80040e98(*piVar10,iVar11);
  }
  *(undefined1 *)(piVar9 + 0x4b8) = 0xaa;
  *(undefined1 *)((int)piVar9 + 0x12e1) = 0xd2;
  *(undefined1 *)((int)piVar9 + 0x12e2) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x12e3) = 0xff;
  *(undefined1 *)(piVar9 + 0x4b9) = 0xaa;
  *(undefined1 *)((int)piVar9 + 0x12e5) = 0xd2;
  *(undefined1 *)((int)piVar9 + 0x12e6) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x12e7) = 0xff;
  *(undefined1 *)(piVar9 + 0x4ba) = 0xaa;
  *(undefined1 *)((int)piVar9 + 0x12e9) = 0xd2;
  *(undefined1 *)((int)piVar9 + 0x12ea) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x12eb) = 0xff;
  *(undefined1 *)(piVar9 + 0x4bb) = 0xaa;
  *(undefined1 *)((int)piVar9 + 0x12ed) = 0xd2;
  *(undefined1 *)((int)piVar9 + 0x12ee) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x12ef) = 0xff;
  *(undefined1 *)(piVar9 + 0x4dd) = 200;
  *(undefined1 *)((int)piVar9 + 0x1375) = 0x8c;
  *(undefined1 *)((int)piVar9 + 0x1376) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x1377) = 0xff;
  *(undefined1 *)(piVar9 + 0x4de) = 200;
  *(undefined1 *)((int)piVar9 + 0x1379) = 0x8c;
  *(undefined1 *)((int)piVar9 + 0x137a) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x137b) = 0xff;
  *(undefined1 *)(piVar9 + 0x4df) = 200;
  *(undefined1 *)((int)piVar9 + 0x137d) = 0x8c;
  *(undefined1 *)((int)piVar9 + 0x137e) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x137f) = 0xff;
  *(undefined1 *)(piVar9 + 0x4e0) = 200;
  *(undefined1 *)((int)piVar9 + 0x1381) = 0x8c;
  *(undefined1 *)((int)piVar9 + 0x1382) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x1383) = 0xff;
  *(undefined1 *)(piVar9 + 0x502) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x1409) = 0xd2;
  *(undefined1 *)((int)piVar9 + 0x140a) = 0x78;
  *(undefined1 *)((int)piVar9 + 0x140b) = 0xff;
  *(undefined1 *)(piVar9 + 0x503) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x140d) = 0xd2;
  *(undefined1 *)((int)piVar9 + 0x140e) = 0x78;
  *(undefined1 *)((int)piVar9 + 0x140f) = 0xff;
  *(undefined1 *)(piVar9 + 0x504) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x1411) = 0xd2;
  *(undefined1 *)((int)piVar9 + 0x1412) = 0x78;
  *(undefined1 *)((int)piVar9 + 0x1413) = 0xff;
  *(undefined1 *)(piVar9 + 0x505) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x1415) = 0xd2;
  *(undefined1 *)((int)piVar9 + 0x1416) = 0x78;
  *(undefined1 *)((int)piVar9 + 0x1417) = 0xff;
  *(undefined1 *)(piVar9 + 0x527) = 0xaa;
  *(undefined1 *)((int)piVar9 + 0x149d) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x149e) = 0x82;
  *(undefined1 *)((int)piVar9 + 0x149f) = 0xff;
  *(undefined1 *)(piVar9 + 0x528) = 0xaa;
  *(undefined1 *)((int)piVar9 + 0x14a1) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x14a2) = 0x82;
  *(undefined1 *)((int)piVar9 + 0x14a3) = 0xff;
  *(undefined1 *)(piVar9 + 0x529) = 0xaa;
  *(undefined1 *)((int)piVar9 + 0x14a5) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x14a6) = 0x82;
  *(undefined1 *)((int)piVar9 + 0x14a7) = 0xff;
  *(undefined1 *)(piVar9 + 0x52a) = 0xaa;
  *(undefined1 *)((int)piVar9 + 0x14a9) = 0xff;
  *(undefined1 *)((int)piVar9 + 0x14aa) = 0x82;
  *(undefined1 *)((int)piVar9 + 0x14ab) = 0xff;
  piVar10 = (int *)FUN_800545e4();
  iVar11 = FUN_80050dd4(uVar19,dVar20,dVar27,dVar28,dVar22,dVar24,dVar26,in_f8,piVar10,0x66c,1,0,
                        0xffffffff);
  iVar12 = FUN_80045be0(iVar11);
  iVar12 = FUN_8004bf2c(iVar12,0);
  piVar9[0x56a] = iVar12;
  piVar16 = piVar9 + 0x176;
  dVar30 = (double)FLOAT_805763d8;
  iVar12 = 0;
  dVar29 = (double)FLOAT_805763d4;
  dVar32 = (double)FLOAT_80576374;
  dVar31 = (double)FLOAT_805763dc;
  dVar33 = (double)FLOAT_80576358;
  dVar34 = (double)FLOAT_805763e0;
  dVar35 = (double)FLOAT_80576348;
  dVar36 = (double)FLOAT_805763e4;
  dVar37 = (double)FLOAT_805763a8;
  dVar27 = (double)FLOAT_805763d0;
  dVar28 = (double)FLOAT_805763cc;
  piVar10 = piVar9;
  dVar20 = DOUBLE_805763e8;
  do {
    iVar13 = 0;
    piVar10[0x194] =
         (int)(float)(dVar27 * (double)(float)((double)(CONCAT44(0x43300000,iVar12) ^ 0x80000000) -
                                              dVar20) + dVar28);
    piVar17 = piVar10;
    piVar18 = piVar16;
    do {
      piVar17[0x197] = (int)(float)dVar29;
      piVar17[0x198] = (int)(float)dVar32;
      if (0 < iVar13) {
        piVar17[0x194] =
             (int)(float)(dVar30 * (double)(float)((double)(CONCAT44(0x43300000,iVar13) ^ 0x80000000
                                                           ) - dVar20) +
                         (double)(float)piVar10[0x194]);
      }
      piVar17[0x195] = (int)(float)dVar31;
      piVar17[0x196] = (int)(float)dVar33;
      (**(code **)(*piVar18 + 0xc))(piVar18);
      dVar21 = (double)(float)piVar17[0x195];
      dVar23 = (double)(float)piVar17[0x197];
      dVar25 = (double)(float)piVar17[0x198];
      (**(code **)(*piVar18 + 0x1c))((double)(float)piVar17[0x194],piVar18);
      piVar17[0x18d] = 1;
      iVar13 = iVar13 + 1;
      piVar18 = piVar18 + 0x25;
      piVar17[0x17c] = piVar9[0x56a];
      piVar17[0x179] = (int)(float)dVar34;
      piVar17[0x185] = (int)(float)dVar35;
      piVar17[0x186] = (int)(float)dVar35;
      piVar17[0x187] = (int)(float)dVar36;
      piVar17[0x188] = (int)(float)dVar37;
      piVar17 = piVar17 + 0x25;
    } while (iVar13 < 3);
    iVar12 = iVar12 + 1;
    piVar16 = piVar16 + 0xde;
    piVar10 = piVar10 + 0xde;
  } while (iVar12 < 4);
  piVar10 = (int *)FUN_800545e4();
  if (piVar10[4] == 0) {
    if (piVar10[8] == 0) {
      FUN_80040e98(*piVar10,iVar11);
    }
    else {
      FUN_80094ec0((int)(piVar10 + 9),iVar11);
    }
  }
  else {
    FUN_80040e98(*piVar10,iVar11);
  }
  *(undefined1 *)(piVar9 + 0x569) = 1;
  piVar9[0x568] = 0;
  bVar14 = FUN_801eacf8((int)piVar9);
  *(byte *)(piVar9 + 0x567) = bVar14;
  FUN_801eaed4((int)piVar9);
  uVar19 = FUN_801eb160((int)piVar9);
  *(undefined1 *)((int)piVar9 + 0x15a6) = 0;
  *(undefined1 *)((int)piVar9 + 0x15a5) = 1;
  FUN_80141170(uVar19,dVar21,dVar23,dVar25,dVar22,dVar24,dVar26,in_f8,0x15);
  FUN_80255a44();
  return;
}



// ===== 801e9e50 FUN_801e9e50 =====

void FUN_801e9e50(int param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  
  uVar1 = param_3[3];
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = *param_3;
  uVar6 = param_3[1];
  uVar7 = param_3[2];
  uVar8 = *param_4;
  uVar9 = param_4[1];
  uVar10 = param_4[2];
  uVar11 = param_4[3];
  uVar12 = *param_5;
  uVar13 = param_5[1];
  uVar14 = param_5[2];
  uVar15 = param_5[3];
  *(undefined1 *)(param_1 + 0x4c) = *param_2;
  *(undefined1 *)(param_1 + 0x4d) = uVar2;
  *(undefined1 *)(param_1 + 0x4e) = uVar3;
  *(undefined1 *)(param_1 + 0x4f) = uVar4;
  *(undefined1 *)(param_1 + 0x50) = uVar5;
  *(undefined1 *)(param_1 + 0x51) = uVar6;
  *(undefined1 *)(param_1 + 0x52) = uVar7;
  *(undefined1 *)(param_1 + 0x53) = uVar1;
  *(undefined1 *)(param_1 + 0x54) = uVar8;
  *(undefined1 *)(param_1 + 0x55) = uVar9;
  *(undefined1 *)(param_1 + 0x56) = uVar10;
  *(undefined1 *)(param_1 + 0x57) = uVar11;
  *(undefined1 *)(param_1 + 0x58) = uVar12;
  *(undefined1 *)(param_1 + 0x59) = uVar13;
  *(undefined1 *)(param_1 + 0x5a) = uVar14;
  *(undefined1 *)(param_1 + 0x5b) = uVar15;
  return;
}



// ===== 801e9ee4 FUN_801e9ee4 =====

void FUN_801e9ee4(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}



// ===== 801e9f08 FUN_801e9f08 =====

void FUN_801e9f08(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c) = param_2;
  return;
}



// ===== 801e9f10 FUN_801e9f10 =====

void FUN_801e9f10(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_80141274(0x15);
  FUN_8004bc54(*(int *)(param_1 + 0x15a8));
  *(undefined4 *)(param_1 + 0x15a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x230));
  *(undefined4 *)(param_1 + 0x230) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x418));
  *(undefined4 *)(param_1 + 0x418) = 0xffffffff;
  FUN_8004bc54(*(int *)(param_1 + 0x1308));
  *(undefined4 *)(param_1 + 0x1308) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1228) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x11fc));
  *(undefined4 *)(param_1 + 0x11fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  FUN_8004bc54(*(int *)(param_1 + 0x19c));
  *(undefined4 *)(param_1 + 0x19c) = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0x2e8);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  return;
}



// ===== 801ea02c FUN_801ea02c =====

/* WARNING: Removing unreachable block (ram,0x801ea074) */

undefined4 FUN_801ea02c(int param_1)

{
  byte bVar1;
  float fVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;
  
  dVar3 = DOUBLE_80576400;
  fVar2 = FLOAT_805763f0;
  bVar1 = *(byte *)(param_1 + 0x15a5);
  local_30 = 0x43300000;
  local_28 = 0x43300000;
  if (bVar1 == 2) {
    FUN_801ea918(param_1);
    uVar4 = FUN_801ea4ac(5);
    uVar4 = FUN_801ea440(0,uVar4);
    if (uVar4 != 0) {
      *(undefined1 *)(param_1 + 0x15a5) = 3;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 != 0) {
      uStack_2c = (uint)*(byte *)(param_1 + 0x15a6);
      uVar4 = (uint)((float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80576400) +
                    FLOAT_805763f0);
      local_20 = (longlong)(int)uVar4;
      uVar5 = uVar4 & 0xff;
      *(char *)(param_1 + 0x15a6) = (char)uVar4;
      if ((0xfe < uVar5) ||
         (uStack_24 = uVar5, (float)((double)CONCAT44(0x43300000,uVar5) - dVar3) < fVar2)) {
        *(undefined1 *)(param_1 + 0x15a6) = 0xff;
        *(undefined1 *)(param_1 + 0x15a5) = 2;
      }
      FUN_801e9ee4(&local_38,(undefined1 *)(param_1 + 0x250));
      uStack_2c = (uint)*(byte *)(param_1 + 0x15a6);
      iVar6 = (int)((float)((double)CONCAT44(local_30,uStack_2c) - DOUBLE_80576400) / FLOAT_805763f4
                   );
      local_20 = (longlong)iVar6;
      local_35 = (undefined1)iVar6;
      FUN_801e9e50(param_1 + 0x254,&local_38,&local_38,&local_38,&local_38);
      local_36 = 0xff;
      local_37 = 0xff;
      local_38 = 0xff;
      local_35 = *(undefined1 *)(param_1 + 0x15a6);
      FUN_801e9e50(param_1,&local_38,&local_38,&local_38,&local_38);
      iVar7 = param_1 + 0x41c;
      iVar8 = param_1 + 0x544;
      iVar6 = 0;
      do {
        FUN_801e9e50(iVar7,&local_38,&local_38,&local_38,&local_38);
        FUN_801e9e50(iVar8,&local_38,&local_38,&local_38,&local_38);
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 0x378;
        iVar7 = iVar7 + 0x378;
      } while (iVar6 < 4);
      FUN_801e9e50(param_1 + 900,&local_38,&local_38,&local_38,&local_38);
      FUN_801e9e50(param_1 + 0x2f0,&local_38,&local_38,&local_38,&local_38);
      FUN_801e9f08(param_1 + 0x1200,*(undefined1 *)(param_1 + 0x15a6));
      FUN_801e9f08(param_1 + 0x1bc,*(undefined1 *)(param_1 + 0x15a6));
      FUN_801e9f08(param_1 + 0x94,*(undefined1 *)(param_1 + 0x15a6));
      uStack_24 = (uint)*(byte *)(param_1 + 0x15a6);
      iVar6 = (int)((float)((double)CONCAT44(local_28,uStack_24) - DOUBLE_80576400) * FLOAT_80576360
                   );
      local_20 = (longlong)iVar6;
      FUN_801e9f08(param_1 + 0x128,(char)iVar6);
    }
  }
  else if (bVar1 < 4) {
    uStack_2c = (uint)*(byte *)(param_1 + 0x15a6);
    uVar4 = (uint)((float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80576400) -
                  FLOAT_805763f0);
    local_20 = (longlong)(int)uVar4;
    uStack_24 = uVar4 & 0xff;
    *(char *)(param_1 + 0x15a6) = (char)uVar4;
    if ((uStack_24 == 0) ||
       (FLOAT_805763f8 < (float)((double)CONCAT44(0x43300000,uStack_24) - dVar3))) {
      *(undefined1 *)(param_1 + 0x15a5) = 0;
      return 0;
    }
    FUN_801e9ee4(&local_38,(undefined1 *)(param_1 + 0x250));
    uStack_2c = (uint)*(byte *)(param_1 + 0x15a6);
    iVar6 = (int)((float)((double)CONCAT44(local_30,uStack_2c) - DOUBLE_80576400) / FLOAT_805763f4);
    local_20 = (longlong)iVar6;
    local_35 = (undefined1)iVar6;
    FUN_801e9e50(param_1 + 0x254,&local_38,&local_38,&local_38,&local_38);
    local_36 = 0xff;
    local_37 = 0xff;
    local_38 = 0xff;
    local_35 = *(undefined1 *)(param_1 + 0x15a6);
    FUN_801e9e50(param_1,&local_38,&local_38,&local_38,&local_38);
    iVar8 = param_1 + 0x41c;
    iVar7 = param_1 + 0x544;
    iVar6 = 0;
    do {
      FUN_801e9e50(iVar8,&local_38,&local_38,&local_38,&local_38);
      FUN_801e9e50(iVar7,&local_38,&local_38,&local_38,&local_38);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x378;
      iVar8 = iVar8 + 0x378;
    } while (iVar6 < 4);
    FUN_801e9e50(param_1 + 900,&local_38,&local_38,&local_38,&local_38);
    FUN_801e9e50(param_1 + 0x2f0,&local_38,&local_38,&local_38,&local_38);
    FUN_801e9f08(param_1 + 0x1200,*(undefined1 *)(param_1 + 0x15a6));
    FUN_801e9f08(param_1 + 0x1bc,*(undefined1 *)(param_1 + 0x15a6));
    FUN_801e9f08(param_1 + 0x94,*(undefined1 *)(param_1 + 0x15a6));
    uStack_24 = (uint)*(byte *)(param_1 + 0x15a6);
    iVar6 = (int)((float)((double)CONCAT44(local_28,uStack_24) - DOUBLE_80576400) * FLOAT_80576360);
    local_20 = (longlong)iVar6;
    FUN_801e9f08(param_1 + 0x128,(char)iVar6);
  }
  return 1;
}



// ===== 801ea440 FUN_801ea440 =====

uint FUN_801ea440(int param_1,uint param_2)

{
  if (DAT_803541bc == 0) {
    return 0;
  }
  if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    return param_2 & *(uint *)(&DAT_80354198)[param_1];
  }
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    return param_2 & *(uint *)(&DAT_803541a8)[param_1];
  }
  return 0;
}



// ===== 801ea4ac FUN_801ea4ac =====

undefined4 FUN_801ea4ac(int param_1)

{
  if (DAT_803541bc == 0) {
    return 0;
  }
  if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    return (&DAT_80354130)[param_1];
  }
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    return (&DAT_80354164)[param_1];
  }
  return 0;
}



// ===== 801ea504 FUN_801ea504 =====

void FUN_801ea504(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  byte bVar9;
  uint uVar8;
  int iVar10;
  wchar_t *pwVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  iVar6 = FUN_802559e8();
  fVar3 = FLOAT_80576378;
  fVar2 = FLOAT_805713c8;
  fVar1 = *(float *)(iVar6 + 0x88) * FLOAT_80576378 + FLOAT_805713c8;
  *(float *)(iVar6 + 0x3c) = FLOAT_805713c8;
  *(float *)(iVar6 + 0x40) = fVar2;
  *(float *)(iVar6 + 0x44) = *(float *)(iVar6 + 0x84) * fVar3 + fVar2;
  *(float *)(iVar6 + 0x48) = fVar1;
  FUN_8005250c(iVar6);
  *(undefined4 *)(iVar6 + 0x28) = 1;
  iVar7 = FUN_80059e38();
  if (iVar7 != 0) {
    FLOAT_805713c8 = (float)((double)FLOAT_805713c8 + DOUBLE_80576408);
  }
  FUN_8005250c(iVar6 + 0x94);
  *(undefined4 *)(iVar6 + 0xbc) = 1;
  FUN_8005250c(iVar6 + 0x128);
  *(undefined4 *)(iVar6 + 0x150) = 1;
  FUN_8005250c(iVar6 + 0x254);
  *(undefined4 *)(iVar6 + 0x27c) = 1;
  FUN_8005250c(iVar6 + 0x1200);
  *(undefined4 *)(iVar6 + 0x1228) = 1;
  iVar19 = iVar6 + 0x41c;
  iVar18 = iVar6 + 0x544;
  iVar17 = iVar6 + 0x5d8;
  iVar16 = iVar6 + 0x66c;
  iVar15 = iVar6 + 0x700;
  iVar14 = 0;
  iVar7 = iVar6;
  do {
    FUN_8005250c(iVar19);
    *(undefined4 *)(iVar7 + 0x444) = 1;
    FUN_8005250c(iVar18);
    *(undefined4 *)(iVar7 + 0x56c) = 1;
    if ((*(char *)(iVar6 + 0x15a5) == '\x02') && (*(byte *)(iVar6 + 0x159c) < 9)) {
      FUN_801eb2d8(iVar6,iVar17,
                   *(byte *)((uint)*(byte *)(iVar6 + 0x159c) * 4 + iVar14 + iVar6 + 0x1578) / 100);
      FUN_801eb2d8(iVar6,iVar16,
                   (char)(((uint)*(byte *)((uint)*(byte *)(iVar6 + 0x159c) * 4 + iVar14 + iVar6 +
                                          0x1578) % 100) / 10));
      FUN_801eb2d8(iVar6,iVar15,
                   *(byte *)((uint)*(byte *)(iVar6 + 0x159c) * 4 + iVar14 + iVar6 + 0x1578) % 10);
      iVar10 = 0;
      iVar12 = iVar7;
      iVar13 = iVar17;
      do {
        FUN_8005250c(iVar13);
        iVar10 = iVar10 + 1;
        *(undefined4 *)(iVar12 + 0x600) = 1;
        iVar13 = iVar13 + 0x94;
        iVar12 = iVar12 + 0x94;
      } while (iVar10 < 3);
    }
    iVar14 = iVar14 + 1;
    iVar7 = iVar7 + 0x378;
    iVar18 = iVar18 + 0x378;
    iVar17 = iVar17 + 0x378;
    iVar16 = iVar16 + 0x378;
    iVar15 = iVar15 + 0x378;
    iVar19 = iVar19 + 0x378;
  } while (iVar14 < 4);
  if ((*(char *)(iVar6 + 0x15a5) == '\x02') && (*(byte *)(iVar6 + 0x159c) < 9)) {
    FUN_8005250c(iVar6 + 0x1294);
    *(undefined4 *)(iVar6 + 0x12bc) = 1;
    FUN_8005250c(iVar6 + 0x1328);
    *(undefined4 *)(iVar6 + 0x1350) = 1;
    FUN_8005250c(iVar6 + 0x13bc);
    *(undefined4 *)(iVar6 + 0x13e4) = 1;
    FUN_8005250c(iVar6 + 0x1450);
    *(undefined4 *)(iVar6 + 0x1478) = 1;
    FUN_8005250c(iVar6 + 0x14e4);
    *(undefined4 *)(iVar6 + 0x150c) = 1;
  }
  fVar1 = FLOAT_80576348;
  if (*(byte *)(iVar6 + 0x159c) < 9) {
    iVar7 = FUN_8017c270(&DAT_80475e24,(uint)*(byte *)(iVar6 + 0x159c));
    fVar5 = FLOAT_80576410;
    fVar4 = FLOAT_805763a8;
    fVar3 = FLOAT_805763a4;
    fVar2 = FLOAT_80576360;
    fVar1 = FLOAT_80576348;
    if (iVar7 == 2) {
      *(float *)(iVar6 + 0x32c) = FLOAT_80576360;
      *(float *)(iVar6 + 0x330) = fVar1;
      *(float *)(iVar6 + 0x334) = fVar5;
      *(float *)(iVar6 + 0x338) = fVar4;
    }
    else {
      if (iVar7 < 2) {
        if (iVar7 == 0) {
          *(float *)(iVar6 + 0x32c) = FLOAT_80576348;
          *(float *)(iVar6 + 0x330) = fVar1;
          *(float *)(iVar6 + 0x334) = fVar3;
          *(float *)(iVar6 + 0x338) = fVar4;
          goto LAB_801ea85c;
        }
        if (-1 < iVar7) {
          *(float *)(iVar6 + 0x32c) = FLOAT_80576410;
          *(float *)(iVar6 + 0x330) = fVar1;
          *(float *)(iVar6 + 0x334) = fVar4;
          *(float *)(iVar6 + 0x338) = fVar4;
          goto LAB_801ea85c;
        }
      }
      else if (iVar7 < 4) {
        *(float *)(iVar6 + 0x32c) = FLOAT_805763a4;
        *(float *)(iVar6 + 0x330) = fVar1;
        *(float *)(iVar6 + 0x334) = fVar2;
        *(float *)(iVar6 + 0x338) = fVar4;
        goto LAB_801ea85c;
      }
      *(float *)(iVar6 + 0x32c) = FLOAT_80576348;
      *(float *)(iVar6 + 0x330) = fVar1;
      *(float *)(iVar6 + 0x334) = fVar1;
      *(float *)(iVar6 + 0x338) = fVar1;
    }
  }
  else {
    *(float *)(iVar6 + 0x32c) = FLOAT_80576348;
    *(float *)(iVar6 + 0x330) = fVar1;
    *(float *)(iVar6 + 0x334) = fVar1;
    *(float *)(iVar6 + 0x338) = fVar1;
  }
LAB_801ea85c:
  FUN_8005250c(iVar6 + 0x2f0);
  *(undefined4 *)(iVar6 + 0x318) = 1;
  FUN_8005250c(iVar6 + 900);
  pwVar11 = (wchar_t *)0x0;
  *(undefined4 *)(iVar6 + 0x3ac) = 1;
  if (*(char *)(iVar6 + 0x159c) != '\x0f') {
    bVar9 = FUN_801eacf8(iVar6);
    pwVar11 = FUN_801412f8(0x15,(int)(char)bVar9 + 0x1c,(int *)0x0);
  }
  if ((pwVar11 != (wchar_t *)0x0) && (*(char *)(iVar6 + 0x15a5) == '\x02')) {
    uVar8 = FUN_8025e7a4((int)pwVar11);
    if (uVar8 < 9) {
      fVar1 = FLOAT_80576414;
    }
    else {
      fVar1 = FLOAT_80576418;
    }
    FUN_80052a08((double)FLOAT_8057641c,(double)fVar1,(double)FLOAT_80576358,(double)FLOAT_80576420,
                 (int)pwVar11,0);
  }
  FUN_8005250c(iVar6 + 0x1bc);
  *(undefined4 *)(iVar6 + 0x1e4) = 1;
  FUN_80255a34();
  return;
}



// ===== 801ea918 FUN_801ea918 =====

void FUN_801ea918(int param_1)

{
  float fVar1;
  byte bVar3;
  int iVar2;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  
  uVar4 = DAT_803541c8 & 1;
  if ((uVar4 == 0) || ((DAT_803541c8 & 2) == 0)) {
    if (((DAT_803541c8 & 2) == 0) || ((DAT_803541c8 & 4) == 0)) {
      if (((DAT_803541c8 & 4) == 0) || ((DAT_803541c8 & 8) == 0)) {
        if (((DAT_803541c8 & 8) == 0) || (uVar4 == 0)) {
          if (uVar4 == 0) {
            if ((DAT_803541c8 & 2) == 0) {
              if ((DAT_803541c8 & 4) == 0) {
                if ((DAT_803541c8 & 8) != 0) {
                  *(float *)(param_1 + 0x234) = *(float *)(param_1 + 0x234) - FLOAT_805763f0;
                }
              }
              else {
                *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x238) + FLOAT_805763f0;
              }
            }
            else {
              *(float *)(param_1 + 0x234) = *(float *)(param_1 + 0x234) + FLOAT_805763f0;
            }
          }
          else {
            *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x238) - FLOAT_805763f0;
          }
        }
        else {
          dVar6 = thunk_FUN_80262c78(DOUBLE_80576428);
          dVar7 = DOUBLE_80576428;
          *(float *)(param_1 + 0x234) =
               -(FLOAT_805763f0 * (float)dVar6 * FLOAT_80576360 - *(float *)(param_1 + 0x234));
          dVar7 = thunk_FUN_80262c78(dVar7);
          *(float *)(param_1 + 0x238) =
               -(FLOAT_805763f0 * (float)dVar7 * FLOAT_80576360 - *(float *)(param_1 + 0x238));
        }
      }
      else {
        dVar6 = thunk_FUN_80262c78(DOUBLE_80576428);
        dVar7 = DOUBLE_80576428;
        *(float *)(param_1 + 0x234) =
             -(FLOAT_805763f0 * (float)dVar6 * FLOAT_80576360 - *(float *)(param_1 + 0x234));
        dVar7 = thunk_FUN_80262c78(dVar7);
        *(float *)(param_1 + 0x238) =
             FLOAT_805763f0 * (float)dVar7 * FLOAT_80576360 + *(float *)(param_1 + 0x238);
      }
    }
    else {
      dVar6 = thunk_FUN_80262c78(DOUBLE_80576428);
      dVar7 = DOUBLE_80576428;
      *(float *)(param_1 + 0x234) =
           FLOAT_805763f0 * (float)dVar6 * FLOAT_80576360 + *(float *)(param_1 + 0x234);
      dVar7 = thunk_FUN_80262c78(dVar7);
      *(float *)(param_1 + 0x238) =
           FLOAT_805763f0 * (float)dVar7 * FLOAT_80576360 + *(float *)(param_1 + 0x238);
    }
  }
  else {
    dVar6 = thunk_FUN_80262c78(DOUBLE_80576428);
    dVar7 = DOUBLE_80576428;
    *(float *)(param_1 + 0x234) =
         FLOAT_805763f0 * (float)dVar6 * FLOAT_80576360 + *(float *)(param_1 + 0x234);
    dVar7 = thunk_FUN_80262c78(dVar7);
    *(float *)(param_1 + 0x238) =
         -(FLOAT_805763f0 * (float)dVar7 * FLOAT_80576360 - *(float *)(param_1 + 0x238));
  }
  fVar1 = *(float *)(param_1 + 0x1a0);
  if (fVar1 <= *(float *)(param_1 + 0x234)) {
    if (fVar1 + *(float *)(param_1 + 0x1ac) <
        *(float *)(param_1 + 0x234) + *(float *)(param_1 + 0x240)) {
      *(float *)(param_1 + 0x234) =
           fVar1 + (*(float *)(param_1 + 0x1ac) - *(float *)(param_1 + 0x240));
    }
  }
  else {
    *(float *)(param_1 + 0x234) = fVar1;
  }
  fVar1 = *(float *)(param_1 + 0x1a4);
  if (fVar1 <= *(float *)(param_1 + 0x238)) {
    if (fVar1 + *(float *)(param_1 + 0x1b0) <
        *(float *)(param_1 + 0x238) + *(float *)(param_1 + 0x244)) {
      *(float *)(param_1 + 0x238) =
           fVar1 + (*(float *)(param_1 + 0x1b0) - *(float *)(param_1 + 0x244));
    }
  }
  else {
    *(float *)(param_1 + 0x238) = fVar1;
  }
  bVar3 = FUN_801eacf8(param_1);
  if ((uint)*(byte *)(param_1 + 0x159c) != (int)(char)bVar3) {
    bVar3 = FUN_801eacf8(param_1);
    *(byte *)(param_1 + 0x159c) = bVar3;
    FUN_801eaed4(param_1);
    FUN_801eb160(param_1);
    FUN_8010a74c(-0x7fb46260,0xd51);
    if (*(byte *)(param_1 + 0x159c) < 10) {
      iVar5 = param_1 + 0x41c;
      uVar4 = 0;
      do {
        iVar2 = FUN_8017c25c(&DAT_80475e24,(uint)*(byte *)(param_1 + 0x159c));
        FUN_801eb340(param_1,iVar5,uVar4 & 0xff,iVar2);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x378;
      } while ((int)uVar4 < 4);
    }
    else {
      iVar5 = param_1 + 0x41c;
      uVar4 = 0;
      do {
        FUN_801eb340(param_1,iVar5,uVar4 & 0xff,0);
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x378;
      } while ((int)uVar4 < 4);
    }
  }
  dVar7 = DOUBLE_805763e8;
  bVar3 = *(byte *)(param_1 + 0x15a4);
  uVar4 = *(uint *)(param_1 + 0x15a0);
  iVar2 = uVar4 + (int)(char)bVar3;
  iVar5 = iVar2 / 5 + (iVar2 >> 0x1f);
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
  *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(param_1 + 0x2d0);
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x234);
  *(int *)(param_1 + 0x15a0) = iVar2;
  *(float *)(param_1 + 0x1c4) =
       *(float *)(param_1 + 0x238) +
       (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - dVar7);
  if (iVar2 == (iVar5 - (iVar5 >> 0x1f)) * 5) {
    *(byte *)(param_1 + 0x15a4) = bVar3 + (bVar3 & 0x7f) * -2;
  }
  return;
}



// ===== 801eacf8 FUN_801eacf8 =====

byte FUN_801eacf8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = (int)*(float *)(param_1 + 0x234);
  iVar4 = (int)*(float *)(param_1 + 0x238);
  iVar2 = iVar3 >> 0x1f;
  uVar5 = (iVar2 * 8 | (uint)(iVar3 * 0x20000000 + iVar2) >> 0x1d) - iVar2;
  iVar3 = iVar4 >> 0x1f;
  iVar3 = uVar5 + ((iVar3 * 8 | (uint)(iVar4 * 0x20000000 + iVar3) >> 0x1d) - iVar3) * 8;
  iVar4 = **(int **)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x14) +
          (int)((float)((double)CONCAT44(0x43300000,
                                         (int)((FLOAT_80576434 * *(float *)(param_1 + 0x244) +
                                               (*(float *)(param_1 + 0x238) -
                                               *(float *)(param_1 + 0x1a4))) * FLOAT_805763bc) ^
                                         0x80000000) - DOUBLE_805763e8) *
                *(float *)(param_1 + 0x1ac) * FLOAT_805763bc +
               (float)((double)CONCAT44(0x43300000,
                                        (int)((FLOAT_80576430 * *(float *)(param_1 + 0x240) +
                                              (*(float *)(param_1 + 0x234) -
                                              *(float *)(param_1 + 0x1a0))) * FLOAT_805763bc) ^
                                        0x80000000) - DOUBLE_805763e8)) * 0x20;
  if ((uVar5 & 1 ^ uVar5 >> 0x1f) == uVar5 >> 0x1f) {
    bVar1 = *(byte *)(iVar4 + iVar3);
  }
  else {
    bVar1 = *(byte *)(iVar4 + iVar3) >> 4;
  }
  return bVar1 & 0xf;
}



// ===== 801eae2c FUN_801eae2c =====

void FUN_801eae2c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 3;
  iVar1 = 0;
  do {
    iVar2 = param_1 + iVar1;
    *(undefined1 *)(iVar2 + 0x1578) = (&DAT_80492b9c)[iVar1];
    *(undefined1 *)(iVar2 + 0x1579) = (&DAT_80492b9d)[iVar1];
    *(undefined1 *)(iVar2 + 0x157a) = (&DAT_80492b9e)[iVar1];
    *(undefined1 *)(iVar2 + 0x157b) = (&DAT_80492b9f)[iVar1];
    iVar2 = param_1 + iVar1 + 4;
    *(undefined1 *)(iVar2 + 0x1578) = (&DAT_80492ba0)[iVar1];
    *(undefined1 *)(iVar2 + 0x1579) = (&DAT_80492ba1)[iVar1];
    *(undefined1 *)(iVar2 + 0x157a) = (&DAT_80492ba2)[iVar1];
    *(undefined1 *)(iVar2 + 0x157b) = (&DAT_80492ba3)[iVar1];
    iVar2 = param_1 + iVar1 + 8;
    *(undefined1 *)(iVar2 + 0x1578) = (&DAT_80492ba4)[iVar1];
    *(undefined1 *)(iVar2 + 0x1579) = (&DAT_80492ba5)[iVar1];
    *(undefined1 *)(iVar2 + 0x157a) = (&DAT_80492ba6)[iVar1];
    *(undefined1 *)(iVar2 + 0x157b) = (&DAT_80492ba7)[iVar1];
    iVar3 = iVar3 + -1;
    iVar1 = iVar1 + 0xc;
  } while (iVar3 != 0);
  return;
}



// ===== 801eaed4 FUN_801eaed4 =====

void FUN_801eaed4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 auStack_28 [14];
  
  FUN_8017bff8();
  uVar3 = **(uint **)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x18);
  FUN_80004338(uVar3,param_1 + 0x15ac,0x12);
  if (*(byte *)(param_1 + 0x159c) < 9) {
    FUN_80004338((uint)auStack_28,uVar3,0x12);
    iVar1 = FUN_8017c25c(&DAT_80475e24,(uint)*(byte *)(param_1 + 0x159c));
    if (iVar1 == 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0x159c);
      iVar1 = param_1 + uVar2 * 4;
      if ((((*(byte *)(iVar1 + 0x1578) < 5) && (*(byte *)(iVar1 + 0x1579) < 5)) &&
          (*(byte *)(iVar1 + 0x157a) < 5)) && (*(byte *)(iVar1 + 0x157b) < 5)) {
        auStack_28[uVar2] = 0x4f00;
      }
      else {
        auStack_28[uVar2] = 0x40f0;
      }
    }
    else if (iVar1 < 0) {
      if (-2 < iVar1) {
        auStack_28[*(byte *)(param_1 + 0x159c)] = 0x4000;
      }
    }
    else if (iVar1 < 2) {
      auStack_28[*(byte *)(param_1 + 0x159c)] = 0x4ff0;
    }
    FUN_80004338(uVar3,(uint)auStack_28,0x12);
  }
  FUN_8004bc54(*(int *)(param_1 + 0x19c));
  *(undefined4 *)(param_1 + 0x19c) = 0xffffffff;
  iVar1 = FUN_8004bf2c(*(int *)(param_1 + 0x2ec),0);
  *(int *)(param_1 + 0x19c) = iVar1;
  *(int *)(param_1 + 0x140) = iVar1;
  return;
}



// ===== 801eb04c FUN_801eb04c =====

void FUN_801eb04c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 local_48 [16];
  
  FUN_8017bff8();
  puVar5 = local_48;
  iVar2 = 0;
  uVar3 = **(uint **)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x18);
  iVar4 = param_1;
  do {
    iVar1 = FUN_8017c25c(&DAT_80475e24,iVar2);
    if (iVar1 == 0) {
      if ((((*(byte *)(iVar4 + 0x1578) < 5) && (*(byte *)(iVar4 + 0x1579) < 5)) &&
          (*(byte *)(iVar4 + 0x157a) < 5)) && (*(byte *)(iVar4 + 0x157b) < 5)) {
        *puVar5 = 0x2f00;
      }
      else {
        *puVar5 = 0x20f0;
      }
    }
    else if (iVar1 < 0) {
      if (-2 < iVar1) {
        *puVar5 = 0x2000;
      }
    }
    else if (iVar1 < 2) {
      *puVar5 = 0x2ff0;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 4;
    puVar5 = puVar5 + 1;
  } while (iVar2 < 9);
  FUN_80004338(param_1 + 0x15ac,(uint)local_48,0x12);
  FUN_80004338(uVar3,(uint)local_48,0x12);
  return;
}



// ===== 801eb160 FUN_801eb160 =====

void FUN_801eb160(int param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  byte bVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  dVar7 = DOUBLE_80576438;
  dVar6 = DOUBLE_80576400;
  dVar5 = DOUBLE_805763e8;
  fVar1 = FLOAT_80576348;
  uVar10 = (uint)*(byte *)(param_1 + 0x159c);
  if (uVar10 < 9) {
    iVar9 = param_1 + uVar10 * 4;
    uVar11 = (uint)*(byte *)(iVar9 + 0x1578) + (uint)*(byte *)(iVar9 + 0x1579) +
             (uint)*(byte *)(iVar9 + 0x157a) + (uint)*(byte *)(iVar9 + 0x157b);
    if (uVar11 == 0) {
      *(float *)(param_1 + 0x1300) = FLOAT_80576348;
      *(float *)(param_1 + 0x1304) = fVar1;
      *(float *)(param_1 + 0x1394) = fVar1;
      *(float *)(param_1 + 0x1398) = fVar1;
      *(float *)(param_1 + 0x1428) = fVar1;
      *(float *)(param_1 + 0x142c) = fVar1;
      *(float *)(param_1 + 0x14bc) = fVar1;
      *(float *)(param_1 + 0x14c0) = fVar1;
    }
    else {
      uVar11 = uVar11 ^ 0x80000000;
      iVar8 = param_1 + uVar10 * 4;
      dVar2 = (double)CONCAT44(0x43300000,(uint)*(byte *)(iVar9 + 0x1578)) - DOUBLE_80576400;
      dVar3 = (double)CONCAT44(0x43300000,uVar11) - DOUBLE_805763e8;
      *(float *)(param_1 + 0x1300) = FLOAT_80576348;
      fVar1 = (float)(dVar7 * (double)((float)dVar2 / (float)dVar3));
      *(float *)(param_1 + 0x1304) = fVar1;
      bVar4 = *(byte *)(iVar8 + 0x1579);
      *(float *)(param_1 + 0x1394) = fVar1;
      fVar1 = fVar1 + (float)(dVar7 * (double)((float)((double)CONCAT44(0x43300000,(uint)bVar4) -
                                                      dVar6) /
                                              (float)((double)CONCAT44(0x43300000,uVar11) - dVar5)))
      ;
      *(float *)(param_1 + 0x1398) = fVar1;
      bVar4 = *(byte *)(iVar8 + 0x157a);
      *(float *)(param_1 + 0x1428) = fVar1;
      fVar1 = (float)(dVar7 * (double)((float)((double)CONCAT44(0x43300000,(uint)bVar4) - dVar6) /
                                      (float)((double)CONCAT44(0x43300000,uVar11) - dVar5))) + fVar1
      ;
      *(float *)(param_1 + 0x142c) = fVar1;
      bVar4 = *(byte *)(iVar8 + 0x157b);
      *(float *)(param_1 + 0x14bc) = fVar1;
      *(float *)(param_1 + 0x14c0) =
           (float)(dVar7 * (double)((float)((double)CONCAT44(0x43300000,(uint)bVar4) - dVar6) /
                                   (float)((double)CONCAT44(0x43300000,uVar11) - dVar5))) + fVar1;
    }
  }
  return;
}



// ===== 801eb2d8 FUN_801eb2d8 =====

void FUN_801eb2d8(undefined4 param_1,int param_2,char param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = DOUBLE_80576440;
  dVar2 = DOUBLE_805763e8;
  fVar1 = FLOAT_80576348;
  dVar4 = DOUBLE_80576440 *
          ((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - DOUBLE_805763e8);
  *(float *)(param_2 + 0x48) = FLOAT_805763a8;
  *(float *)(param_2 + 0x40) = fVar1;
  *(float *)(param_2 + 0x3c) = (float)dVar4;
  *(float *)(param_2 + 0x44) =
       (float)(dVar3 * ((double)CONCAT44(0x43300000,(int)param_3 ^ 0x80000000U) - dVar2) + dVar3);
  return;
}



// ===== 801eb340 FUN_801eb340 =====

void FUN_801eb340(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  fVar6 = FLOAT_80576410;
  fVar5 = FLOAT_805763a8;
  fVar4 = FLOAT_805763a4;
  fVar3 = FLOAT_80576360;
  fVar2 = FLOAT_80576348;
  if (param_3 == 2) {
    fVar1 = FLOAT_80576360;
  }
  else {
    fVar1 = FLOAT_80576348;
    if (param_3 < 2) {
      if ((param_3 != 0) && (-1 < param_3)) {
        fVar1 = FLOAT_80576410;
      }
    }
    else if (param_3 < 4) {
      fVar1 = FLOAT_805763a4;
    }
  }
  if (param_4 == 0) {
    iVar7 = param_1 + (uint)*(byte *)(param_1 + 0x159c) * 4;
    if ((((*(byte *)(iVar7 + 0x1578) < 5) && (*(byte *)(iVar7 + 0x1579) < 5)) &&
        (*(byte *)(iVar7 + 0x157a) < 5)) && (*(byte *)(iVar7 + 0x157b) < 5)) {
      fVar2 = FLOAT_805763a4 + fVar1;
      *(float *)(param_2 + 0x3c) = fVar1;
      *(float *)(param_2 + 0x40) = fVar3;
      *(float *)(param_2 + 0x44) = fVar2;
      *(float *)(param_2 + 0x48) = fVar6;
      return;
    }
    fVar2 = FLOAT_805763a4 + fVar1;
    *(float *)(param_2 + 0x3c) = fVar1;
    *(float *)(param_2 + 0x40) = fVar4;
    *(float *)(param_2 + 0x44) = fVar2;
    *(float *)(param_2 + 0x48) = fVar3;
    return;
  }
  if (-1 < param_4) {
    if (param_4 < 2) {
      fVar3 = FLOAT_805763a4 + fVar1;
      *(float *)(param_2 + 0x3c) = fVar1;
      *(float *)(param_2 + 0x40) = fVar2;
      *(float *)(param_2 + 0x44) = fVar3;
      *(float *)(param_2 + 0x48) = fVar4;
      return;
    }
    return;
  }
  if (param_4 < -1) {
    return;
  }
  fVar2 = FLOAT_805763a4 + fVar1;
  *(float *)(param_2 + 0x3c) = fVar1;
  *(float *)(param_2 + 0x40) = fVar6;
  *(float *)(param_2 + 0x44) = fVar2;
  *(float *)(param_2 + 0x48) = fVar5;
  return;
}



// ===== 801eb46c FUN_801eb46c =====

int FUN_801eb46c(char *param_1)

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
    if (param_1[4] == 'b') {
      ppuVar6 = &PTR_DAT_80376028;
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
      } while (iVar8 < 5);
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



// ===== 801eb588 FUN_801eb588 =====

undefined4 FUN_801eb588(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_801eb46c((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_8037603c)[iVar1])(param_1,param_2);
  }
  return uVar2;
}



// ===== 801eb604 FUN_801eb604 =====

undefined4 * FUN_801eb604(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80376098;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 801eb660 FUN_801eb660 =====

undefined4 * FUN_801eb660(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80376080;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 801eb6bc FUN_801eb6bc =====

undefined4 * FUN_801eb6bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80376068;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 801eb718 FUN_801eb718 =====

undefined4 * FUN_801eb718(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80376050;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 801eb774 FUN_801eb774 =====

undefined4 * FUN_801eb774(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80378e98;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 801eb7d0 FUN_801eb7d0 =====

undefined4 FUN_801eb7d0(int *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  
  iVar1 = FUN_800f8a08((char *)(*param_1 + 0xc3));
  pwVar2 = FUN_801412f8(0xd,iVar1 + 0x32,(int *)0x0);
  FUN_801006a4(param_1,pwVar2,0);
  return 1;
}



// ===== 801eb828 FUN_801eb828 =====

undefined4 FUN_801eb828(int *param_1)

{
  FUN_801006a4(param_1,(short *)(*param_1 + 0xcd),0);
  return 1;
}



// ===== 801eb858 FUN_801eb858 =====

undefined4 FUN_801eb858(int *param_1)

{
  FUN_801006a4(param_1,(short *)(*param_1 + 0xcd),0);
  return 1;
}



// ===== 801eb888 FUN_801eb888 =====

undefined4 FUN_801eb888(undefined4 *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  
  pwVar2 = (wchar_t *)0x0;
  iVar1 = *(int *)(DAT_80571398 + 0x1b8);
  if (iVar1 == 1) {
    pwVar2 = FUN_801412f8(0x19,*(uint *)(DAT_80571398 + 0x1bc),(int *)0x0);
  }
  else if (iVar1 < 1) {
    if (-1 < iVar1) {
      pwVar2 = FUN_801412f8(0xd,0x5f,(int *)0x0);
    }
  }
  else if (iVar1 < 3) {
    pwVar2 = FUN_801412f8(0x18,*(uint *)(DAT_80571398 + 0x1bc),(int *)0x0);
  }
  if (pwVar2 != (wchar_t *)0x0) {
    FUN_801006a4(param_1,pwVar2,0);
  }
  return 1;
}



// ===== 801eb93c FUN_801eb93c =====

undefined4 FUN_801eb93c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((param_2 == 2) && (iVar1 = FUN_8014d9a4(0x51), iVar1 != 0)) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 801eb990 FUN_801eb990 =====

void FUN_801eb990(undefined4 *param_1)

{
  *param_1 = &DAT_803760c8;
  return;
}



// ===== 801eb9a0 FUN_801eb9a0 =====

int FUN_801eb9a0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801eb9e0 FUN_801eb9e0 =====

void FUN_801eb9e0(int param_1)

{
  FUN_8000443c(param_1 + 0x20,0,0x18);
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0x80;
  *(undefined1 *)(param_1 + 0x24) = 0x80;
  *(undefined1 *)(param_1 + 0x23) = 0x80;
  *(undefined1 *)(param_1 + 0x22) = 0x80;
  *(undefined1 *)(param_1 + 0x21) = 0x80;
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(undefined1 *)(param_1 + 0x35) = 1;
  return;
}



// ===== 801eba40 FUN_801eba40 =====

void FUN_801eba40(void)

{
  return;
}



// ===== 801eba44 FUN_801eba44 =====

undefined4 FUN_801eba44(void)

{
  return 0x20;
}



// ===== 801eba4c FUN_801eba4c =====

int FUN_801eba4c(int param_1,uint param_2)

{
  FUN_80004338(param_2,param_1 + 0x20,0x18);
  return param_2 + 0x20;
}



// ===== 801eba8c FUN_801eba8c =====

int FUN_801eba8c(int param_1,uint param_2)

{
  FUN_80004338(param_1 + 0x20,param_2,0x18);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return param_2 + 0x20;
}



// ===== 801ebae0 FUN_801ebae0 =====

void FUN_801ebae0(int param_1)

{
  if (*(char *)(param_1 + 0x20) == '\x01') {
    FUN_8011f2cc(-0x7fb46250,(uint)*(byte *)(param_1 + 0x21));
    FUN_80120d14(-0x7fb46180,(uint)*(byte *)(param_1 + 0x22));
    FUN_8011ebbc(-0x7fb461ec,(uint)*(byte *)(param_1 + 0x24));
    FUN_8014d27c(-0x7fb44920,(uint)*(byte *)(param_1 + 0x23));
  }
  else {
    FUN_8011f2cc(-0x7fb46250,0);
    FUN_80120d14(-0x7fb46180,0);
    FUN_8011ebbc(-0x7fb461ec,0);
    FUN_8014d27c(-0x7fb44920,0);
  }
  return;
}



// ===== 801ebb90 FUN_801ebb90 =====

void FUN_801ebb90(void)

{
  FUN_802342e8((double)DAT_8033c198,(double)DAT_8033c19c,(double)DAT_8033c1a0,(double)DAT_8033c1a4,
               (double)DAT_8033c1a8,(double)DAT_8033c1ac,(float *)&DAT_804de100);
  return;
}



// ===== 801ebc04 FUN_801ebc04 =====

int FUN_801ebc04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 extraout_f1;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  puVar2 = (undefined4 *)FUN_801ed1a4(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_8037618c,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376168,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  else {
    FUN_801ebfb0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,param_9,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_802deba4(&DAT_804de0f4,(int *)((int)register0x00000004 + -0x18),puVar2 + 1);
  iVar1 = DAT_805713d0;
  DAT_805713d0 = DAT_805713d0 + 1;
  return iVar1;
}



// ===== 801ebca8 FUN_801ebca8 =====

int FUN_801ebca8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 extraout_f1;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  thunk_FUN_80045be0(param_9);
  puVar2 = (undefined4 *)FUN_801ed1a4(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_8037618c,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376168,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  else {
    FUN_801ec028(puVar2,param_9,param_10);
  }
  FUN_802deba4(&DAT_804de0f4,(int *)((int)register0x00000004 + -0x18),puVar2 + 1);
  iVar1 = DAT_805713d0;
  DAT_805713d0 = DAT_805713d0 + 1;
  return iVar1;
}



// ===== 801ebd60 FUN_801ebd60 =====

int FUN_801ebd60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 extraout_f1;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  puVar2 = (undefined4 *)FUN_801ed1a4(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_8037618c,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376168,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  else {
    FUN_801ec028(puVar2,param_9,param_10);
  }
  FUN_802deba4(&DAT_804de0f4,(int *)((int)register0x00000004 + -0x18),puVar2 + 1);
  iVar1 = DAT_805713d0;
  DAT_805713d0 = DAT_805713d0 + 1;
  return iVar1;
}



// ===== 801ebe14 FUN_801ebe14 =====

undefined4 FUN_801ebe14(void)

{
  return DAT_805713d0;
}



// ===== 801ebe1c FUN_801ebe1c =====

undefined4
FUN_801ebe1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_stack_fffffff8;
  
  puVar1 = DAT_804de0f8;
  if (0 < (int)param_9) {
    uVar2 = param_9 >> 3;
    if (uVar2 != 0) {
      do {
        puVar1 = *(undefined4 **)**(undefined4 **)**(undefined4 **)**(undefined4 **)*puVar1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      param_9 = param_9 & 7;
      if (param_9 == 0) goto LAB_801ebe84;
    }
    do {
      puVar1 = (undefined4 *)*puVar1;
      param_9 = param_9 - 1;
    } while (param_9 != 0);
  }
LAB_801ebe84:
  if (puVar1 == (undefined4 *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_8037615c,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376138,param_12,
                 param_13,param_14,param_15,param_16,in_stack_fffffff8);
  }
  return puVar1[-1];
}



// ===== 801ebec0 FUN_801ebec0 =====

void FUN_801ebec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r22;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_804de0f8;
  while ((int **)piVar3 != &DAT_804de0f8) {
    if (piVar3 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8037615c,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376138
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,unaff_r22);
    }
    piVar1 = piVar3 + -1;
    if (piVar1 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8037612c,0x193,
                             s_<NW4R:Pointer_must_not_be_NULL_(_80376107 + 1,in_r6,in_r7,in_r8,in_r9
                             ,in_r10,unaff_r22);
    }
    piVar2 = (int *)*piVar3;
    if (piVar1 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8037618c,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376168
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,unaff_r22);
    }
    FUN_802debd0(&DAT_804de0f4,piVar3);
    if (piVar1 != (int *)0x0) {
      param_1 = (**(code **)(piVar3[2] + 8))(piVar1,1);
    }
    DAT_805713d0 = DAT_805713d0 + -1;
    piVar3 = piVar2;
  }
  DAT_805713d0 = 0;
  return;
}



// ===== 801ebfb0 FUN_801ebfb0 =====

undefined4 *
FUN_801ebfb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined *puVar2;
  undefined8 extraout_f1;
  
  puVar2 = &DAT_803760f0;
  param_9[1] = 0;
  param_9[3] = &DAT_803760f0;
  param_9[2] = 0;
  piVar1 = (int *)FUN_801ed134(0x68);
  if (piVar1 != (int *)0x0) {
    FUN_801ec130(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,param_10
                 ,puVar2,param_12,param_13,param_14,param_15,param_16);
  }
  *param_9 = piVar1;
  return param_9;
}



// ===== 801ec028 FUN_801ec028 =====

undefined4 * FUN_801ec028(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[3] = &DAT_803760f0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar1,param_2,param_3);
  }
  *param_1 = puVar1;
  return param_1;
}



// ===== 801ec0b0 FUN_801ec0b0 =====

int * FUN_801ec0b0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    param_1[3] = (int)&DAT_803760f0;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    }
    if (0 < param_2) {
      FUN_801ed1dc((int)param_1);
    }
  }
  return param_1;
}



// ===== 801ec130 FUN_801ec130 =====

int * FUN_801ec130(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  param_9[0x19] = (int)&DAT_803760fc;
  uVar1 = thunk_FUN_80037178(param_10);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,uVar1);
  *param_9 = iVar3;
  pcVar4 = FUN_801ec1b8;
  piVar5 = param_9;
  uVar6 = FUN_801e5b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                       param_10,FUN_801ec1b8,param_9,param_13,param_14,param_15,param_16);
  FUN_801e5c20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,pcVar4,piVar5,param_13,param_14,param_15,
               param_16);
  param_9[0x18] = param_10;
  return param_9;
}



// ===== 801ec1b8 FUN_801ec1b8 =====

void FUN_801ec1b8(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_80045be0(*param_1);
  *param_1 = iVar1;
  FUN_801ec2d4();
  return;
}



// ===== 801ec1f4 FUN_801ec1f4 =====

undefined4 * FUN_801ec1f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[0x19] = &DAT_803760fc;
  param_1[0x18] = param_3;
  FUN_801ec2d4();
  return param_1;
}



// ===== 801ec238 thunk_FUN_80045be0 =====

int thunk_FUN_80045be0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar1 = param_1 + *(int *)(param_1 + 8);
    }
    *(int *)(param_1 + 8) = iVar1;
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x18);
    }
    *(int *)(param_1 + 0x18) = iVar1;
    iVar1 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xc); uVar2 = uVar2 + 1) {
      FUN_80045b44(*(int *)(param_1 + 8) + iVar1,param_1);
      iVar1 = iVar1 + 0x20;
    }
  }
  return param_1;
}



// ===== 801ec23c FUN_801ec23c =====

int * FUN_801ec23c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (int *)0x0) {
    param_1[0x19] = (int)&DAT_803760fc;
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1[2]);
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1[3]);
    if (0 < param_1[0x18]) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,*param_1);
    }
    if (0 < param_2) {
      FUN_801ed16c((int)param_1);
    }
  }
  return param_1;
}



// ===== 801ec2d4 FUN_801ec2d4 =====

void FUN_801ec2d4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  
  piVar2 = (int *)FUN_80255a00();
  *(undefined1 *)(piVar2 + 4) = 0xff;
  *(undefined1 *)((int)piVar2 + 0x11) = 0xff;
  *(undefined1 *)((int)piVar2 + 0x12) = 0xff;
  *(undefined1 *)((int)piVar2 + 0x13) = 0xff;
  piVar2[1] = 0;
  iVar9 = *(int *)(*piVar2 + 8);
  iVar8 = *(int *)(*piVar2 + 0xc);
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  iVar4 = FUN_801b39d8(puVar3,iVar8 << 5);
  piVar2[2] = iVar4;
  puVar3 = (undefined4 *)FUN_801b3a7c(0);
  piVar5 = (int *)FUN_801b39d8(puVar3,iVar8 * 0xc);
  piVar2[3] = (int)piVar5;
  puVar7 = (uint *)piVar2[2];
  for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
    puVar6 = *(uint **)(iVar9 + 0x18);
    puVar3 = *(undefined4 **)(iVar9 + 0x14);
    if (puVar6 == (uint *)0x0) {
      FUN_8025213c(puVar7,*puVar3,(uint)*(ushort *)(puVar3 + 2),(uint)*(ushort *)((int)puVar3 + 10),
                   (uint)*(byte *)(puVar3 + 1),0,0,0);
    }
    else {
      FUN_80252774(piVar5,*puVar6,(uint)*(byte *)(puVar6 + 1),*(undefined2 *)(puVar6 + 2));
      iVar1 = iVar4 / 0xf + (iVar4 >> 0x1f);
      FUN_80252348((int)puVar7,*puVar3,(uint)*(ushort *)(puVar3 + 2),
                   (uint)*(ushort *)((int)puVar3 + 10),(uint)*(byte *)(puVar3 + 1),0,0,0,
                   iVar4 + (iVar1 - (iVar1 >> 0x1f)) * -0xf);
    }
    dVar10 = (double)FLOAT_80576468;
    FUN_80252390(dVar10,dVar10,dVar10,puVar7,1,1,0,0,0);
    puVar7 = puVar7 + 8;
    piVar5 = piVar5 + 3;
    iVar9 = iVar9 + 0x20;
  }
  piVar2[0x15] = 1;
  piVar2[0x16] = 1;
  FUN_80255a4c();
  return;
}



// ===== 801ec448 FUN_801ec448 =====

void FUN_801ec448(int *param_1,float *param_2)

{
  double dVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float local_54;
  float local_50;
  
  FUN_801ecd78();
  iVar10 = FUN_801ecd64(param_1,param_1[1]);
  iVar12 = param_1[1];
  iVar11 = param_1[2];
  if (*(int *)(iVar10 + 0x18) != 0) {
    iVar9 = iVar12 / 0xf + (iVar12 >> 0x1f);
    FUN_8025279c((uint *)(param_1[3] + iVar12 * 0xc),iVar12 + (iVar9 - (iVar9 >> 0x1f)) * -0xf);
  }
  FUN_80252720((uint *)(iVar11 + iVar12 * 0x20),0);
  dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar10 + 0x14) + 8)) -
          DOUBLE_80576478;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar10 + 0x14) + 10)) -
          DOUBLE_80576478;
  FUN_80100f50((int *)param_1[0x17]);
  FUN_80100fd8((int *)param_1[0x17]);
  local_50 = (float)dVar1 * local_50;
  FUN_80100fd8((int *)param_1[0x17]);
  fVar8 = FLOAT_80576470;
  fVar7 = FLOAT_80576468;
  fVar3 = (float)dVar2 * local_54;
  fVar4 = FLOAT_8057646c * fVar3 + param_2[1];
  fVar5 = -(FLOAT_8057646c * fVar3 - param_2[1]);
  fVar6 = -(FLOAT_8057646c * local_50 - *param_2);
  fVar3 = FLOAT_8057646c * local_50 + *param_2;
  FUN_80250b74(0x98,0,4);
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar5;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar4;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = fVar5;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = fVar4;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar7;
  return;
}



// ===== 801ec6bc FUN_801ec6bc =====

void FUN_801ec6bc(int *param_1,int *param_2)

{
  float local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  float local_14 [3];
  
  if ((*(byte *)(*param_2 + 0xbb) & 1) != 0) {
    FUN_80100ddc(local_14,param_2,param_1[0x15],param_1[0x16]);
    local_28 = local_14[0];
    FUN_80100ddc(auStack_20,param_2,param_1[0x15],param_1[0x16]);
    local_24 = local_1c;
    param_1[0x17] = (int)param_2;
    *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(*param_2 + 0xb9);
    FUN_801ec448(param_1,&local_28);
  }
  return;
}



// ===== 801ec750 FUN_801ec750 =====

void FUN_801ec750(int *param_1,int *param_2)

{
  float local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  float local_14 [3];
  
  FUN_80100dd0(local_14,param_2);
  local_28 = local_14[0];
  FUN_80100dd0(auStack_20,param_2);
  local_24 = local_1c;
  *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)(*param_2 + 0xb9);
  param_1[0x17] = (int)param_2;
  FUN_801ec7c4(param_1,&local_28);
  return;
}



// ===== 801ec7c4 FUN_801ec7c4 =====

void FUN_801ec7c4(int *param_1,float *param_2)

{
  double dVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float local_54;
  float local_50;
  
  FUN_801ecd78();
  iVar10 = FUN_801ecd64(param_1,param_1[1]);
  iVar12 = param_1[1];
  iVar11 = param_1[2];
  if (*(int *)(iVar10 + 0x18) != 0) {
    iVar9 = iVar12 / 0xf + (iVar12 >> 0x1f);
    FUN_8025279c((uint *)(param_1[3] + iVar12 * 0xc),iVar12 + (iVar9 - (iVar9 >> 0x1f)) * -0xf);
  }
  FUN_80252720((uint *)(iVar11 + iVar12 * 0x20),0);
  dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar10 + 0x14) + 8)) -
          DOUBLE_80576478;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar10 + 0x14) + 10)) -
          DOUBLE_80576478;
  FUN_80100f50((int *)param_1[0x17]);
  FUN_80100fd8((int *)param_1[0x17]);
  FUN_80100fd8((int *)param_1[0x17]);
  fVar8 = FLOAT_80576470;
  fVar7 = FLOAT_80576468;
  fVar3 = param_2[1];
  fVar4 = *param_2;
  fVar5 = fVar3 + (float)dVar2 * local_54;
  fVar6 = fVar4 - (float)dVar1 * local_50;
  FUN_80250b74(0x98,0,4);
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar3;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar5;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = fVar3;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar8;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = fVar5;
  DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)param_1 + 0x13);
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar7;
  return;
}



// ===== 801eca2c FUN_801eca2c =====

void FUN_801eca2c(int param_1,int *param_2,float *param_3)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_24 [6];
  
  FUN_80100ddc(local_24,param_2,*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x58));
  local_38 = local_24[0];
  FUN_80100ddc(auStack_30,param_2,*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x58));
  local_34 = local_2c;
  *(int **)(param_1 + 0x5c) = param_2;
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(*param_2 + 0xb9);
  FUN_801ecac0(param_1,&local_38,param_3);
  return;
}



// ===== 801ecac0 FUN_801ecac0 =====

/* WARNING: Removing unreachable block (ram,0x801ecd44) */
/* WARNING: Removing unreachable block (ram,0x801ecd3c) */
/* WARNING: Removing unreachable block (ram,0x801ecad8) */
/* WARNING: Removing unreachable block (ram,0x801ecad0) */

void FUN_801ecac0(undefined4 param_1,undefined4 param_2,float *param_3)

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
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  float local_84;
  float local_80;
  
  uVar19 = FUN_80255a0c();
  piVar10 = (int *)((ulonglong)uVar19 >> 0x20);
  FUN_801ecd78();
  iVar11 = FUN_801ecd64(piVar10,piVar10[1]);
  iVar13 = piVar10[1];
  iVar12 = piVar10[2];
  if (*(int *)(iVar11 + 0x18) != 0) {
    iVar9 = iVar13 / 0xf + (iVar13 >> 0x1f);
    FUN_8025279c((uint *)(piVar10[3] + iVar13 * 0xc),iVar13 + (iVar9 - (iVar9 >> 0x1f)) * -0xf);
  }
  FUN_80252720((uint *)(iVar12 + iVar13 * 0x20),0);
  fVar3 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar11 + 0x14) + 8)) -
                 DOUBLE_80576478);
  dVar17 = (double)(param_3[2] - *param_3);
  fVar4 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar11 + 0x14) + 10)) -
                 DOUBLE_80576478);
  dVar16 = (double)(param_3[3] - param_3[1]);
  FUN_80100fd8((int *)piVar10[0x17]);
  dVar18 = (double)(float)(dVar17 * (double)local_80);
  FUN_80100fd8((int *)piVar10[0x17]);
  fVar5 = *param_3 / fVar3;
  fVar3 = param_3[2] / fVar3;
  dVar15 = (double)FLOAT_8057646c;
  dVar14 = (double)*(float *)uVar19;
  fVar6 = param_3[1] / fVar4;
  dVar17 = (double)((float *)uVar19)[1];
  fVar4 = param_3[3] / fVar4;
  fVar7 = -(float)(dVar15 * dVar18 - dVar14);
  fVar1 = (float)(dVar15 * dVar18 + dVar14);
  fVar2 = (float)(dVar15 * (double)(float)(dVar16 * (double)local_84) + dVar17);
  fVar8 = -(float)(dVar15 * (double)(float)(dVar16 * (double)local_84) - dVar17);
  FUN_80250b74(0x98,0,4);
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar8;
  DAT_cc008000._0_1_ = *(undefined1 *)(piVar10 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x13);
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar2;
  DAT_cc008000._0_1_ = *(undefined1 *)(piVar10 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x13);
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar8;
  DAT_cc008000._0_1_ = *(undefined1 *)(piVar10 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x13);
  DAT_cc008000 = fVar5;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar7;
  DAT_cc008000 = fVar2;
  DAT_cc008000._0_1_ = *(undefined1 *)(piVar10 + 4);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x11);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x12);
  DAT_cc008000._0_1_ = *(undefined1 *)((int)piVar10 + 0x13);
  DAT_cc008000 = fVar5;
  DAT_cc008000 = fVar6;
  FUN_80255a58();
  return;
}



// ===== 801ecd64 FUN_801ecd64 =====

int FUN_801ecd64(int *param_1,int param_2)

{
  return *(int *)(*param_1 + 8) + param_2 * 0x20;
}



// ===== 801ecd78 FUN_801ecd78 =====

void FUN_801ecd78(void)

{
  double dVar1;
  uint local_58;
  uint local_54;
  uint local_50 [2];
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  undefined4 local_40;
  float afStack_38 [13];
  
  FUN_802547e8(0);
  FUN_80250e3c(0);
  FUN_802537d4(0,0x11,0);
  FUN_80253f64(0,7,0);
  dVar1 = (double)FLOAT_80576468;
  local_40 = 0;
  local_48 = 0;
  local_47 = 0;
  local_46 = 0;
  local_45 = 0;
  FUN_802539e0(dVar1,dVar1,dVar1,dVar1,0,(uint *)&local_48);
  FUN_8025016c(1);
  FUN_80251e90(1);
  FUN_802539bc(2);
  FUN_8025324c(0);
  FUN_80251eb4(4,0,0,1,0,0,2);
  FUN_80253ebc(1,4,5,0);
  local_44 = CONCAT31(CONCAT21(CONCAT11(DAT_80576480,DAT_80576481),DAT_80576482),DAT_80576483);
  local_50[1] = 0;
  FUN_80253524(1,local_50 + 1);
  local_50[0] = local_44;
  FUN_80253524(2,local_50);
  local_54 = local_44;
  FUN_80253524(3,&local_54);
  local_58 = local_44;
  FUN_80253524(0,&local_58);
  FUN_802543b0((undefined4 *)&DAT_804de100,1);
  FUN_80233740(afStack_38);
  FUN_802544a0(afStack_38,0);
  FUN_80254548(0);
  FUN_80253860(0,0,0,0xff);
  FUN_802533f4(0,2,4,8,0xf);
  FUN_80253434(0,1,2,4,7);
  FUN_80253474(0,0,0,0,1,0);
  FUN_802534cc(0,0,0,0,1,0);
  FUN_80253860(1,0xff,0xff,4);
  FUN_802533f4(1,0xf,0,10,0xf);
  FUN_80253434(1,7,0,5,7);
  FUN_80253474(1,0,0,0,1,0);
  FUN_802534cc(1,0,0,0,1,0);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  FUN_8024f27c(0xb,1);
  FUN_8024f27c(0xd,1);
  FUN_8024f8a4(0,9,0,4,0);
  FUN_8024f8a4(0,0xb,1,5,0);
  FUN_8024f8a4(0,0xd,1,4,0);
  FUN_8024ff44(0,1,4,0x3c,0,0x7d);
  return;
}



// ===== 801ed080 FUN_801ed080 =====

void FUN_801ed080(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = 0;
  param_1[1] = 0;
  puVar3 = *(uint **)(*param_1 + 8);
  while( true ) {
    iVar1 = FUN_801ed124(param_1);
    if (iVar1 <= iVar2) {
      return;
    }
    iVar1 = FUN_8025beb0(puVar3,param_2);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 8;
  }
  param_1[1] = iVar2;
  return;
}



// ===== 801ed110 FUN_801ed110 =====

void FUN_801ed110(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



// ===== 801ed118 FUN_801ed118 =====

void FUN_801ed118(int param_1,uint param_2)

{
  FUN_80004338(param_1 + 0x10,param_2,4);
  return;
}



// ===== 801ed124 FUN_801ed124 =====

undefined4 FUN_801ed124(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0xc);
}



// ===== 801ed134 FUN_801ed134 =====

void FUN_801ed134(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 801ed16c FUN_801ed16c =====

void FUN_801ed16c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 801ed1a4 FUN_801ed1a4 =====

void FUN_801ed1a4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 801ed1dc FUN_801ed1dc =====

void FUN_801ed1dc(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 801ed24c FUN_801ed24c =====

int * FUN_801ed24c(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_802dea2c(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801ed2a4 FUN_801ed2a4 =====

int FUN_801ed2a4(char *param_1)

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
    if (param_1[4] == 'm') {
      ppuVar6 = &PTR_DAT_80376198;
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
      } while (iVar8 < 0x28);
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



// ===== 801ed3c0 FUN_801ed3c0 =====

int * FUN_801ed3c0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_801ed2a4((char *)(param_2 + 0xbc));
  if (iVar1 == 0xffff) {
    if (param_1 == 2) {
      piVar2 = (int *)FUN_8010057c(0x40);
      if (piVar2 != (int *)0x0) {
        FUN_801005ec((int)piVar2);
        piVar2[0xd] = (int)&DAT_803762d8;
      }
      *piVar2 = param_2;
    }
  }
  else {
    piVar2 = (int *)(*(code *)(&PTR_FUN_80376238)[iVar1])(param_1,param_2);
  }
  return piVar2;
}



// ===== 801ed470 FUN_801ed470 =====

undefined4 * FUN_801ed470(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376a40;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ed558 FUN_801ed558 =====

undefined4 * FUN_801ed558(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376a28;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ed640 FUN_801ed640 =====

undefined4 * FUN_801ed640(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376a10;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ed728 FUN_801ed728 =====

undefined4 * FUN_801ed728(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803769f8;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ed810 FUN_801ed810 =====

undefined4 * FUN_801ed810(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803769e0;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ed8f8 FUN_801ed8f8 =====

undefined4 * FUN_801ed8f8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803769c8;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ed9e0 FUN_801ed9e0 =====

undefined4 * FUN_801ed9e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803769b0;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801edac8 FUN_801edac8 =====

undefined4 * FUN_801edac8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376998;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801edbb0 FUN_801edbb0 =====

undefined4 * FUN_801edbb0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376980;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801edc98 FUN_801edc98 =====

undefined4 * FUN_801edc98(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376968;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801edd80 FUN_801edd80 =====

undefined4 * FUN_801edd80(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376950;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ede68 FUN_801ede68 =====

undefined4 * FUN_801ede68(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376938;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801edf50 FUN_801edf50 =====

undefined4 * FUN_801edf50(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376920;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee038 FUN_801ee038 =====

undefined4 * FUN_801ee038(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376908;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee120 FUN_801ee120 =====

undefined4 * FUN_801ee120(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803768f0;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee208 FUN_801ee208 =====

undefined4 * FUN_801ee208(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803768d8;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee2f0 FUN_801ee2f0 =====

undefined4 * FUN_801ee2f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803768c0;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee3d8 FUN_801ee3d8 =====

undefined4 * FUN_801ee3d8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803768a8;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee4c0 FUN_801ee4c0 =====

undefined4 * FUN_801ee4c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376890;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee5a8 FUN_801ee5a8 =====

undefined4 * FUN_801ee5a8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376878;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee690 FUN_801ee690 =====

undefined4 * FUN_801ee690(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803782a8;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80376860;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee73c FUN_801ee73c =====

undefined4 * FUN_801ee73c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376848;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee824 FUN_801ee824 =====

undefined4 * FUN_801ee824(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376830;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee90c FUN_801ee90c =====

undefined4 * FUN_801ee90c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376818;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ee9f4 FUN_801ee9f4 =====

undefined4 * FUN_801ee9f4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 != 1) {
    if (param_1 < 1) {
      if (-1 < param_1) {
        puVar1 = (undefined4 *)FUN_8010057c(0x40);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_801005ec((int)puVar1);
          puVar1[0xd] = &DAT_80376800;
        }
        *puVar1 = param_2;
      }
    }
    else if (param_1 < 3) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376368;
      }
      *puVar1 = param_2;
    }
  }
  return puVar1;
}



// ===== 801eeaa8 FUN_801eeaa8 =====

undefined4 * FUN_801eeaa8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803767e8;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801eeb90 FUN_801eeb90 =====

undefined4 * FUN_801eeb90(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803767d0;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801eec78 FUN_801eec78 =====

undefined4 * FUN_801eec78(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80376350;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803767b8;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801eed60 FUN_801eed60 =====

undefined4 * FUN_801eed60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80376338;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803767a0;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801eee48 FUN_801eee48 =====

undefined4 * FUN_801eee48(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80376320;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376788;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801eef30 FUN_801eef30 =====

undefined4 * FUN_801eef30(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376770;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ef018 FUN_801ef018 =====

undefined4 * FUN_801ef018(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80376308;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376758;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ef100 FUN_801ef100 =====

undefined4 * FUN_801ef100(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x44);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762f0;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376740;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ef1e8 FUN_801ef1e8 =====

undefined4 * FUN_801ef1e8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376728;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ef2d0 FUN_801ef2d0 =====

undefined4 * FUN_801ef2d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80376710;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ef3b8 FUN_801ef3b8 =====

undefined4 * FUN_801ef3b8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_803766f8;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 == 6) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ef4a0 FUN_801ef4a0 =====

undefined4 * FUN_801ef4a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803766e0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ef50c FUN_801ef50c =====

undefined4 * FUN_801ef50c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803766c8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ef578 FUN_801ef578 =====

undefined4 * FUN_801ef578(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803762d8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801ef5e4 FUN_801ef5e4 =====

int FUN_801ef5e4(int *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((iVar3 < 0) || (0x45 < iVar3)) {
    iVar3 = 1;
  }
  else {
    uVar1 = FUN_800f8a08((char *)(*param_1 + 0xc4));
    bVar2 = FUN_800c8b88(-0x7fb63b00,iVar3);
    iVar3 = ((int)uVar1 >> 0x1f) + (uint)((bVar2 + 9) / 10 <= uVar1);
  }
  return iVar3;
}



// ===== 801ef680 FUN_801ef680 =====

void FUN_801ef680(int param_1)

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



// ===== 801ef6e8 FUN_801ef6e8 =====

void FUN_801ef6e8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 801ef740 FUN_801ef740 =====

undefined4 FUN_801ef740(int *param_1)

{
  uint uVar1;
  
  if ((DAT_80571140 != 0) && (uVar1 = FUN_800b1048(DAT_80571140,0), uVar1 != 0)) {
    FUN_801ed110(param_1[0x10],0);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 801ef7ac FUN_801ef7ac =====

void FUN_801ef7ac(int param_1)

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



// ===== 801ef814 FUN_801ef814 =====

void FUN_801ef814(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 801ef86c FUN_801ef86c =====

undefined4 FUN_801ef86c(int *param_1)

{
  uint uVar1;
  
  if ((DAT_80571140 != 0) && (uVar1 = FUN_800b1048(DAT_80571140,1), uVar1 != 0)) {
    FUN_801ed110(param_1[0x10],1);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 801ef8d8 FUN_801ef8d8 =====

void FUN_801ef8d8(int param_1)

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



// ===== 801ef940 FUN_801ef940 =====

void FUN_801ef940(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 801ef998 FUN_801ef998 =====

undefined4 FUN_801ef998(int *param_1)

{
  uint uVar1;
  
  if ((DAT_80571140 != 0) && (uVar1 = FUN_800b1048(DAT_80571140,2), uVar1 != 0)) {
    FUN_801ed110(param_1[0x10],2);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 801efa04 FUN_801efa04 =====

void FUN_801efa04(int param_1)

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



// ===== 801efa6c FUN_801efa6c =====

void FUN_801efa6c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 801efac4 FUN_801efac4 =====

undefined4 FUN_801efac4(int *param_1)

{
  uint uVar1;
  
  if ((DAT_80571140 != 0) && (uVar1 = FUN_800b1048(DAT_80571140,4), uVar1 != 0)) {
    FUN_801ed110(param_1[0x10],3);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 801efb30 FUN_801efb30 =====

void FUN_801efb30(int param_1)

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



// ===== 801efb98 FUN_801efb98 =====

void FUN_801efb98(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// ===== 801efbf0 FUN_801efbf0 =====

undefined4 FUN_801efbf0(int *param_1)

{
  int iVar1;
  
  if ((DAT_80571140 != 0) && (iVar1 = FUN_800b3880(), iVar1 != 0)) {
    FUN_801ed110(param_1[0x10],5);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}



// ===== 801efc58 FUN_801efc58 =====

undefined4 * FUN_801efc58(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_80376380;
  FUN_8000443c((int)(param_1 + 0x4a),0,0x14);
  param_1[0x48] = 0;
  param_1[0x50] = 0xfffff;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  return param_1;
}



// ===== 801efcc0 FUN_801efcc0 =====

int FUN_801efcc0(int param_1,int param_2)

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



// ===== 801efd74 FUN_801efd74 =====

void FUN_801efd74(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_800da124(param_1,param_2,param_3);
  *(undefined4 *)(param_1 + 0x120) = 0;
  return;
}



// ===== 801efda8 FUN_801efda8 =====

undefined4 FUN_801efda8(int param_1)

{
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x120);
  if (*(int *)(param_1 + 0x120) != 0) {
    *(undefined4 *)(param_1 + 0x120) = 1;
  }
  return 1;
}



// ===== 801efdc8 FUN_801efdc8 =====

int * FUN_801efdc8(int *param_1)

{
  int iVar1;
  int *piVar2;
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
    piVar2 = FUN_800da1fc(param_1);
  }
  else {
    local_1c = FLOAT_80576580;
    local_20 = FLOAT_80576580;
    local_24 = FLOAT_80576580;
    local_30 = FLOAT_80576580;
    local_2c = FLOAT_80576580;
    local_28 = FLOAT_80576580;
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
    FUN_800ca4dc(dVar4,(float *)(param_1 + 0x20),&local_24,&local_3c,&local_48);
    piVar2 = param_1 + 0x20;
  }
  return piVar2;
}



// ===== 801efefc FUN_801efefc =====

void FUN_801efefc(int *param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if ((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) {
    iVar1 = param_1[0x48];
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0xa4))(param_1);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0xd0))(param_1);
        param_1[0x48] = 2;
      }
    }
    else if (iVar1 == 1) {
      iVar1 = (**(code **)(*param_1 + 0xac))(param_1);
      if (iVar1 == 0) {
        param_1[0x48] = param_1[0x49];
      }
    }
    else if (iVar1 == 2) {
      iVar1 = (**(code **)(*param_1 + 0xa8))(param_1);
      if (iVar1 == 0) {
        param_1[0x48] = 3;
      }
    }
    else if (iVar1 == 3) {
      (**(code **)(*param_1 + 0xb0))(param_1);
    }
    else if (iVar1 == 4) {
      iVar1 = (**(code **)(*param_1 + 0xb4))(param_1);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0xd8))(param_1);
        param_1[0x48] = 5;
      }
    }
    else if (iVar1 == 5) {
      iVar1 = (**(code **)(*param_1 + 0xb8))(param_1);
      if (iVar1 == 0) {
        dVar2 = (double)FLOAT_80576584;
        param_1[0x48] = 6;
        FUN_800da490(dVar2,(int)param_1);
        FUN_800da4b8((double)FLOAT_80576588,(int)param_1);
        param_1[0x4f] = 1;
      }
    }
    else if (iVar1 == 6) {
      iVar1 = (**(code **)(*param_1 + 0xbc))(param_1);
      if (iVar1 == 0) {
        param_1[0x48] = 7;
        (**(code **)(*param_1 + 0xdc))(param_1);
      }
    }
    else if (iVar1 == 7) {
      iVar1 = (**(code **)(*param_1 + 0xc0))(param_1);
      if (iVar1 == 0) {
        FUN_800da354((int)param_1);
      }
    }
    else {
      (**(code **)(*param_1 + 0xc4))(param_1);
    }
  }
  return;
}



// ===== 801f0134 FUN_801f0134 =====

void FUN_801f0134(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_1[0x48] == 3) && (iVar1 = FUN_800dad50(param_1,param_2), iVar1 == 0)) {
    iVar1 = FUN_800da8b8(param_1,param_2,param_1[0x50]);
    if ((iVar1 != 0) && (0 < param_1[0x51])) {
      iVar2 = *(int *)(param_2 + 0x2c);
      iVar1 = 0;
      if (iVar2 != 0) {
        if (((*(int *)(iVar2 + 0xb8) == 0) && (iVar2 != -0x54c)) &&
           (param_1[0x51] <=
            (int)(uint)(byte)(&DAT_8049f7cf)[(*(int *)(iVar2 + 0x5c0) + -0x1f8) * 0x14])) {
          iVar1 = 1;
        }
      }
    }
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      FUN_800dab98(param_1,param_2,param_3,1,1);
      iVar1 = (**(code **)(*param_1 + 0xd4))(param_1,param_2);
      if (iVar1 != 0) {
        param_1[0x48] = 4;
      }
    }
  }
  return;
}



// ===== 801f02a4 FUN_801f02a4 =====

undefined4 FUN_801f02a4(int param_1)

{
  if (*(int *)(param_1 + 0x138) != 0) {
    FUN_800da840(param_1,*(int *)(param_1 + 0x138));
  }
  return 0;
}



// ===== 801f02d4 FUN_801f02d4 =====

undefined4 FUN_801f02d4(int param_1)

{
  if ((*(uint *)(param_1 + 0x124) < 4) || (6 < *(uint *)(param_1 + 0x124))) {
    *(undefined4 *)(param_1 + 0x124) = 2;
  }
  else {
    FUN_800da354(param_1);
    *(undefined4 *)(param_1 + 0x124) = 0x6c;
  }
  return 0;
}



// ===== 801f0368 FUN_801f0368 =====

void FUN_801f0368(int param_1)

{
  *(undefined4 *)(param_1 + 0x120) = 4;
  return;
}



// ===== 801f0374 FUN_801f0374 =====

/* WARNING: Removing unreachable block (ram,0x801f0410) */
/* WARNING: Removing unreachable block (ram,0x801f0404) */

bool FUN_801f0374(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
                 undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  
  uVar2 = FUN_8006edf0(param_10,0,param_9);
  puVar3 = (undefined4 *)(**(code **)(*param_9 + 0x28))(param_9);
  local_34 = *puVar3;
  local_2c = puVar3[2];
  local_30 = (float)puVar3[1] + FLOAT_8057658c;
  local_28 = local_34;
  local_24 = local_30;
  local_20 = local_2c;
  FUN_800d7d2c((double)FLOAT_80576584,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uVar2 & 0xffff) / 100,&local_34,0);
  iVar1 = param_9[0x4a] - (uVar2 & 0xffff);
  if (0 < iVar1) {
    param_9[0x4a] = iVar1;
  }
  else {
    param_9[0x4a] = 0;
  }
  return 0 >= iVar1;
}



// ===== 801f0498 FUN_801f0498 =====

undefined4 FUN_801f0498(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0xe4);
  if ((iVar2 == 0x21) ||
     (iVar1 = FUN_800f8a08((char *)(*param_1 + 0xc4)),
     (int)((ushort)(&DAT_8049b000)[iVar2 * 0x1c] / 0x19) <= iVar1)) {
    return 1;
  }
  return 0;
}



// ===== 801f0518 FUN_801f0518 =====

undefined4 FUN_801f0518(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0xe4);
  if ((iVar2 == 0x21) ||
     (iVar1 = FUN_800f8a08((char *)(*param_1 + 0xc5)),
     (int)(*(ushort *)(&DAT_8049b002 + iVar2 * 0x38) / 0x19) <= iVar1)) {
    return 1;
  }
  return 0;
}



// ===== 801f0598 FUN_801f0598 =====

int FUN_801f0598(char *param_1)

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
    if (param_1[4] == 'c') {
      ppuVar6 = &PTR_DAT_80376490;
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
      } while (iVar8 < 7);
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



// ===== 801f06b4 FUN_801f06b4 =====

int * FUN_801f06b4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_801f0598((char *)(param_2 + 0xbc));
  if (iVar1 == 0xffff) {
    if (param_1 == 2) {
      piVar2 = (int *)FUN_8010057c(0x40);
      if (piVar2 != (int *)0x0) {
        FUN_801005ec((int)piVar2);
        piVar2[0xd] = (int)&DAT_803764c8;
      }
      *piVar2 = param_2;
    }
  }
  else {
    piVar2 = (int *)(*(code *)(&PTR_FUN_803764ac)[iVar1])(param_1,param_2);
  }
  return piVar2;
}



// ===== 801f0764 FUN_801f0764 =====

undefined4 * FUN_801f0764(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803764c8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801f07d0 FUN_801f07d0 =====

undefined4 * FUN_801f07d0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80378120;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801f083c FUN_801f083c =====

int FUN_801f083c(char *param_1)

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
    if (param_1[4] == 'n') {
      ppuVar6 = &PTR_s_Stamp_803764e0;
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
      } while (iVar8 < 9);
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



// ===== 801f0958 FUN_801f0958 =====

undefined4 FUN_801f0958(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_801f083c((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_80376504)[iVar1])(param_1,param_2);
  }
  return uVar2;
}



// ===== 801f09d4 FUN_801f09d4 =====

undefined4 * FUN_801f09d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80376528;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 801f0a30 FUN_801f0a30 =====

undefined4 * FUN_801f0a30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80377cc0;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 801f0a8c FUN_801f0a8c =====

undefined4 * FUN_801f0a8c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80378290;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80377ca8;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 < 3) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80376460;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801f0b74 FUN_801f0b74 =====

undefined4 * FUN_801f0b74(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80378278;
    }
    *puVar1 = param_2;
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      puVar1 = (undefined4 *)FUN_8010057c(0x40);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_801005ec((int)puVar1);
        puVar1[0xd] = &DAT_80377c90;
      }
      *puVar1 = param_2;
    }
  }
  else if (param_1 < 3) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80376478;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801f0c5c FUN_801f0c5c =====

undefined4 * FUN_801f0c5c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80377c78;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801f0cc8 FUN_801f0cc8 =====

undefined4 * FUN_801f0cc8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80377c60;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 801f0d34 FUN_801f0d34 =====

void FUN_801f0d34(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 801f0d6c FUN_801f0d6c =====

void FUN_801f0d6c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 801f0da4 FUN_801f0da4 =====

int FUN_801f0da4(int param_1)

{
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return param_1;
}



// ===== 801f0de8 FUN_801f0de8 =====

int FUN_801f0de8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0ff4(param_1), 0 < param_2)) {
    FUN_801f0d6c(param_1);
  }
  return param_1;
}



// ===== 801f0e3c FUN_801f0e3c =====

void FUN_801f0e3c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *param_1 = param_2;
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803765d0;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803765ac;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80376564;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80376540;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80376588;
  }
  FUN_800f8658((int)(param_1 + 1),(int)puVar1);
  FUN_800f8348(param_1 + 1,0);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}



// ===== 801f0fa0 FUN_801f0fa0 =====

void FUN_801f0fa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if ((int *)*param_9 != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)*param_9,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_800f857c(param_9 + 1,param_10);
  return;
}



// ===== 801f0ff4 FUN_801f0ff4 =====

void FUN_801f0ff4(int param_1)

{
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_800f8388((undefined4 *)(param_1 + 4));
  return;
}



// ===== 801f1004 FUN_801f1004 =====

void FUN_801f1004(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



// ===== 801f100c FUN_801f100c =====

void FUN_801f100c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800fe848(*param_1,(char *)param_1[0x10],(char *)param_1[0x11]);
  param_1[0x13] = iVar1;
  param_1[0x10] = param_2;
  return;
}



// ===== 801f1058 FUN_801f1058 =====

void FUN_801f1058(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,char *param_10)

{
  int iVar1;
  
  iVar1 = FUN_800fe848(*param_9,param_10,(char *)param_9[0x11]);
  if (iVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 801f1094 FUN_801f1094 =====

void FUN_801f1094(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}



// ===== 801f10a4 FUN_801f10a4 =====

void FUN_801f10a4(undefined4 *param_1)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
  FUN_800fe9bc((int *)*param_1);
  return;
}



// ===== 801f10b8 FUN_801f10b8 =====

void FUN_801f10b8(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_800f8544((int *)(param_1 + 4),1);
    return;
  }
  FUN_800f8544((int *)(param_1 + 4),4);
  return;
}



// ===== 801f10d8 FUN_801f10d8 =====

void FUN_801f10d8(int param_1)

{
  FUN_800f8544((int *)(param_1 + 4),2);
  return;
}



// ===== 801f10e4 FUN_801f10e4 =====

void FUN_801f10e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  
  iVar1 = FUN_800fe848(*param_9,(char *)param_9[0x10],(char *)param_9[0x11]);
  if (iVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_800f8544(param_9 + 1,0);
  return;
}



// ===== 801f1138 FUN_801f1138 =====

void FUN_801f1138(int param_1)

{
  FUN_800f8544((int *)(param_1 + 4),3);
  return;
}



// ===== 801f1144 FUN_801f1144 =====

uint FUN_801f1144(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_800f84d0((int *)(param_1 + 4));
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}



// ===== 801f1194 FUN_801f1194 =====

void FUN_801f1194(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = *(int **)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*piVar2,(char *)piVar2[0x10],(char *)piVar2[0x11]);
  uVar3 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       **(undefined4 **)(param_9 + 0x1c),1,*(undefined4 **)(param_9 + 0x1c),param_12
                       ,param_13,param_14,param_15,param_16);
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0x4c) != 0) {
    uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if (iVar1 != 0) {
    FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 801f1218 FUN_801f1218 =====

undefined4
FUN_801f1218(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  piVar3 = *(int **)(param_9 + 0x1c);
  pcVar4 = (char *)piVar3[0x11];
  iVar1 = FUN_800fe848(*piVar3,(char *)piVar3[0x10],pcVar4);
  if (iVar1 == 0) {
    param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0);
  }
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar5 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0);
    if ((*(undefined4 **)(param_9 + 0x1c))[0x12] != 0) {
      FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   **(undefined4 **)(param_9 + 0x1c),0,pcVar4,param_12,param_13,param_14,param_15,
                   param_16);
    }
  }
  return 1;
}



// ===== 801f12c4 FUN_801f12c4 =====

void FUN_801f12c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = *(int **)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*piVar2,(char *)piVar2[0x10],(char *)piVar2[0x11]);
  uVar3 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       **(undefined4 **)(param_9 + 0x1c),1,*(undefined4 **)(param_9 + 0x1c),param_12
                       ,param_13,param_14,param_15,param_16);
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0x4c) != 0) {
    uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if (iVar1 != 0) {
    FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 801f1348 FUN_801f1348 =====

undefined4
FUN_801f1348(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  
  piVar3 = *(int **)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*piVar3,(char *)piVar3[0x10],(char *)piVar3[0x11]);
  if (iVar1 == 0) {
    param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0);
  }
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = FUN_801f100c(*(int **)(param_9 + 0x1c),-0x7fcc3e50);
    piVar3 = *(int **)(param_9 + 0x1c);
    iVar1 = FUN_800fe848(*piVar3,(char *)piVar3[0x10],(char *)piVar3[0x11]);
    uVar4 = FUN_800fef2c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         **(undefined4 **)(param_9 + 0x1c),1,*(undefined4 **)(param_9 + 0x1c),
                         param_12,param_13,param_14,param_15,param_16);
    if (*(int *)(*(int *)(param_9 + 0x1c) + 0x4c) != 0) {
      uVar4 = FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    if (iVar1 != 0) {
      FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0);
  }
  return 1;
}



// ===== 801f1440 FUN_801f1440 =====

undefined4
FUN_801f1440(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  piVar3 = *(int **)(param_9 + 0x1c);
  pcVar4 = (char *)piVar3[0x11];
  iVar1 = FUN_800fe848(*piVar3,(char *)piVar3[0x10],pcVar4);
  if (iVar1 == 0) {
    param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0);
  }
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar5 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0);
    if ((*(undefined4 **)(param_9 + 0x1c))[0x12] != 0) {
      FUN_800fef2c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   **(undefined4 **)(param_9 + 0x1c),0,pcVar4,param_12,param_13,param_14,param_15,
                   param_16);
    }
  }
  return 1;
}



// ===== 801f14ec FUN_801f14ec =====

void FUN_801f14ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = *(int **)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*piVar2,(char *)piVar2[0x10],(char *)piVar2[0x11]);
  uVar3 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       **(undefined4 **)(param_9 + 0x1c),1,*(undefined4 **)(param_9 + 0x1c),param_12
                       ,param_13,param_14,param_15,param_16);
  if (iVar1 != 0) {
    uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0x4c) != 0) {
    FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 801f1570 FUN_801f1570 =====

undefined4
FUN_801f1570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*piVar3,(char *)piVar3[0x10],(char *)piVar3[0x11]);
  if (iVar1 == 0) {
    param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0);
  }
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return 1;
}



// ===== 801f15f0 FUN_801f15f0 =====

int FUN_801f15f0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801f1630 FUN_801f1630 =====

int FUN_801f1630(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801f1670 FUN_801f1670 =====

int FUN_801f1670(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801f16b0 FUN_801f16b0 =====

int FUN_801f16b0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801f16f0 FUN_801f16f0 =====

int FUN_801f16f0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 801f1730 FUN_801f1730 =====

int * FUN_801f1730(int *param_1)

{
  FUN_80083d34(param_1);
  *param_1 = (int)&DAT_803765f8;
  return param_1;
}



// ===== 801f176c FUN_801f176c =====

int FUN_801f176c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80083d84(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 801f1820 FUN_801f1820 =====

void FUN_801f1820(int param_1)

{
  float fVar1;
  
  FUN_80083e44(param_1);
  fVar1 = FLOAT_805765f0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(float *)(param_1 + 0xac) = fVar1;
  return;
}



// ===== 801f196c FUN_801f196c =====

undefined4 FUN_801f196c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_805765f0;
  if (*(int *)(param_1 + 0xb0) == 4) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xb0) = 1;
  *(float *)(param_1 + 0xac) = fVar1;
  return 1;
}



// ===== 801f1998 FUN_801f1998 =====

int * FUN_801f1998(int *param_1)

{
  FUN_80083d34(param_1);
  *param_1 = (int)&DAT_80376660;
  return param_1;
}



// ===== 801f19d4 FUN_801f19d4 =====

int FUN_801f19d4(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80083d84(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 801f1a88 FUN_801f1a88 =====

void FUN_801f1a88(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = FUN_8003c9c8();
  fVar3 = FLOAT_80576604;
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0x14);
  if ((FLOAT_80576604 < fVar1) &&
     (fVar2 = *(float *)(param_1 + 0x74) +
              (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_80576608) *
              FLOAT_80576600, *(float *)(param_1 + 0x74) = fVar2, fVar1 < fVar2)) {
    *(float *)(param_1 + 0x74) = fVar3;
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xbfffffff;
  }
  return;
}



// ===== 801f1b14 FUN_801f1b14 =====

undefined4 FUN_801f1b14(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_800f8a08((char *)(*param_1 + 0xcd));
  FUN_80100bb4(param_1,2,uVar1);
  return 1;
}



// ===== 801f1b5c FUN_801f1b5c =====

undefined4 FUN_801f1b5c(undefined4 *param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((((-1 < iVar3) && (iVar3 < 0x46)) && (iVar1 = FUN_800c8794(-0x7fb63b00,iVar3), -1 < iVar1)) &&
     (iVar1 < 0xab)) {
    psVar2 = (short *)FUN_800c8cc4(-0x7fb63b00,iVar3);
    FUN_801006a4(param_1,psVar2,0);
  }
  return 1;
}



// ===== 801f1bfc FUN_801f1bfc =====

undefined4 FUN_801f1bfc(undefined4 *param_1)

{
  uint uVar1;
  wchar_t *pwVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((((-1 < iVar3) && (iVar3 < 0x46)) &&
      (uVar1 = FUN_800c8794(-0x7fb63b00,iVar3), -1 < (int)uVar1)) && ((int)uVar1 < 0xab)) {
    pwVar2 = FUN_801412f8(2,uVar1,(int *)0x0);
    FUN_801006a4(param_1,pwVar2,0);
  }
  return 1;
}



// ===== 801f1c8c FUN_801f1c8c =====

undefined4 FUN_801f1c8c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar2) && (iVar2 < 0x46)) {
    uVar1 = FUN_800c8bb8(-0x7fb63b00,iVar2);
    FUN_80100bb4(param_1,0,uVar1 & 0xff);
  }
  return 1;
}



// ===== 801f1cfc FUN_801f1cfc =====

undefined4 FUN_801f1cfc(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar2) && (iVar2 < 0x46)) {
    uVar1 = FUN_800c8c18(-0x7fb63b00,iVar2);
    FUN_80100bb4(param_1,0,uVar1 & 0xff);
  }
  return 1;
}



// ===== 801f1d64 FUN_801f1d64 =====

undefined4 FUN_801f1d64(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar2) && (iVar2 < 0x46)) {
    uVar1 = FUN_800c8c28(-0x7fb63b00,iVar2);
    FUN_80100bb4(param_1,0,uVar1 & 0xff);
  }
  return 1;
}



// ===== 801f1dcc FUN_801f1dcc =====

undefined4 FUN_801f1dcc(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar2) && (iVar2 < 0x46)) {
    uVar1 = FUN_800c8c38(-0x7fb63b00,iVar2);
    FUN_80100bb4(param_1,0,uVar1 & 0xff);
  }
  return 1;
}



// ===== 801f1e34 FUN_801f1e34 =====

undefined4 FUN_801f1e34(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar2) && (iVar2 < 0x46)) {
    uVar1 = FUN_800c8c48(-0x7fb63b00,iVar2);
    FUN_80100bb4(param_1,0,uVar1 & 0xff);
  }
  return 1;
}



// ===== 801f1e9c FUN_801f1e9c =====

uint FUN_801f1e9c(char param_1,char param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  uVar3 = 0;
  puVar5 = &DAT_80499214;
  if (DAT_80499214 == 0x2e8) {
    uVar3 = 0;
  }
  else {
    uVar4 = (uint)DAT_80499214;
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            param_5 = uVar4 - 0x43;
          }
        }
        else {
          param_5 = uVar4 - 0x43;
        }
      }
      else {
        param_5 = uVar4 - 0x43;
      }
    }
    else {
      param_5 = uVar4 - 0x25;
    }
    uVar4 = (uint)DAT_80499214;
    cVar1 = (&DAT_804a045f)[param_5 * 0x10];
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            param_7 = uVar4 - 0x43;
          }
        }
        else {
          param_7 = uVar4 - 0x43;
        }
      }
      else {
        param_7 = uVar4 - 0x43;
      }
    }
    else {
      param_7 = uVar4 - 0x25;
    }
    uVar4 = (uint)DAT_80499214;
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            param_8 = uVar4 - 0x43;
          }
        }
        else {
          param_8 = uVar4 - 0x43;
        }
      }
      else {
        param_8 = uVar4 - 0x43;
      }
    }
    else {
      param_8 = uVar4 - 0x25;
    }
    uVar4 = (uint)DAT_80499214;
    cVar2 = (&DAT_804a0461)[param_8 * 0x10];
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            puVar5 = (undefined2 *)(uVar4 - 0x43);
          }
        }
        else {
          puVar5 = (undefined2 *)(uVar4 - 0x43);
        }
      }
      else {
        puVar5 = (undefined2 *)(uVar4 - 0x43);
      }
    }
    else {
      puVar5 = (undefined2 *)(uVar4 - 0x25);
    }
    if ((-1 < cVar1) && ((cVar1 == param_1 || (cVar1 == param_2)))) {
      uVar3 = (uint)(byte)(&DAT_804a0460)[param_7 * 0x10];
    }
    if ((-1 < cVar2) && ((cVar2 == param_1 || (cVar2 == param_2)))) {
      uVar3 = uVar3 + (byte)(&DAT_804a0462)[(int)puVar5 * 0x10];
    }
  }
  return uVar3;
}



// ===== 801f2108 FUN_801f2108 =====

undefined4
FUN_801f2108(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  byte bVar2;
  uint uVar1;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar3) && (iVar3 < 0x46)) {
    uVar4 = 0;
    bVar2 = FUN_800c8ac0(-0x7fb63b00,iVar3,0);
    uVar1 = FUN_801f1e9c('\"','*',uVar4,param_4,param_5,param_6,param_7,param_8);
    FUN_80100bb4(param_1,0,bVar2 + uVar1);
  }
  return 1;
}



// ===== 801f218c FUN_801f218c =====

undefined4
FUN_801f218c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  byte bVar2;
  uint uVar1;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar3) && (iVar3 < 0x46)) {
    uVar4 = 0;
    bVar2 = FUN_800c8b0c(-0x7fb63b00,iVar3,0);
    uVar1 = FUN_801f1e9c('&','+',uVar4,param_4,param_5,param_6,param_7,param_8);
    FUN_80100bb4(param_1,0,bVar2 + uVar1);
  }
  return 1;
}



// ===== 801f2210 FUN_801f2210 =====

undefined4
FUN_801f2210(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  byte bVar2;
  uint uVar1;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar3) && (iVar3 < 0x46)) {
    uVar4 = 2;
    bVar2 = FUN_800c8ac0(-0x7fb63b00,iVar3,2);
    uVar1 = FUN_801f1e9c('$','*',uVar4,param_4,param_5,param_6,param_7,param_8);
    FUN_80100bb4(param_1,0,bVar2 + uVar1);
  }
  return 1;
}



