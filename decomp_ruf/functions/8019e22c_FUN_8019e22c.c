// ===== 8019e22c FUN_8019e22c =====

void FUN_8019e22c(int *param_1)

{
  int iVar1;
  float *pfVar2;
  float local_18;
  float local_14;
  float local_10;
  
  iVar1 = FUN_8014d9a4(0x47);
  if ((iVar1 == 1) && (iVar1 = (**(code **)(*param_1 + 0x68))(param_1), iVar1 != 0)) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *pfVar2;
    local_14 = pfVar2[1] + FLOAT_805757d0;
    local_10 = pfVar2[2];
    FUN_800d783c(0x42,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
    FUN_8010a794(-0x7fb46260,0x2716,&local_18);
    (**(code **)(*param_1 + 0x58))(param_1,0);
    (**(code **)(*param_1 + 0x4c))(param_1,0);
  }
  thunk_FUN_80084004((int)param_1);
  return;
}
