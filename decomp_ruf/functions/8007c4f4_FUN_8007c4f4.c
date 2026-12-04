// ===== 8007c4f4 FUN_8007c4f4 =====

undefined * FUN_8007c4f4(short *param_1)

{
  short sVar1;
  
  sVar1 = *param_1;
  if (sVar1 == 3) {
    return FUN_8007cf50;
  }
  if (sVar1 < 3) {
    if (sVar1 == 1) {
      return FUN_8007cdb4;
    }
    if (0 < sVar1) {
      return FUN_8007ce80;
    }
  }
  else {
    if (sVar1 == 5) {
      return FUN_8007d020;
    }
    if (sVar1 < 5) {
      return &DAT_8007d100;
    }
  }
  return (undefined *)0x0;
}
