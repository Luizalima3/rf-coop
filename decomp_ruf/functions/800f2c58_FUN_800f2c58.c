// ===== 800f2c58 FUN_800f2c58 =====

void FUN_800f2c58(int *param_1)

{
  float *pfVar1;
  
  if (param_1[0x83] != -1) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    FUN_80120914((int *)&DAT_804b9e80,param_1[0x83],pfVar1);
  }
  FUN_800625b8(param_1);
  return;
}
