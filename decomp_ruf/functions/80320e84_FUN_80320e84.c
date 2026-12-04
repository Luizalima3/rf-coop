// ===== 80320e84 FUN_80320e84 =====

void FUN_80320e84(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float local_18;
  float local_14;
  float local_10;
  
  fVar1 = *param_3;
  if (FLOAT_805779bc == fVar1) {
    local_18 = FLOAT_805779ec;
  }
  else {
    fVar2 = 1.0 / fVar1;
    local_18 = -(fVar1 * fVar2 * fVar2 - (fVar2 + fVar2));
  }
  fVar1 = param_3[1];
  if (FLOAT_805779bc == fVar1) {
    local_14 = FLOAT_805779ec;
  }
  else {
    fVar2 = 1.0 / fVar1;
    local_14 = -(fVar1 * fVar2 * fVar2 - (fVar2 + fVar2));
  }
  fVar1 = param_3[2];
  if (FLOAT_805779bc == fVar1) {
    local_10 = FLOAT_805779ec;
  }
  else {
    fVar2 = 1.0 / fVar1;
    local_10 = -(fVar1 * fVar2 * fVar2 - (fVar2 + fVar2));
  }
  FUN_802f00c4(param_1,param_2,&local_18);
  return;
}
