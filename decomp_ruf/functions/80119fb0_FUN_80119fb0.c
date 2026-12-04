// ===== 80119fb0 FUN_80119fb0 =====

void FUN_80119fb0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3f0) != 0) {
    return;
  }
  iVar1 = 0;
  if ((param_2 != *(int *)(param_1 + 0x3ec)) || (param_3 != *(int *)(param_1 + 1000))) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x3f0) = iVar1;
  if (iVar1 == 0) {
    return;
  }
  FUN_8010a75c(-0x7fb46260,1);
  return;
}
