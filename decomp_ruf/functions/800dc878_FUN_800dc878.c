// ===== 800dc878 FUN_800dc878 =====

undefined4 * FUN_800dc878(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = &DAT_803569d0;
  param_1[2] = 0;
  iVar1 = (**(code **)(*(int *)(param_3 + 4) + 0xc))(param_3);
  FUN_800dca48((int)param_1,iVar1);
  iVar1 = (**(code **)(*(int *)(param_4 + 4) + 0xc))(param_4,param_2);
  FUN_800dca48((int)param_1,iVar1);
  return param_1;
}
