// ===== 802ba1a0 FUN_802ba1a0 =====

void FUN_802ba1a0(float *param_1,int param_2,int param_3,int param_4,int param_5)

{
  double dVar1;
  
  if (param_2 < 0) {
    if (param_4 < -param_2) {
      if (-param_2 < param_5) {
        *param_1 = (float)((double)CONCAT44(0x43300000,-(param_2 + param_4) ^ 0x80000000) -
                          DOUBLE_805773b8) /
                   (float)((double)CONCAT44(0x43300000,param_5 - param_4 ^ 0x80000000) -
                          DOUBLE_805773b8);
      }
      else {
        *param_1 = FLOAT_805773a4;
      }
    }
    else {
      *param_1 = FLOAT_80577390;
    }
    *param_1 = -*param_1;
  }
  else if (param_4 < param_2) {
    if (param_2 < param_5) {
      *param_1 = (float)((double)CONCAT44(0x43300000,param_2 - param_4 ^ 0x80000000) -
                        DOUBLE_805773b8) /
                 (float)((double)CONCAT44(0x43300000,param_5 - param_4 ^ 0x80000000) -
                        DOUBLE_805773b8);
    }
    else {
      *param_1 = FLOAT_805773a4;
    }
  }
  else {
    *param_1 = FLOAT_80577390;
  }
  if (param_3 < 0) {
    if (param_4 < -param_3) {
      if (-param_3 < param_5) {
        param_1[1] = (float)((double)CONCAT44(0x43300000,-(param_3 + param_4) ^ 0x80000000) -
                            DOUBLE_805773b8) /
                     (float)((double)CONCAT44(0x43300000,param_5 - param_4 ^ 0x80000000) -
                            DOUBLE_805773b8);
      }
      else {
        param_1[1] = FLOAT_805773a4;
      }
    }
    else {
      param_1[1] = FLOAT_80577390;
    }
    param_1[1] = -param_1[1];
  }
  else if (param_4 < param_3) {
    if (param_3 < param_5) {
      param_1[1] = (float)((double)CONCAT44(0x43300000,param_3 - param_4 ^ 0x80000000) -
                          DOUBLE_805773b8) /
                   (float)((double)CONCAT44(0x43300000,param_5 - param_4 ^ 0x80000000) -
                          DOUBLE_805773b8);
    }
    else {
      param_1[1] = FLOAT_805773a4;
    }
  }
  else {
    param_1[1] = FLOAT_80577390;
  }
  dVar1 = (double)(*param_1 * *param_1 + param_1[1] * param_1[1]);
  if ((double)FLOAT_805773a4 < dVar1) {
    dVar1 = thunk_FUN_80262c78(dVar1);
    *param_1 = *param_1 / (float)dVar1;
    param_1[1] = param_1[1] / (float)dVar1;
  }
  return;
}
