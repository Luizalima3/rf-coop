// ===== 802f7458 FUN_802f7458 =====

void FUN_802f7458(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0x24] = param_2;
  iVar1 = (**(code **)(*param_1 + 0x24))();
  *(int *)(iVar1 + 0xcc) = param_2;
  return;
}
