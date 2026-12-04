// ===== 8009580c FUN_8009580c =====

uint FUN_8009580c(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xd4) < 0) {
    uVar1 = FUN_800960b0(param_1,DAT_804863d8);
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
