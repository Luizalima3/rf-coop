// ===== 801412bc FUN_801412bc =====

uint FUN_801412bc(uint param_1)

{
  uint uVar1;
  
  if (param_1 < DAT_804beb2c) {
    uVar1 = *(uint *)(DAT_804beb34 + param_1 * 0x20 + 0x18);
    return (-uVar1 | uVar1) >> 0x1f;
  }
  return 0;
}
