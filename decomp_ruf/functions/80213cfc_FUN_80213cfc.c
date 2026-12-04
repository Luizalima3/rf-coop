// ===== 80213cfc FUN_80213cfc =====

void FUN_80213cfc(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,int param_12)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined8 uVar5;
  double dVar6;
  undefined1 local_38 [4];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_20 = FLOAT_80576960;
  local_24 = FLOAT_80576960;
  local_28 = FLOAT_80576960;
  uVar5 = FUN_8004581c(param_1,&local_28,param_12,0xc,param_10);
  iVar2 = FUN_800a7488();
  if (param_11 == iVar2) {
    iVar2 = FUN_80074e90(9);
    if (iVar2 == 0) {
      local_38[0] = 0;
      FUN_80212a74(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,9,&local_28
                   ,local_38);
    }
    iVar2 = FUN_80074e90(9);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_800a4500(9);
      dVar6 = (double)FUN_80089fc8((double)local_28,(double)local_20,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_24 = (float)dVar6;
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
      local_34 = local_28;
      local_30 = local_24;
      local_2c = local_20;
      FUN_802343a4(&local_34,pfVar4,&local_34);
      fVar1 = FLOAT_80576960;
      local_30 = FLOAT_80576960;
      piVar3[0x24] = (int)local_34;
      piVar3[0x25] = (int)fVar1;
      piVar3[0x26] = (int)local_2c;
      *(float *)(param_9 + 0x18) = local_28;
      *(float *)(param_9 + 0x1c) = local_24;
      *(float *)(param_9 + 0x20) = local_20;
      *(int *)(param_9 + 8) = param_11;
      dVar6 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
      *(float *)(param_9 + 0x24) = (float)dVar6;
    }
  }
  else {
    iVar2 = FUN_80074e90(9);
    if (iVar2 != 0) {
      FUN_80212884(param_9,9);
    }
    fVar1 = FLOAT_80576960;
    *(float *)(param_9 + 0x18) = local_28;
    *(float *)(param_9 + 0x1c) = local_24;
    *(float *)(param_9 + 0x20) = local_20;
    *(float *)(param_9 + 0x24) = fVar1;
    *(int *)(param_9 + 8) = param_11;
  }
  return;
}
