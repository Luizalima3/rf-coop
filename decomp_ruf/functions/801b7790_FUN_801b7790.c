// ===== 801b7790 FUN_801b7790 =====

void FUN_801b7790(int param_1)

{
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_80052dc0();
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  return;
}
