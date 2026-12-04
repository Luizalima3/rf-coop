// ===== 800db7ac FUN_800db7ac =====

undefined4 FUN_800db7ac(double param_1,int param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)(float)((double)*(float *)(param_2 + 0x28) - param_1);
  if (dVar3 <= (double)FLOAT_80573a14) {
    if (dVar3 <= (double)FLOAT_80573a1c) {
      dVar3 = (double)(float)((double)FLOAT_80573a18 + dVar3);
    }
  }
  else {
    dVar3 = (double)(float)(dVar3 - (double)FLOAT_80573a18);
  }
  dVar2 = (double)FLOAT_80573a34;
  if ((double)(float)ABS(dVar3) <= dVar2) {
    *param_3 = (float)(dVar3 + param_1);
    return 1;
  }
  if (dVar3 <= dVar2) {
    if (dVar3 < (double)FLOAT_80573a38) {
      *param_3 = (float)((double)FLOAT_80573a38 + param_1);
    }
  }
  else {
    *param_3 = (float)(dVar2 + param_1);
  }
  fVar1 = *param_3;
  if (fVar1 <= FLOAT_80573a14) {
    if (fVar1 <= FLOAT_80573a1c) {
      fVar1 = FLOAT_80573a18 + fVar1;
    }
  }
  else {
    fVar1 = fVar1 - FLOAT_80573a18;
  }
  *param_3 = fVar1;
  return 0;
}
