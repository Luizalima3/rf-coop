// ===== 8003e34c FUN_8003e34c =====

/* WARNING: Removing unreachable block (ram,0x8003e428) */
/* WARNING: Removing unreachable block (ram,0x8003e35c) */

float * FUN_8003e34c(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  
  fVar2 = FLOAT_80571fbc;
  fVar1 = FLOAT_80571fb8;
  dVar10 = (double)FLOAT_80571fbc;
  fVar4 = param_2[4];
  dVar11 = (double)FLOAT_80571fb8;
  param_1[4] = FLOAT_80571fbc;
  *param_1 = fVar1;
  param_1[8] = fVar2;
  param_1[1] = fVar2;
  param_1[5] = fVar1;
  param_1[9] = fVar2;
  param_1[2] = fVar2;
  param_1[6] = fVar2;
  param_1[10] = fVar1;
  param_1[3] = fVar2;
  param_1[7] = fVar2;
  param_1[0xb] = fVar2;
  if (dVar10 != (double)fVar4) {
    dVar10 = FUN_80262704((double)fVar4);
    dVar11 = (double)(float)dVar10;
    dVar10 = FUN_80262b10((double)param_2[4]);
    dVar10 = (double)(float)dVar10;
  }
  fVar9 = FLOAT_80571fc4;
  fVar8 = FLOAT_80571fc0;
  fVar4 = (float)((double)param_2[3] * dVar11);
  fVar1 = (float)((double)param_2[3] * dVar10);
  fVar5 = FLOAT_80571fc4 + *param_2;
  fVar2 = (float)((double)param_2[2] * dVar10);
  fVar3 = (float)((double)param_2[2] * dVar11);
  fVar6 = param_2[1] - FLOAT_80571fc4;
  fVar7 = fVar5 * fVar4 - FLOAT_80571fc4;
  param_1[1] = fVar2;
  *param_1 = fVar3;
  param_1[5] = fVar4;
  param_1[4] = fVar8 * fVar1;
  param_1[3] = fVar6 * fVar2 + -fVar7;
  param_1[7] = fVar6 * fVar3 + fVar5 * fVar1 + fVar9;
  return param_1;
}
