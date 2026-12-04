// ===== 801c3338 FUN_801c3338 =====

double FUN_801c3338(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float afStack_38 [3];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_80234380(param_2,param_4,afStack_38);
  FUN_802343a4(param_3,afStack_38,&local_14);
  FUN_802343e4(&local_14,&local_14);
  FUN_801c3208(param_1,&local_20);
  FUN_801c3228(param_1,&local_2c);
  if (FLOAT_80575cfc <= local_24 * local_c + local_2c * local_14 + local_28 * local_10) {
    fVar1 = FLOAT_80575d34;
  }
  else {
    fVar1 = FLOAT_80575d30;
  }
  return (double)(((local_18 * local_c + local_20 * local_14 + local_1c * local_10) - FLOAT_80575cd8
                  ) * fVar1);
}
