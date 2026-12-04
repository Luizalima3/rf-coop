// ===== 80176514 FUN_80176514 =====

void FUN_80176514(int *param_1)

{
  float *pfVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  
  if ((param_1[0x4f] == -1) && (param_1[0x4c] != -1)) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x4c],&local_18);
    param_1[0x4f] = iVar2;
  }
  return;
}
