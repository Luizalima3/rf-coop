// ===== 80042f0c FUN_80042f0c =====

uint FUN_80042f0c(uint param_1)

{
  uint uVar1;
  
  if (((int)param_1 < 0) || (3 < param_1)) {
    return 0;
  }
  uVar1 = countLeadingZeros((&DAT_803c0030)[param_1 * 0x255]);
  return uVar1 >> 5;
}
