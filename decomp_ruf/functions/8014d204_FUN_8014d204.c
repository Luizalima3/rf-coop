// ===== 8014d204 FUN_8014d204 =====

void FUN_8014d204(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x54) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x50) = param_2;
  FUN_8014d2d8(param_1,4);
  return;
}
