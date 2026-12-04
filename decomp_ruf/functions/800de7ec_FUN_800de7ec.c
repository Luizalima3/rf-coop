// ===== 800de7ec FUN_800de7ec =====

void FUN_800de7ec(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = FUN_8014d9a4(0x2a);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x38) = 1;
  }
  else {
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x28) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 1;
    }
  }
  return;
}
