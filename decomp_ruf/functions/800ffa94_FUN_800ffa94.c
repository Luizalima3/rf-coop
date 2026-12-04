// ===== 800ffa94 FUN_800ffa94 =====

void FUN_800ffa94(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0xdc) = param_1;
    *(undefined4 *)(param_2 + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    *(int *)(*(int *)(param_1 + 0xe0) + 0xdc) = param_2;
  }
  *(int *)(param_1 + 0xe0) = param_2;
  return;
}
