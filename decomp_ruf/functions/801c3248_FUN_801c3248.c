// ===== 801c3248 FUN_801c3248 =====

double FUN_801c3248(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float afStack_48 [3];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
  FUN_80234380(pfVar2,param_3,afStack_48);
  FUN_802343a4(param_2,afStack_48,&local_24);
  FUN_802343e4(&local_24,&local_24);
  FUN_801c3208((int)param_1,&local_30);
  FUN_801c3228((int)param_1,&local_3c);
  if (FLOAT_80575cfc <= local_34 * local_1c + local_3c * local_24 + local_38 * local_20) {
    fVar1 = FLOAT_80575d34;
  }
  else {
    fVar1 = FLOAT_80575d30;
  }
  return (double)(((local_28 * local_1c + local_30 * local_24 + local_2c * local_20) -
                  FLOAT_80575cd8) * fVar1);
}
