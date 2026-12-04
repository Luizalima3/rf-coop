// ===== 801d5ad0 FUN_801d5ad0 =====

undefined4 FUN_801d5ad0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  
  iVar1 = FUN_801d55f8(param_1);
  dVar3 = (double)FUN_801d4dc8(*(int **)(param_1 + 8));
  if ((double)*(float *)(iVar1 + 100) < dVar3) {
    if ((double)*(float *)(iVar1 + 0x68) < dVar3) {
      if ((double)*(float *)(iVar1 + 0x6c) < dVar3) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
