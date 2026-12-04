// ===== 8022500c FUN_8022500c =====

void FUN_8022500c(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x2a8) = 1;
  iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
  if (iVar1 == 4) {
    *(undefined4 *)(param_1 + 0x2b0) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x2b0) = 0;
  }
  return;
}
