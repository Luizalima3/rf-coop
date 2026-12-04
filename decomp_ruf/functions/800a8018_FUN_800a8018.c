// ===== 800a8018 FUN_800a8018 =====

void FUN_800a8018(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  bool bVar9;
  double dVar10;
  
  fVar1 = *param_1;
  bVar9 = fVar1 < FLOAT_80572b50;
  param_2[0xe] = (float)((int)param_2[0xe] + 1);
  if ((bVar9) || (FLOAT_80572b54 < fVar1)) {
    fVar1 = param_2[6] * FLOAT_80572b58;
    param_2[6] = fVar1;
    *param_1 = fVar1 + param_2[9];
  }
  else {
    param_2[6] = fVar1 - param_2[9];
  }
  fVar1 = param_1[1];
  if ((fVar1 < FLOAT_80572b50) || (FLOAT_80572b54 < fVar1)) {
    fVar1 = param_2[7] * FLOAT_80572b58;
    param_2[7] = fVar1;
    param_1[1] = fVar1 + param_2[10];
  }
  else {
    param_2[7] = fVar1 - param_2[10];
  }
  fVar1 = param_1[2];
  if ((fVar1 < FLOAT_80572b50) || (FLOAT_80572b54 < fVar1)) {
    fVar1 = param_2[8] * FLOAT_80572b58;
    param_2[8] = fVar1;
    param_1[2] = fVar1 + param_2[0xb];
  }
  else {
    param_2[8] = fVar1 - param_2[0xb];
  }
  fVar6 = FLOAT_80572b60;
  fVar3 = param_2[3] * FLOAT_80572b5c;
  fVar4 = param_2[4] * FLOAT_80572b5c;
  fVar1 = param_1[1];
  fVar5 = param_2[5] * FLOAT_80572b5c;
  fVar8 = param_1[2];
  fVar2 = param_2[8];
  param_2[9] = *param_1;
  param_2[10] = fVar1;
  param_2[0xb] = fVar8;
  param_2[3] = fVar3;
  param_2[4] = fVar4;
  param_2[5] = fVar5;
  if (fVar2 < fVar6) {
    fVar2 = -fVar2;
  }
  fVar1 = -(fVar2 * fVar2 - FLOAT_80572b64);
  if (FLOAT_80572b60 < fVar1) {
    param_2[3] = fVar1 * param_2[6] + param_2[3];
    param_2[4] = fVar1 * param_2[7] + param_2[4];
  }
  fVar8 = FLOAT_80572b68;
  fVar1 = FLOAT_80572b60;
  param_2[5] = FLOAT_80572b60;
  param_2[0xc] = param_2[0xc] * fVar8;
  dVar10 = thunk_FUN_80262c78((double)(fVar1 * fVar1 +
                                      param_2[3] * param_2[3] + param_2[4] * param_2[4]));
  fVar1 = (float)dVar10;
  if ((FLOAT_80570718 <= fVar1) && (param_2[0xc] < fVar1)) {
    fVar8 = FLOAT_80572b64 / fVar1;
    param_2[0xc] = fVar1;
    param_2[0xe] = 0.0;
    *param_2 = fVar8 * param_2[3];
    param_2[1] = fVar8 * param_2[4];
    param_2[2] = fVar8 * param_2[5];
    dVar10 = thunk_FUN_8025f2dc((double)(fVar8 * param_2[4]),(double)(fVar8 * param_2[3]));
    fVar1 = (float)(int)(FLOAT_80572b6c * (float)dVar10);
    param_2[0xf] = fVar1;
    iVar7 = FUN_80258674((uint)fVar1);
    fVar8 = 4.2039e-45;
    if ((iVar7 < 0x4fff) &&
       (((fVar8 = 2.8026e-45, iVar7 < 0x3000 && (fVar8 = 1.4013e-45, iVar7 < 0x1001)) &&
        (fVar8 = 0.0, iVar7 < -0xffe)))) {
      fVar8 = -NAN;
    }
    if ((int)fVar1 < 0) {
      fVar8 = (float)((int)fVar8 + 4);
    }
    param_2[0xf] = fVar8;
  }
  return;
}
