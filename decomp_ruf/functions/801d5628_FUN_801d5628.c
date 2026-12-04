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
