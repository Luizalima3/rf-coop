// ===== 800de980 FUN_800de980 =====

void FUN_800de980(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x2b);
  if (iVar1 == 1) {
    iVar1 = FUN_8014d9a4(0x2a);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x3f0) = 1;
      *(undefined4 *)(param_1 + 1000) = 0;
      *(undefined4 *)(param_1 + 0x3f8) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x3f8) = 1;
      *(undefined4 *)(param_1 + 1000) = 0;
      *(undefined4 *)(param_1 + 0x3f0) = 0;
    }
  }
  else {
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 1000) = 1;
      *(undefined4 *)(param_1 + 0x3f0) = 0;
      *(undefined4 *)(param_1 + 0x3f8) = 0;
    }
  }
  return;
}
