// ===== 8004c730 FUN_8004c730 =====

void FUN_8004c730(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  dVar4 = FUN_80234440(param_2);
  fVar1 = FLOAT_805721c0;
  if (dVar4 <= (double)FLOAT_805721b8) {
    *param_1 = FLOAT_805721c0;
    param_1[1] = fVar1;
    param_1[2] = fVar1;
  }
  else {
    fVar1 = (float)((double)FLOAT_805721bc / dVar4);
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    *param_1 = *param_2 * fVar1;
    param_1[1] = fVar2 * fVar1;
    param_1[2] = fVar3 * fVar1;
  }
  return;
}
