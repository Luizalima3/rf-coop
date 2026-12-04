// ===== 800abe6c FUN_800abe6c =====

void FUN_800abe6c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = FUN_80097da4();
    FUN_8015d1ec(*(int *)(iVar1 + 0x30));
    iVar1 = FUN_80097da4();
    FUN_8015b9e4(*(int *)(iVar1 + 0x40));
    iVar1 = FUN_80097da4();
    *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x4b8) = 1;
    if (*(int *)(param_1 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      FUN_800ab6f4();
      FUN_800ab460(1);
      FUN_800ab4e0();
      FUN_800ab534();
    }
  }
  return;
}
