// ===== 80064fbc FUN_80064fbc =====

void FUN_80064fbc(int *param_1)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  DAT_803d26ac = *pfVar1;
  DAT_803d26b0 = pfVar1[1] + FLOAT_805725a4;
  DAT_803d26b4 = pfVar1[2] + FLOAT_805725a4;
  local_18 = DAT_803d26ac;
  local_14 = DAT_803d26b0;
  local_10 = DAT_803d26b4;
  FUN_802343c8((double)FLOAT_80572560,&local_18,&local_18);
  DAT_803d2734 = local_18;
  DAT_803d2738 = local_14;
  DAT_803d273c = local_10;
  FUN_8005768c(-0x7fc2d988,1);
  return;
}
