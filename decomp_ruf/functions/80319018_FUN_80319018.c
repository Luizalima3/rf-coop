// ===== 80319018 FUN_80319018 =====

undefined4 FUN_80319018(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar1 = param_1[1];
  fVar4 = *param_1;
  fVar2 = param_1[2];
  if ((fVar1 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar1)) {
    uVar3 = 3;
  }
  else if ((fVar4 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar4)) {
    uVar3 = 3;
  }
  else if ((fVar2 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar2)) {
    uVar3 = 3;
  }
  else {
    fVar2 = fVar4 * fVar4 + fVar2 * fVar2;
    if (fVar2 <= FLOAT_805778e4) {
      if (FLOAT_805778e4 == fVar2) {
        uVar3 = 1;
      }
      else if ((FLOAT_805778e0 == fVar1) || (FLOAT_805778e4 == fVar1)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 3;
    }
  }
  return uVar3;
}
