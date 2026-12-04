// ===== 802657dc FUN_802657dc =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802657dc(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = DAT_8038f2e4;
  }
  else {
    FUN_8022c2b0();
    uVar1 = DAT_8038f2e4 & ~(param_1 >> 0x18 & 0xf0);
    DAT_8038f2e4 = uVar1;
    _DAT_cd006430 = uVar1;
    FUN_8022c2d8();
  }
  return uVar1;
}
