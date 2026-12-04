// ===== 801751f4 FUN_801751f4 =====

void FUN_801751f4(int *param_1)

{
  float *pfVar1;
  int iVar2;
  
  if (((param_1[0x1e] != 0) && (param_1[0x54] == -1)) && (param_1[0x53] != -1)) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x53],pfVar1);
    param_1[0x54] = iVar2;
  }
  return;
}
