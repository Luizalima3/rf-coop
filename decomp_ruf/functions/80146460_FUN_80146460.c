// ===== 80146460 FUN_80146460 =====

undefined4 FUN_80146460(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xa44) != 0) {
    if ((*(char *)(param_1 + 0xa42) == '\b') && ((DAT_80571188 & 0x100) == 0)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
