// ===== 80045034 FUN_80045034 =====

void FUN_80045034(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_8003e11c(0);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x194);
    if (iVar1 == 1) {
      FUN_8003e11c(-0x7ffc01e8);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_8003e11c(-0x7ffc0268);
      }
    }
    else if (iVar1 < 3) {
      FUN_8003e11c(-0x7ffc0168);
    }
  }
  DAT_803c1c90 = param_1;
  return;
}
