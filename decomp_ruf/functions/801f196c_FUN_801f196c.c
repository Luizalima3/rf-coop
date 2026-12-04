// ===== 801f196c FUN_801f196c =====

undefined4 FUN_801f196c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_805765f0;
  if (*(int *)(param_1 + 0xb0) == 4) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xb0) = 1;
  *(float *)(param_1 + 0xac) = fVar1;
  return 1;
}
