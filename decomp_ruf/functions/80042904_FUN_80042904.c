// ===== 80042904 FUN_80042904 =====

void FUN_80042904(float *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = FLOAT_80572050;
  fVar3 = FLOAT_80572054 *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80572078) +
          FLOAT_80572050;
  if (FLOAT_80572050 < fVar3) {
    if (FLOAT_80572068 <= fVar3) {
      fVar3 = FLOAT_80572064 - (fVar3 - FLOAT_80572068);
      fVar3 = -(((FLOAT_80572058 * fVar3 * fVar3 - FLOAT_8057205c) * fVar3 * fVar3 + FLOAT_80572060)
               * fVar3);
    }
    else {
      fVar3 = fVar3 - FLOAT_80572050;
      fVar3 = -(((FLOAT_80572058 * fVar3 * fVar3 - FLOAT_8057205c) * fVar3 * fVar3 + FLOAT_80572060)
               * fVar3);
    }
  }
  else if (FLOAT_80572064 < fVar3) {
    fVar3 = FLOAT_80572064 - (fVar3 - FLOAT_80572064);
    fVar3 = ((FLOAT_80572058 * fVar3 * fVar3 - FLOAT_8057205c) * fVar3 * fVar3 + FLOAT_80572060) *
            fVar3;
  }
  else {
    fVar3 = ((FLOAT_80572058 * fVar3 * fVar3 - FLOAT_8057205c) * fVar3 * fVar3 + FLOAT_80572060) *
            fVar3;
  }
  fVar3 = -fVar3;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = FLOAT_80572054 *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80572078) +
          FLOAT_80572050;
  *param_1 = fVar3 * *param_2;
  fVar7 = FLOAT_80572070;
  fVar6 = FLOAT_8057206c;
  param_1[1] = fVar3 * fVar1;
  fVar1 = FLOAT_80572060;
  param_1[2] = fVar3 * fVar2;
  if (fVar5 < fVar4) {
    if (FLOAT_80572068 <= fVar4) {
      fVar3 = FLOAT_80572064 - (fVar4 - FLOAT_80572068);
      fVar3 = fVar3 * fVar3;
      fVar1 = (fVar6 * fVar3 - fVar7) * fVar3 + fVar1;
    }
    else {
      fVar4 = fVar4 - fVar5;
      fVar4 = fVar4 * fVar4;
      fVar1 = -((fVar6 * fVar4 - fVar7) * fVar4 + fVar1);
    }
  }
  else if (FLOAT_80572064 < fVar4) {
    fVar3 = FLOAT_80572064 - (fVar4 - FLOAT_80572064);
    fVar3 = fVar3 * fVar3;
    fVar1 = -((fVar6 * fVar3 - fVar7) * fVar3 + fVar1);
  }
  else {
    fVar1 = (fVar6 * fVar4 * fVar4 - fVar7) * fVar4 * fVar4 + fVar1;
  }
  param_1[3] = -fVar1;
  return;
}
