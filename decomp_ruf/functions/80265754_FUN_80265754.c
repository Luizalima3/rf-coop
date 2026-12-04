// ===== 80265754 FUN_80265754 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80265754(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = DAT_8038f2e4;
  }
  else {
    FUN_8022c2b0();
    uVar1 = DAT_8038f2e4 & ~(param_1 >> 0x1c) | param_1 >> 0x18 & (param_1 >> 0x1c | 0x3fffff0);
    _DAT_cd006438 = 0x80000000;
    DAT_8038f2e4 = uVar1;
    _DAT_cd006430 = uVar1;
    FUN_8022c2d8();
  }
  return uVar1;
}
