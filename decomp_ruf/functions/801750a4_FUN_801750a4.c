// ===== 801750a4 FUN_801750a4 =====

void FUN_801750a4(int *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if (param_1[0x54] != -1) {
      FUN_801206f4(-0x7fb46180,param_1[0x54]);
      param_1[0x54] = -1;
    }
    if ((int *)param_1[0x55] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x55]);
      param_1[0x55] = 0;
    }
  }
  else if (((param_1[0x1e] != 0) && (param_1[0x54] == -1)) && (param_1[0x53] != -1)) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x53],pfVar1);
    param_1[0x54] = iVar2;
  }
  return;
}
