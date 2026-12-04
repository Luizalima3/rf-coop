// ===== 80318f38 FUN_80318f38 =====

undefined4 FUN_80318f38(float *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  
  bVar1 = false;
  fVar2 = *param_1;
  fVar5 = param_1[1];
  fVar3 = param_1[2];
  if ((fVar2 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar2)) {
    uVar4 = 3;
  }
  else {
    if ((FLOAT_805778e4 == fVar2) || (FLOAT_805778e0 == fVar2)) {
      bVar1 = true;
    }
    if ((fVar5 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar5)) {
      uVar4 = 3;
    }
    else {
      if ((FLOAT_805778e4 == fVar5) || (FLOAT_805778e0 == fVar5)) {
        bVar1 = true;
      }
      if ((fVar3 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar3)) {
        uVar4 = 3;
      }
      else if ((bVar1) || ((FLOAT_805778e4 == fVar3 || (FLOAT_805778e0 == fVar3)))) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
    }
  }
  return uVar4;
}
