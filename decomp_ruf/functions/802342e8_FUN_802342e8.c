// ===== 802342e8 FUN_802342e8 =====

void FUN_802342e8(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  
  fVar5 = FLOAT_80576b78;
  fVar4 = FLOAT_80576b74;
  fVar3 = FLOAT_80576b70;
  fVar1 = FLOAT_80576b70 / (float)(param_4 - param_3);
  dVar6 = (double)FLOAT_80576b7c;
  param_7[1] = FLOAT_80576b78;
  param_7[2] = fVar5;
  param_7[4] = fVar5;
  param_7[6] = fVar5;
  fVar2 = fVar3 / (float)(param_1 - param_2);
  param_7[8] = fVar5;
  param_7[9] = fVar5;
  param_7[0xc] = fVar5;
  param_7[0xd] = fVar5;
  param_7[0xe] = fVar5;
  dVar7 = (double)(fVar3 / (float)(param_6 - param_5));
  param_7[0xf] = fVar3;
  *param_7 = fVar4 * fVar1;
  param_7[0xb] = (float)(-param_6 * dVar7);
  param_7[5] = fVar4 * fVar2;
  param_7[3] = fVar1 * -(float)(param_4 + param_3);
  param_7[7] = fVar2 * -(float)(param_1 + param_2);
  param_7[10] = (float)(dVar6 * dVar7);
  return;
}
