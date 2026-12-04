// ===== 800424c8 FUN_800424c8 =====

void FUN_800424c8(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = param_3[1];
  fVar2 = param_2[5];
  fVar3 = param_2[9];
  fVar4 = *param_3;
  fVar5 = param_2[4];
  fVar6 = param_2[8];
  fVar7 = param_3[2];
  fVar8 = param_2[6];
  fVar9 = param_2[10];
  *param_1 = param_2[2] * fVar7 + *param_2 * fVar4 + param_2[1] * fVar1;
  param_1[1] = fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
  param_1[2] = fVar9 * fVar7 + fVar6 * fVar4 + fVar3 * fVar1;
  return;
}
