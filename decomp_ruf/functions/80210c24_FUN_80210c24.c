// ===== 80210c24 FUN_80210c24 =====

void FUN_80210c24(int param_1,float *param_2)

{
  float fVar1;
  float local_18;
  float local_10;
  
  local_18 = *param_2;
  fVar1 = param_2[1];
  local_10 = param_2[2];
  if (DAT_80571100 == 1) {
    local_18 = local_18 * FLOAT_80576894;
    local_10 = local_10 * FLOAT_80576894;
  }
  *(float *)(param_1 + 0x270) = local_18;
  *(float *)(param_1 + 0x274) = fVar1;
  *(float *)(param_1 + 0x278) = local_10;
  return;
}
