// ===== 8004c7b8 FUN_8004c7b8 =====

void FUN_8004c7b8(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_8 = -param_2[1];
  local_c = -*param_2;
  local_4 = -param_2[2];
  fVar1 = local_4 * param_3[2] + local_c * *param_3 + local_8 * param_3[1];
  local_18 = FLOAT_805721c4 * *param_3 * fVar1 - local_c;
  local_14 = FLOAT_805721c4 * param_3[1] * fVar1 - local_8;
  local_10 = FLOAT_805721c4 * param_3[2] * fVar1 - local_4;
  FUN_802343e4(&local_18,param_1);
  return;
}
