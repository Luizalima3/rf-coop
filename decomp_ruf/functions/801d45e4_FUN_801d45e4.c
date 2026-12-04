// ===== 801d45e4 FUN_801d45e4 =====

void FUN_801d45e4(int param_1)

{
  double dVar1;
  int local_38;
  int local_34;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  local_34 = *(int *)(param_1 + 0xd78);
  dVar1 = FUN_8014a130(&local_34,7);
  local_30 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd40) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_34,8);
  local_28 = (longlong)(int)dVar1;
  local_38 = *(int *)(param_1 + 0xd78) + 1;
  *(int *)(param_1 + 0xd44) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_38,3);
  local_20 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd48) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_38,4);
  local_18 = (longlong)(int)dVar1;
  *(int *)(param_1 + 0xd4c) = (int)dVar1;
  dVar1 = FUN_8014a130(&local_38,5);
  *(undefined4 *)(param_1 + 0xd74) = 1;
  *(int *)(param_1 + 0xd50) = (int)dVar1;
  return;
}
