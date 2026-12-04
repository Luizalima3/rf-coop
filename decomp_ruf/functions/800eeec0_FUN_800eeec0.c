// ===== 800eeec0 FUN_800eeec0 =====

void FUN_800eeec0(int param_1)

{
  int iVar1;
  
  FUN_800f737c((int *)(param_1 + 0x1c));
  iVar1 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1 + 0x20);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x20) + 0x10))(param_1 + 0x20);
  }
  return;
}
