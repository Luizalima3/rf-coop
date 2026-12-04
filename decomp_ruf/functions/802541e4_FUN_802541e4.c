// ===== 802541e4 FUN_802541e4 =====

void FUN_802541e4(double param_1,double param_2,double param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = param_4[3] +
          (float)((double)param_4[2] * param_3) +
          (float)((double)*param_4 * param_1) + (float)((double)param_4[1] * param_2);
  fVar3 = param_4[7] +
          (float)((double)param_4[6] * param_3) +
          (float)((double)param_4[4] * param_1) + (float)((double)param_4[5] * param_2);
  fVar1 = param_4[0xb] +
          (float)((double)param_4[10] * param_3) +
          (float)((double)param_4[8] * param_1) + (float)((double)param_4[9] * param_2);
  if (FLOAT_80576d50 == *param_5) {
    fVar6 = fVar4 * param_5[1] + fVar1 * param_5[2];
    fVar5 = param_5[6] + fVar1 * param_5[5];
    fVar3 = fVar3 * param_5[3] + fVar1 * param_5[4];
    fVar4 = FLOAT_80576d54 / -fVar1;
  }
  else {
    fVar6 = param_5[2] + fVar4 * param_5[1];
    fVar3 = param_5[4] + fVar3 * param_5[3];
    fVar5 = param_5[6] + fVar1 * param_5[5];
    fVar4 = FLOAT_80576d54;
  }
  fVar1 = param_6[5];
  fVar2 = param_6[4];
  fVar7 = -fVar3 * param_6[3] * FLOAT_80576d58;
  fVar3 = param_6[1];
  fVar8 = param_6[3] * FLOAT_80576d58;
  *param_7 = param_6[2] * FLOAT_80576d58 + *param_6 + fVar4 * fVar6 * param_6[2] * FLOAT_80576d58;
  *param_8 = fVar8 + fVar3 + fVar4 * fVar7;
  *param_9 = fVar1 + fVar4 * fVar5 * (fVar1 - fVar2);
  return;
}
