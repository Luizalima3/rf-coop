// ===== 800a0008 FUN_800a0008 =====

void FUN_800a0008(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (**(code **)(param_2 + 8))(iVar2 + 1);
  FUN_8009f49c(uVar1,param_1);
  *param_3 = iVar2 + 5;
  return;
}
