// ===== 80042b84 FUN_80042b84 =====

/* WARNING: Removing unreachable block (ram,0x80042e30) */
/* WARNING: Removing unreachable block (ram,0x80042e28) */
/* WARNING: Removing unreachable block (ram,0x80042e20) */
/* WARNING: Removing unreachable block (ram,0x80042ba4) */
/* WARNING: Removing unreachable block (ram,0x80042b9c) */
/* WARNING: Removing unreachable block (ram,0x80042b94) */

void FUN_80042b84(double param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar9 = (double)(param_3[3] * param_4[3] +
                  param_3[2] * param_4[2] + *param_3 * *param_4 + param_3[1] * param_4[1]);
  dVar13 = (double)FLOAT_80572060;
  if (dVar9 < (double)FLOAT_80572084) {
    dVar9 = -dVar9;
    dVar13 = -dVar13;
  }
  if ((double)FLOAT_8057208c < dVar9) {
    dVar13 = dVar13 * param_1;
    fVar1 = (float)((double)FLOAT_80572060 - param_1);
  }
  else {
    dVar9 = thunk_FUN_8025ed80(dVar9);
    dVar14 = (double)(float)dVar9;
    dVar9 = FUN_80262b10(dVar14);
    dVar10 = (double)FLOAT_80572060;
    dVar12 = (double)FLOAT_80572058;
    dVar11 = (double)FLOAT_8057205c;
    fVar1 = FLOAT_80572054 * FLOAT_80572088 * (float)((double)(float)(dVar10 - param_1) * dVar14) +
            FLOAT_80572050;
    if (FLOAT_80572050 < fVar1) {
      if (FLOAT_80572068 <= fVar1) {
        fVar1 = FLOAT_80572064 - (fVar1 - FLOAT_80572068);
        fVar1 = -((float)((double)(float)(dVar12 * (double)(fVar1 * fVar1) - dVar11) *
                          (double)(fVar1 * fVar1) + dVar10) * fVar1);
      }
      else {
        fVar1 = fVar1 - FLOAT_80572050;
        fVar1 = -((float)((double)(float)(dVar12 * (double)(fVar1 * fVar1) - dVar11) *
                          (double)(fVar1 * fVar1) + dVar10) * fVar1);
      }
    }
    else if (FLOAT_80572064 < fVar1) {
      fVar1 = FLOAT_80572064 - (fVar1 - FLOAT_80572064);
      fVar1 = (float)((double)(float)(dVar12 * (double)(fVar1 * fVar1) - dVar11) *
                      (double)(fVar1 * fVar1) + dVar10) * fVar1;
    }
    else {
      fVar1 = (float)((double)(float)(dVar12 * (double)(fVar1 * fVar1) - dVar11) *
                      (double)(fVar1 * fVar1) + dVar10) * fVar1;
    }
    fVar1 = (float)(dVar10 / (double)(float)dVar9) * -fVar1;
    fVar2 = FLOAT_80572054 * FLOAT_80572088 * (float)(param_1 * dVar14) + FLOAT_80572050;
    if (FLOAT_80572050 < fVar2) {
      if (FLOAT_80572068 <= fVar2) {
        fVar2 = FLOAT_80572064 - (fVar2 - FLOAT_80572068);
        fVar2 = -(((FLOAT_80572058 * fVar2 * fVar2 - FLOAT_8057205c) * fVar2 * fVar2 +
                  FLOAT_80572060) * fVar2);
      }
      else {
        fVar2 = fVar2 - FLOAT_80572050;
        fVar2 = -(((FLOAT_80572058 * fVar2 * fVar2 - FLOAT_8057205c) * fVar2 * fVar2 +
                  FLOAT_80572060) * fVar2);
      }
    }
    else if (FLOAT_80572064 < fVar2) {
      fVar2 = FLOAT_80572064 - (fVar2 - FLOAT_80572064);
      fVar2 = ((FLOAT_80572058 * fVar2 * fVar2 - FLOAT_8057205c) * fVar2 * fVar2 + FLOAT_80572060) *
              fVar2;
    }
    else {
      fVar2 = ((FLOAT_80572058 * fVar2 * fVar2 - FLOAT_8057205c) * fVar2 * fVar2 + FLOAT_80572060) *
              fVar2;
    }
    dVar13 = dVar13 * (double)((float)(dVar10 / (double)(float)dVar9) * -fVar2);
  }
  fVar8 = (float)dVar13;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = param_4[3];
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar7 = param_3[3];
  *param_2 = fVar1 * *param_3 + fVar8 * *param_4;
  param_2[1] = fVar1 * fVar5 + fVar8 * fVar2;
  param_2[2] = fVar1 * fVar6 + fVar8 * fVar3;
  param_2[3] = fVar1 * fVar7 + fVar8 * fVar4;
  return;
}
