// ===== 8013be88 FUN_8013be88 =====

undefined4 FUN_8013be88(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8013ba98(*(int *)(*(int *)(param_1 + 0x1c) +
                                *(int *)(*(int *)(param_1 + 0x1c) + 0x5f0) * 4 + 0x44));
  if (iVar1 != 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x5b0),1);
  }
  return 1;
}
