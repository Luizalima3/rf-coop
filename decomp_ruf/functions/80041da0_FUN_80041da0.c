// ===== 80041da0 FUN_80041da0 =====

void FUN_80041da0(float *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = FLOAT_8057203c;
  fVar6 = FLOAT_80572028;
  fVar4 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar4) {
    if (FLOAT_80572030 <= fVar4) {
      fVar4 = FLOAT_8057202c - (fVar4 - FLOAT_80572030);
      fVar4 = -(((FLOAT_80572020 * fVar4 * fVar4 - FLOAT_80572024) * fVar4 * fVar4 + FLOAT_80572028)
               * fVar4);
    }
    else {
      fVar4 = fVar4 - FLOAT_80572018;
      fVar4 = -(((FLOAT_80572020 * fVar4 * fVar4 - FLOAT_80572024) * fVar4 * fVar4 + FLOAT_80572028)
               * fVar4);
    }
  }
  else if (FLOAT_8057202c < fVar4) {
    fVar4 = FLOAT_8057202c - (fVar4 - FLOAT_8057202c);
    fVar4 = ((FLOAT_80572020 * fVar4 * fVar4 - FLOAT_80572024) * fVar4 * fVar4 + FLOAT_80572028) *
            fVar4;
  }
  else {
    fVar4 = ((FLOAT_80572020 * fVar4 * fVar4 - FLOAT_80572024) * fVar4 * fVar4 + FLOAT_80572028) *
            fVar4;
  }
  fVar4 = -fVar4;
  fVar5 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar5) {
    if (FLOAT_80572030 <= fVar5) {
      fVar5 = FLOAT_8057202c - (fVar5 - FLOAT_80572030);
      fVar5 = fVar5 * fVar5;
      fVar5 = (FLOAT_80572034 * fVar5 - FLOAT_80572038) * fVar5 + FLOAT_80572028;
    }
    else {
      fVar5 = (fVar5 - FLOAT_80572018) * (fVar5 - FLOAT_80572018);
      fVar5 = -((FLOAT_80572034 * fVar5 - FLOAT_80572038) * fVar5 + FLOAT_80572028);
    }
  }
  else if (FLOAT_8057202c < fVar5) {
    fVar5 = FLOAT_8057202c - (fVar5 - FLOAT_8057202c);
    fVar5 = fVar5 * fVar5;
    fVar5 = -((FLOAT_80572034 * fVar5 - FLOAT_80572038) * fVar5 + FLOAT_80572028);
  }
  else {
    fVar5 = (FLOAT_80572034 * fVar5 * fVar5 - FLOAT_80572038) * fVar5 * fVar5 + FLOAT_80572028;
  }
  fVar5 = -fVar5;
  fVar1 = param_2[2];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  param_1[3] = FLOAT_8057203c;
  fVar6 = fVar6 - fVar5;
  param_1[7] = fVar7;
  param_1[0xb] = fVar7;
  *param_1 = fVar6 * fVar2 * fVar2 + fVar5;
  param_1[4] = fVar6 * fVar2 * fVar3 + fVar1 * fVar4;
  param_1[1] = fVar6 * fVar2 * fVar3 - fVar1 * fVar4;
  param_1[5] = fVar6 * fVar3 * fVar3 + fVar5;
  param_1[10] = fVar6 * fVar1 * fVar1 + fVar5;
  param_1[9] = fVar6 * fVar3 * fVar1 + fVar2 * fVar4;
  param_1[8] = fVar6 * fVar1 * fVar2 - fVar3 * fVar4;
  param_1[2] = fVar6 * fVar1 * fVar2 + fVar3 * fVar4;
  param_1[6] = fVar6 * fVar3 * fVar1 - fVar2 * fVar4;
  return;
}
