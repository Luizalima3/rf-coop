// ===== 800a8624 FUN_800a8624 =====

uint FUN_800a8624(uint param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(DAT_8049e134 - 1);
  if (uVar1 >> 5 == 0) {
    return 0;
  }
  if (DAT_8049e288 == -1) {
    return 0;
  }
  return 1 << DAT_8049e288 & param_1;
}
