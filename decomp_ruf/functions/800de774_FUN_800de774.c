// ===== 800de774 FUN_800de774 =====

void FUN_800de774(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  iVar1 = FUN_8014d9a4(0x2a);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x2b8) = 1;
  }
  else {
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x2a8) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x2b0) = 1;
    }
  }
  return;
}
