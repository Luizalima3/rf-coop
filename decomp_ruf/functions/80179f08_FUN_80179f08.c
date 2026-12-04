// ===== 80179f08 FUN_80179f08 =====

void FUN_80179f08(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  double dVar3;
  
  FUN_80179d4c(param_1,param_2);
  fVar2 = FLOAT_80575010;
  dVar3 = FUN_80234428(param_1);
  if (dVar3 <= (double)FLOAT_80575018) {
    *param_1 = fVar2;
    param_1[1] = fVar2;
    param_1[2] = fVar2;
  }
  else {
    bVar1 = false;
    if (((FLOAT_80575010 == *param_1) && (FLOAT_80575010 == param_1[1])) &&
       (FLOAT_80575010 == param_1[2])) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(param_1,param_1);
    }
  }
  return;
}
