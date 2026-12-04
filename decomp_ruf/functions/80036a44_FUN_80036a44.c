// ===== 80036a44 FUN_80036a44 =====

void FUN_80036a44(int param_1,int *param_2,int *param_3)

{
  if ((*(int *)(param_1 + 0x28) != 0) && (param_3 != (int *)0x0)) {
    *param_3 = *param_3 + *(int *)(param_1 + 0x28);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (param_2 == (int *)0x0) {
      return;
    }
    *param_2 = *(int *)(param_1 + 0x2c);
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  *param_2 = *param_2 - *(int *)(param_1 + 0x28);
  return;
}
