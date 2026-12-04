// ===== 8017e408 FUN_8017e408 =====

void FUN_8017e408(double param_1,float *param_2,float *param_3)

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
  
  fVar9 = FLOAT_80575048;
  dVar10 = (double)FLOAT_80575048;
  if (dVar10 <= param_1) {
    dVar10 = param_1;
  }
  dVar11 = (double)FLOAT_80575058;
  if (dVar10 <= dVar11) {
    dVar11 = dVar10;
  }
  dVar10 = (double)(float)((double)FLOAT_80575058 - dVar11);
  fVar1 = (float)(dVar11 * (double)(float)(dVar11 * dVar11));
  fVar2 = (float)(dVar10 * (double)(float)(dVar10 * dVar10));
  fVar3 = (float)(dVar10 * (double)(float)((double)(float)((double)FLOAT_80575060 * dVar11) * dVar10
                                          ));
  fVar4 = (float)(dVar10 * (double)(float)((double)(float)((double)FLOAT_80575060 * dVar11) * dVar11
                                          ));
  *param_3 = param_2[9] * fVar1 + param_2[6] * fVar4 + *param_2 * fVar2 + param_2[3] * fVar3;
  fVar5 = param_2[4];
  fVar6 = param_2[1];
  fVar7 = param_2[7];
  fVar8 = param_2[10];
  param_3[2] = fVar9;
  param_3[1] = fVar8 * fVar1 + fVar7 * fVar4 + fVar6 * fVar2 + fVar5 * fVar3;
  FUN_8023411c(param_2 + 0xc,param_3,param_3);
  return;
}
