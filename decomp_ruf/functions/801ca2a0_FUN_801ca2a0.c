// ===== 801ca2a0 FUN_801ca2a0 =====

void FUN_801ca2a0(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
  if (iVar1 == 2) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
  }
  return;
}
