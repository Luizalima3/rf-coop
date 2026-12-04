// ===== 800ffac0 FUN_800ffac0 =====

void FUN_800ffac0(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
    *(int *)(param_2 + 0xe0) = param_1;
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(int *)(*(int *)(param_1 + 0xdc) + 0xe0) = param_2;
  }
  *(int *)(param_1 + 0xdc) = param_2;
  return;
}
