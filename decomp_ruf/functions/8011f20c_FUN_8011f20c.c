// ===== 8011f20c FUN_8011f20c =====

void FUN_8011f20c(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    FUN_80306584((int *)(*(int *)(param_1 + 4) + 0xc));
  }
  fVar1 = *(float *)(param_1 + 0x50) + FLOAT_80574284;
  *(float *)(param_1 + 0x50) = fVar1;
  FUN_8011f27c((double)fVar1,param_1);
  return;
}
