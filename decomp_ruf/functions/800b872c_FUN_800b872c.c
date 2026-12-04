// ===== 800b872c FUN_800b872c =====

void FUN_800b872c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 3) {
    return;
  }
  if (2 < iVar1) {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 < 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = 3;
  return;
}
