// ===== 8015e214 FUN_8015e214 =====

void FUN_8015e214(int *param_1)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_8015dffc((int)param_1,0);
  param_1[0x48] = 3;
  param_1[0x4a] = 2;
  if (param_1[0x51] != -1) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    FUN_8010a754(-0x7fb46260,param_1[0x51],&local_18);
  }
  if (param_1[0x3e] == 0x11) {
    FUN_8015dfec((int)param_1,1);
  }
  return;
}
