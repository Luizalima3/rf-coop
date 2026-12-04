// ===== 800d1218 FUN_800d1218 =====

undefined4 FUN_800d1218(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  if (FLOAT_80573088 == fVar1) {
    return 1;
  }
  if (fVar1 <= FLOAT_80573088) {
    fVar2 = FLOAT_805730b8;
    if (FLOAT_805730b8 <= fVar1) {
      fVar2 = fVar1;
    }
    *param_3 = fVar2;
  }
  else {
    fVar2 = FLOAT_805730b4;
    if (fVar1 <= FLOAT_805730b4) {
      fVar2 = fVar1;
    }
    *param_3 = fVar2;
  }
  fVar3 = FLOAT_805730b4;
  fVar1 = *param_2;
  fVar2 = *param_3;
  *param_2 = fVar1 - fVar2;
  if (ABS(fVar1 - fVar2) < fVar3) {
    *param_2 = FLOAT_80573088;
  }
  return 0;
}
