// ===== 8013e23c FUN_8013e23c =====

void FUN_8013e23c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80574418;
  *(undefined4 *)(param_1 + 0xb20) = 0;
  *(undefined4 *)(param_1 + 0xb2c) = 0;
  *(float *)(param_1 + 0xb30) = fVar1;
  if (*(int *)(param_1 + 0xb24) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0xb24));
    *(undefined4 *)(param_1 + 0xb24) = 0xffffffff;
  }
  if (*(int **)(param_1 + 0xb28) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0xb28));
    *(undefined4 *)(param_1 + 0xb28) = 0;
  }
  return;
}
