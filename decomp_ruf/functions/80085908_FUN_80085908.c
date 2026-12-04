// ===== 80085908 FUN_80085908 =====

void FUN_80085908(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  int local_18 [3];
  
  puVar1 = FUN_8007d150(*param_9);
  iVar2 = FUN_80037914(param_9[0x8a3]);
  local_18[0] = 1;
  iVar3 = FUN_80037988(iVar2,0);
  FUN_80089228((int)param_9,iVar3);
  iVar3 = local_18[0];
  local_18[0] = local_18[0] + 1;
  iVar3 = FUN_80037988(iVar2,iVar3);
  iVar3 = FUN_800876ac((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_80087404((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_80087514((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_80087844((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_800879dc((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_80087a64(param_9,puVar1,iVar3,iVar2,local_18);
  uVar4 = extraout_f1;
  FUN_80087f90((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  FUN_8008bae8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
