// ===== 80041a00 FUN_80041a00 =====

void FUN_80041a00(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = FLOAT_8057203c;
  fVar3 = FLOAT_80572028;
  fVar1 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar1) {
    if (FLOAT_80572030 <= fVar1) {
      fVar1 = FLOAT_8057202c - (fVar1 - FLOAT_80572030);
      fVar1 = -(((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80572018;
      fVar1 = -(((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028)
               * fVar1);
    }
  }
  else if (FLOAT_8057202c < fVar1) {
    fVar1 = FLOAT_8057202c - (fVar1 - FLOAT_8057202c);
    fVar1 = ((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_80572020 * fVar1 * fVar1 - FLOAT_80572024) * fVar1 * fVar1 + FLOAT_80572028) *
            fVar1;
  }
  fVar2 = FLOAT_8057201c *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80572040) +
          FLOAT_80572018;
  if (FLOAT_80572018 < fVar2) {
    if (FLOAT_80572030 <= fVar2) {
      fVar2 = FLOAT_8057202c - (fVar2 - FLOAT_80572030);
      fVar2 = fVar2 * fVar2;
      fVar2 = (FLOAT_80572034 * fVar2 - FLOAT_80572038) * fVar2 + FLOAT_80572028;
    }
    else {
      fVar2 = (fVar2 - FLOAT_80572018) * (fVar2 - FLOAT_80572018);
      fVar2 = -((FLOAT_80572034 * fVar2 - FLOAT_80572038) * fVar2 + FLOAT_80572028);
    }
  }
  else if (FLOAT_8057202c < fVar2) {
    fVar2 = FLOAT_8057202c - (fVar2 - FLOAT_8057202c);
    fVar2 = fVar2 * fVar2;
    fVar2 = -((FLOAT_80572034 * fVar2 - FLOAT_80572038) * fVar2 + FLOAT_80572028);
  }
  else {
    fVar2 = (FLOAT_80572034 * fVar2 * fVar2 - FLOAT_80572038) * fVar2 * fVar2 + FLOAT_80572028;
  }
  param_1[4] = FLOAT_8057203c;
  *param_1 = -fVar2;
  param_1[8] = --fVar1;
  param_1[1] = fVar4;
  param_1[5] = fVar3;
  param_1[9] = fVar4;
  param_1[2] = -fVar1;
  param_1[6] = fVar4;
  param_1[10] = -fVar2;
  param_1[3] = fVar4;
  param_1[7] = fVar4;
  param_1[0xb] = fVar4;
  return;
}
