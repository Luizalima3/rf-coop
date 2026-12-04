// ===== 800df05c FUN_800df05c =====

void FUN_800df05c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x2f);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 1000) = 1;
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x3f0) = 1;
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  return;
}
