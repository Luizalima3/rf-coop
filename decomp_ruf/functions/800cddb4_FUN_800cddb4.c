// ===== 800cddb4 FUN_800cddb4 =====

void FUN_800cddb4(int param_1)

{
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_8006ff00(param_1);
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  return;
}
