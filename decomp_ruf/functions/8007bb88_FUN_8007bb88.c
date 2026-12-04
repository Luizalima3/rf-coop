// ===== 8007bb88 FUN_8007bb88 =====

/* WARNING: Removing unreachable block (ram,0x8007bc84) */
/* WARNING: Removing unreachable block (ram,0x8007bb98) */

float * FUN_8007bb88(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  double dVar9;
  double dVar10;
  
  pfVar8 = (float *)FUN_8004d97c();
  dVar9 = thunk_FUN_80262c78((double)(param_2[8] * param_2[8] +
                                     *param_2 * *param_2 + param_2[4] * param_2[4]));
  dVar10 = (double)(float)dVar9;
  dVar9 = thunk_FUN_80262c78((double)(param_2[9] * param_2[9] +
                                     param_2[1] * param_2[1] + param_2[5] * param_2[5]));
  fVar1 = (float)dVar9;
  fVar2 = param_2[2];
  fVar3 = param_2[6];
  fVar4 = param_2[10];
  fVar5 = param_2[3];
  param_1[1] = fVar1 * pfVar8[8];
  fVar6 = param_2[7];
  fVar7 = param_2[0xb];
  param_1[5] = fVar1 * pfVar8[9];
  param_1[9] = fVar1 * pfVar8[10];
  *param_1 = (float)(dVar10 * (double)*pfVar8);
  param_1[4] = (float)(dVar10 * (double)pfVar8[1]);
  fVar1 = pfVar8[2];
  param_1[2] = fVar2;
  param_1[6] = fVar3;
  param_1[8] = (float)(dVar10 * (double)fVar1);
  param_1[10] = fVar4;
  param_1[3] = fVar5;
  param_1[7] = fVar6;
  param_1[0xb] = fVar7;
  return param_1;
}
