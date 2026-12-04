// ===== 8007b894 FUN_8007b894 =====

/* WARNING: Removing unreachable block (ram,0x8007b9d8) */
/* WARNING: Removing unreachable block (ram,0x8007b9d0) */
/* WARNING: Removing unreachable block (ram,0x8007b8ac) */
/* WARNING: Removing unreachable block (ram,0x8007b8a4) */

float * FUN_8007b894(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  pfVar5 = (float *)FUN_8004d97c();
  dVar6 = thunk_FUN_80262c78((double)(param_2[8] * param_2[8] +
                                     *param_2 * *param_2 + param_2[4] * param_2[4]));
  dVar8 = (double)(float)dVar6;
  dVar6 = thunk_FUN_80262c78((double)(param_2[9] * param_2[9] +
                                     param_2[1] * param_2[1] + param_2[5] * param_2[5]));
  dVar7 = (double)(float)dVar6;
  dVar6 = thunk_FUN_80262c78((double)(param_2[10] * param_2[10] +
                                     param_2[2] * param_2[2] + param_2[6] * param_2[6]));
  fVar1 = param_2[3];
  fVar2 = param_2[7];
  fVar4 = -(float)dVar6;
  fVar3 = param_2[0xb];
  param_1[2] = fVar4 * pfVar5[4];
  param_1[6] = fVar4 * pfVar5[5];
  param_1[10] = fVar4 * pfVar5[6];
  param_1[1] = (float)(dVar7 * (double)pfVar5[8]);
  param_1[5] = (float)(dVar7 * (double)pfVar5[9]);
  param_1[9] = (float)(dVar7 * (double)pfVar5[10]);
  *param_1 = (float)(dVar8 * (double)*pfVar5);
  param_1[4] = (float)(dVar8 * (double)pfVar5[1]);
  fVar4 = pfVar5[2];
  param_1[3] = fVar1;
  param_1[7] = fVar2;
  param_1[8] = (float)(dVar8 * (double)fVar4);
  param_1[0xb] = fVar3;
  return param_1;
}
