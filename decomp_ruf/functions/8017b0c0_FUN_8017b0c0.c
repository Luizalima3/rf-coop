// ===== 8017b0c0 FUN_8017b0c0 =====

void FUN_8017b0c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x2049);
  if (iVar1 == 3) {
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    *(undefined4 *)(param_1 + 0x2b0) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x2a8) = 1;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
  }
  return;
}
