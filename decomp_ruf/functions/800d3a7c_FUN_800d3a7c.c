// ===== 800d3a7c FUN_800d3a7c =====

void FUN_800d3a7c(int param_1)

{
  int iVar1;
  
  if ((-1 < (int)(*(uint *)(param_1 + 0x72c) << 5 | *(uint *)(param_1 + 0x72c) >> 0x1b)) &&
     (iVar1 = FUN_800d50b8(param_1), iVar1 != 0)) {
    iVar1 = FUN_800d5148(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_800d5158(param_1);
      if (iVar1 == 0) {
        FUN_800d4ae8(param_1);
      }
      else {
        FUN_800d503c(param_1);
      }
    }
    else {
      FUN_800d4fbc(param_1);
    }
  }
  return;
}
