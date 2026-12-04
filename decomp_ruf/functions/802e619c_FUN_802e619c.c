// ===== 802e619c FUN_802e619c =====

void FUN_802e619c(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = -*(float *)(param_2 + 0x1c) * FLOAT_8057747c;
  fVar1 = *(float *)(param_2 + 0x1c) * FLOAT_8057747c;
  fVar3 = -*(float *)(param_2 + 0x18) * FLOAT_8057747c;
  param_1[2] = *(float *)(param_2 + 0x18) * FLOAT_8057747c;
  param_1[1] = fVar1;
  *param_1 = fVar3;
  param_1[3] = fVar2;
  return;
}
