// ===== 8030cff8 FUN_8030cff8 =====

void FUN_8030cff8(double param_1,double param_2,undefined4 param_3,float *param_4,float *param_5)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  fVar1 = FLOAT_805777c0;
  dVar2 = ABS(param_1);
  dVar4 = (double)(float)(param_2 - (double)FLOAT_805777b8);
  if (ABS(dVar4) < dVar2) {
    dVar3 = (double)FLOAT_805777bc;
    if (param_1 < dVar3) {
      if (dVar3 < dVar4) {
        fVar1 = FLOAT_805777c0 + (float)((double)FLOAT_805777cc * -param_1);
        *param_4 = (float)((double)(FLOAT_805777dc * (float)(-dVar4 / param_1) - FLOAT_805777d0) *
                          dVar2);
        *param_5 = fVar1;
      }
      else {
        fVar1 = FLOAT_805777c0 +
                ((float)((double)FLOAT_805777d8 * dVar4) - (float)((double)FLOAT_805777cc * param_1)
                );
        *param_4 = (float)((double)(FLOAT_805777d4 * (float)(-dVar4 / param_1) - FLOAT_805777d0) *
                          dVar2);
        *param_5 = fVar1;
      }
    }
    else if (dVar3 < dVar4) {
      fVar1 = FLOAT_805777c0 + (float)((double)FLOAT_805777cc * param_1);
      *param_4 = (float)((double)(FLOAT_805777d0 + FLOAT_805777dc * (float)(-dVar4 / param_1)) *
                        dVar2);
      *param_5 = fVar1;
    }
    else {
      fVar1 = FLOAT_805777c0 +
              (float)((double)FLOAT_805777d8 * dVar4) + (float)((double)FLOAT_805777c4 * param_1);
      *param_4 = (float)((double)(FLOAT_805777d0 + FLOAT_805777d4 * (float)(-dVar4 / param_1)) *
                        dVar2);
      *param_5 = fVar1;
    }
  }
  else if ((double)FLOAT_805777bc < dVar4) {
    fVar1 = FLOAT_805777c0 + (float)((double)FLOAT_805777cc * dVar4);
    *param_4 = (float)((double)FLOAT_805777c8 * param_1);
    *param_5 = fVar1;
  }
  else {
    dVar2 = (double)FLOAT_805777c4;
    *param_4 = (float)param_1;
    *param_5 = fVar1 + (float)(dVar2 * dVar4);
  }
  *param_5 = *param_5 + FLOAT_805777b8;
  return;
}
