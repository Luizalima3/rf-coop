// ===== 802f7284 FUN_802f7284 =====

void FUN_802f7284(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  return;
}
