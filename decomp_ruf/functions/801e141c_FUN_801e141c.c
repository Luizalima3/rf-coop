// ===== 801e141c FUN_801e141c =====

void FUN_801e141c(int *param_1,float *param_2)

{
  float *pfVar1;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_801dfec0(&local_18,(int *)*param_1);
  local_1c = FLOAT_805761f0;
  local_20 = FLOAT_805761f0;
  local_24 = FLOAT_805761f0;
  local_3c = local_18;
  local_38 = local_14;
  local_34 = local_10;
  FUN_802343c8((double)FLOAT_805762d0,&local_3c,&local_3c);
  pfVar1 = (float *)FUN_801dda54(param_1);
  local_30 = *pfVar1;
  local_2c = pfVar1[1];
  local_28 = pfVar1[2];
  FUN_80234380(&local_30,&local_3c,&local_30);
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_28;
  FUN_801dc450(&local_18);
  local_48 = local_18;
  local_44 = local_14;
  local_40 = local_10;
  FUN_802343c8((double)FLOAT_805762d4,&local_48,&local_48);
  FUN_80234380(&local_24,&local_48,&local_24);
  FUN_801e0360(*param_1,&local_24);
  *param_2 = local_24;
  param_2[1] = local_20;
  param_2[2] = local_1c;
  return;
}
