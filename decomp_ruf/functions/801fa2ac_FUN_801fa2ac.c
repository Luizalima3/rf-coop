// ===== 801fa2ac FUN_801fa2ac =====

undefined4 FUN_801fa2ac(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
    uVar1 = FUN_801fdec4(*(int *)(param_1 + 0x14));
  }
  return uVar1;
}
