// ===== 8020aedc FUN_8020aedc =====

void FUN_8020aedc(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80576770;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(float *)(param_1 + 8) = fVar1;
  FUN_8020b3c4(param_1);
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}
