// ===== 800b38ac FUN_800b38ac =====

void FUN_800b38ac(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  uVar2 = FUN_800b1048((int)param_9,0);
  if (uVar2 != 0) {
    iVar3 = FUN_800b0d78(param_9,0);
    iVar1 = iVar3 / 0x96 + (iVar3 >> 0x1f);
    if (iVar3 == (iVar1 - (iVar1 >> 0x1f)) * 0x96) {
      iVar1 = (**(code **)(*param_9 + 0x130))(param_9);
      piVar4 = &local_28;
      local_28 = iVar1 / 0x18 + (iVar1 >> 0x1f);
      local_28 = local_28 - (local_28 >> 0x1f);
      if (local_28 < DAT_80570738) {
        piVar4 = &DAT_80570738;
      }
      iVar3 = *piVar4;
      iVar1 = (**(code **)(*param_9 + 300))(param_9);
      if (iVar3 < iVar1) {
        (**(code **)(*param_9 + 0xb4))(&local_24,param_9,param_9 + 0x33d);
        local_18 = local_24;
        iVar1 = iVar3 / 100 + (iVar3 >> 0x1f);
        local_14 = local_20;
        local_10 = local_1c;
        FUN_800d7d2c((double)FLOAT_80572c00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     iVar1 - (iVar1 >> 0x1f),&local_18,0);
        iVar1 = (**(code **)(*param_9 + 300))(param_9);
        (**(code **)(*param_9 + 0x134))(param_9,iVar1 - iVar3);
      }
    }
  }
  uVar2 = FUN_800b1048((int)param_9,1);
  if (uVar2 != 0) {
    FUN_800b0d78(param_9,1);
  }
  uVar2 = FUN_800b1048((int)param_9,2);
  if (uVar2 != 0) {
    FUN_800b0d78(param_9,2);
  }
  uVar2 = FUN_800b1048((int)param_9,3);
  if (uVar2 != 0) {
    FUN_800b0d78(param_9,3);
  }
  uVar2 = FUN_800b1048((int)param_9,4);
  if (uVar2 != 0) {
    FUN_800b0d78(param_9,4);
  }
  FUN_800b1048((int)param_9,5);
  FUN_800b3880();
  return;
}
