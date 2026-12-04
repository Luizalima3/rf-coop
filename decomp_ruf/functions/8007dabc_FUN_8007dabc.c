// ===== 8007dabc FUN_8007dabc =====

void FUN_8007dabc(int param_1)

{
  if (*(int *)(param_1 + 0xf4) == 0) {
    return;
  }
  FUN_8006ff00(param_1 + 0xac);
  return;
}
