// ===== 800f3674 FUN_800f3674 =====

void FUN_800f3674(int *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  
  if (param_1[0x83] == -1) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    iVar2 = FUN_8010a794(-0x7fb46260,param_2,pfVar1);
    param_1[0x83] = iVar2;
  }
  return;
}
