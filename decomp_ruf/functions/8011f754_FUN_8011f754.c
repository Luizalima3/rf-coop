// ===== 8011f754 FUN_8011f754 =====

int FUN_8011f754(int param_1)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_8011e378((undefined4 *)(param_1 + 0x10));
  fVar1 = FLOAT_805742a4;
  *(float *)(param_1 + 0x5c) = FLOAT_805742a4;
  *(float *)(param_1 + 0x58) = fVar1;
  *(float *)(param_1 + 0x54) = fVar1;
  return param_1;
}
