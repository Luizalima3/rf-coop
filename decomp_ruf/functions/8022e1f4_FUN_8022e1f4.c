// ===== 8022e1f4 FUN_8022e1f4 =====

uint FUN_8022e1f4(void)

{
  uint uVar1;
  
  if (DAT_804dfe40 == 0) {
    uVar1 = DAT_cc003024;
    return uVar1 >> 3;
  }
  return DAT_804dfe44 | 0x80000000;
}
