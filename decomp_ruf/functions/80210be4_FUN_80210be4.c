// ===== 80210be4 FUN_80210be4 =====

void FUN_80210be4(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = FLOAT_80576890 * param_2[1];
  fVar2 = FLOAT_80576890 * param_2[2];
  *(float *)(param_1 + 0x264) = FLOAT_80576890 * *param_2;
  *(float *)(param_1 + 0x268) = fVar1;
  *(float *)(param_1 + 0x26c) = fVar2;
  return;
}
