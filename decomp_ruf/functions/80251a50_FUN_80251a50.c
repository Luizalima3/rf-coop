// ===== 80251a50 FUN_80251a50 =====

void FUN_80251a50(double param_1,double param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  double dVar3;
  
  if (param_1 < (double)FLOAT_80576cc0) {
    param_4 = 0;
  }
  if ((param_2 <= (double)FLOAT_80576cc0) || ((double)FLOAT_80576cc4 <= param_2)) {
    param_4 = 0;
  }
  if (param_4 == 2) {
    dVar3 = (double)(FLOAT_80576cc8 * (float)((double)FLOAT_80576cc4 - param_2));
    fVar1 = (float)(dVar3 / (double)(float)(param_2 * param_1));
    fVar2 = (float)(dVar3 / (double)(float)(param_1 * (double)(float)(param_2 * param_1)));
  }
  else {
    fVar2 = FLOAT_80576cc0;
    fVar1 = FLOAT_80576cc0;
    if (param_4 < 2) {
      if ((param_4 != 0) && (-1 < param_4)) {
        fVar1 = (float)((double)FLOAT_80576cc4 - param_2) / (float)(param_2 * param_1);
      }
    }
    else if (param_4 < 4) {
      fVar2 = (float)((double)FLOAT_80576cc4 - param_2) /
              (float)(param_1 * (double)(float)(param_2 * param_1));
    }
  }
  *(float *)(param_3 + 0x1c) = FLOAT_80576cc4;
  *(float *)(param_3 + 0x20) = fVar1;
  *(float *)(param_3 + 0x24) = fVar2;
  return;
}
