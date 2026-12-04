// ===== 80318e20 FUN_80318e20 =====

/* WARNING: Removing unreachable block (ram,0x80318edc) */

undefined4 FUN_80318e20(float *param_1,uint param_2)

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
  else if (((param_2 & 1) == 0) || (FLOAT_805778e8 <= fVar1)) {
    if (((param_2 & 2) == 0) || (fVar1 <= FLOAT_805778e8)) {
      if ((fVar4 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar4)) {
        uVar3 = 3;
      }
      else if ((fVar2 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar2)) {
        uVar3 = 3;
      }
      else {
        fVar2 = fVar2 * fVar2 + fVar4 * fVar4 + fVar1 * fVar1;
        if (fVar2 <= FLOAT_805778e4) {
          if (FLOAT_805778e4 == fVar2) {
            uVar3 = 1;
          }
          else if ((param_2 == 0) || (FLOAT_805778e8 != fVar1)) {
            uVar3 = 2;
          }
          else {
            uVar3 = 1;
          }
        }
        else {
          uVar3 = 3;
        }
      }
    }
    else {
      uVar3 = 3;
    }
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}
