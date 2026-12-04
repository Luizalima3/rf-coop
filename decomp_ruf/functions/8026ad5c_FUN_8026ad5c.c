// ===== 8026ad5c FUN_8026ad5c =====

uint FUN_8026ad5c(uint param_1)

{
  if (DAT_80502c90 <= param_1) {
    if ((param_1 < DAT_80502c90 + 0x4000) && ((DAT_805029f0 & 3) != 0)) {
      return param_1;
    }
  }
  if ((param_1 < 0x7e000000) || (0x80000000 < param_1)) {
    return param_1 & 0x3fffffff | 0x80000000;
  }
  return param_1;
}
