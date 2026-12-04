// ===== 8014f2cc FUN_8014f2cc =====

void FUN_8014f2cc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x74);
  if ((int)uVar1 < 0) {
    iVar2 = *(int *)(param_1 + 0x78);
    if (iVar2 != 0) {
      if ((int)(uVar1 << 3 | uVar1 >> 0x1d) < 0) {
        FUN_800d9f0c(param_1,param_2);
      }
      else {
        FUN_80040728((double)*(float *)(param_1 + 0x154),iVar2);
        FUN_800318a8(iVar2,param_2);
      }
    }
  }
  return;
}
