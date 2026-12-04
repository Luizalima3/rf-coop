// ===== 8018677c FUN_8018677c =====

void FUN_8018677c(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xabc) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xab4) == 0xb) {
    return;
  }
  *(int *)(param_1 + 0xabc) = param_2;
  return;
}
