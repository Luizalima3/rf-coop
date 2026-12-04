// ===== 801455f4 FUN_801455f4 =====

void FUN_801455f4(float *param_1,uint param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if (param_1[0x121] < FLOAT_80574550) {
    param_1[0x121] =
         (float)((double)param_1[0x21] *
                ((double)(float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805745b8
                                ) / DOUBLE_805745c0));
  }
  dVar6 = (double)*param_1;
  dVar5 = DOUBLE_80574568 * dVar6;
  dVar4 = (double)FLOAT_80574550;
  param_1[0x123] = 0.0;
  fVar1 = (float)((double)param_1[0x11a] + dVar6);
  param_1[0x11a] = fVar1;
  param_1[0x11f] = (float)(dVar5 + (double)param_1[0x11f]);
  if (dVar6 <= dVar4) {
    if ((dVar6 < dVar4) && (fVar1 <= param_1[0x1e])) {
      uVar3 = FUN_80040b64();
      fVar1 = FLOAT_805745b0;
      param_1[0x122] = (float)((int)param_1[0x122] + 1);
      dVar5 = DOUBLE_805745c8;
      fVar2 = FLOAT_805745b4;
      *param_1 = fVar1 * *param_1;
      param_1[0x121] =
           param_1[0x21] *
           ((float)((double)CONCAT44(0x43300000,
                                     param_2 + (uVar3 - (uVar3 / (param_3 - param_2)) *
                                                        (param_3 - param_2))) - dVar5) / fVar2);
    }
  }
  else if (param_1[0x1e] + param_1[0x121] < fVar1 + param_1[0x11d]) {
    dVar5 = (double)FLOAT_805745b0;
    param_1[0x123] = 1.4013e-45;
    *param_1 = (float)(dVar5 * dVar6);
  }
  return;
}
