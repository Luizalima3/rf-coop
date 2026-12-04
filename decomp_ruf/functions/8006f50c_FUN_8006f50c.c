// ===== 8006f50c FUN_8006f50c =====

void FUN_8006f50c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_805726f8;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(float *)(param_1 + 0xa4) = fVar1;
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}
