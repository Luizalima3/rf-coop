// ===== 801daa58 FUN_801daa58 =====

double FUN_801daa58(undefined4 param_1,float *param_2,float *param_3)

{
  double dVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  local_4 = FLOAT_80576090;
  local_8 = FLOAT_80576090;
  local_c = FLOAT_80576090;
  FUN_802343a4(&local_18,param_2,&local_18);
  local_c = local_18;
  local_4 = local_10;
  local_8 = local_14;
  dVar1 = thunk_FUN_80262c78((double)(local_10 * local_10 +
                                     local_18 * local_18 + local_14 * local_14));
  dVar1 = thunk_FUN_8025ed80((double)((FLOAT_80576128 * local_8) / (float)dVar1));
  return (double)(float)(DOUBLE_80576178 - (double)(float)dVar1);
}
