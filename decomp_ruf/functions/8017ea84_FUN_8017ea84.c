// ===== 8017ea84 FUN_8017ea84 =====

void FUN_8017ea84(int param_1)

{
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x78));
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (*(int *)(param_1 + 0x80) != 8) {
    FUN_8017fde4(*(int *)(param_1 + 0x80),1);
  }
  FUN_8000443c(param_1 + 0xac,0,4);
  return;
}
