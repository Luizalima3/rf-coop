// ===== 800457b8 FUN_800457b8 =====

void FUN_800457b8(double param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_4[1];
  fVar2 = param_3[1];
  fVar3 = param_4[2];
  fVar4 = param_3[2];
  fVar5 = (float)((double)FLOAT_80572120 * (double)(float)(param_1 * param_1) -
                 (double)(FLOAT_80572118 * (float)(param_1 * (double)(float)(param_1 * param_1)))) *
          FLOAT_8057211c + FLOAT_80572140;
  *param_2 = fVar5 * (*param_4 - *param_3) + *param_3;
  param_2[1] = fVar5 * (fVar1 - fVar2) + fVar2;
  param_2[2] = fVar5 * (fVar3 - fVar4) + fVar4;
  return;
}
