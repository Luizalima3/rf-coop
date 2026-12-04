// ===== 800b8708 FUN_800b8708 =====

void FUN_800b8708(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 3) {
    if (2 < iVar1) {
      return;
    }
    if (iVar1 != 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  return;
}
