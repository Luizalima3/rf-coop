// ===== 802f72fc FUN_802f72fc =====

void FUN_802f72fc(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))();
  *(undefined4 *)(iVar1 + 0x2c) = param_2;
  return;
}
