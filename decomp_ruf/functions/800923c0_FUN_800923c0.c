// ===== 800923c0 FUN_800923c0 =====

undefined4 FUN_800923c0(double param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  double dVar9;
  
  fVar1 = param_4[2];
  dVar9 = (double)(float)((double)param_5[2] - (double)fVar1);
  if (DOUBLE_805729c0 == dVar9) {
    return 0;
  }
  fVar2 = *param_5;
  fVar3 = *param_4;
  uVar8 = 0;
  param_3[2] = (float)param_1;
  fVar1 = (float)((double)(float)(param_1 - (double)fVar1) / dVar9);
  fVar4 = *param_2;
  fVar5 = param_2[4];
  fVar6 = param_2[3];
  fVar7 = param_2[1];
  fVar3 = fVar1 * (fVar2 - fVar3) + fVar3;
  fVar1 = fVar1 * (param_5[1] - param_4[1]) + param_4[1];
  *param_3 = fVar3;
  param_3[1] = fVar1;
  if ((((fVar4 <= fVar3) && (fVar3 <= fVar6)) && (fVar7 <= fVar1)) && (fVar1 <= fVar5)) {
    uVar8 = 1;
  }
  return uVar8;
}
