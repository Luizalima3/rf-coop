// ===== 80265314 FUN_80265314 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80265314(int param_1)

{
  uint uVar1;
  
  FUN_8022c2b0();
  uVar1 = _DAT_cd006434 >> 0x1b;
  if (param_1 == 0) {
    _DAT_cd006434 = _DAT_cd006434 & 0xf7ffffff;
  }
  else {
    DAT_80500ca0 = 0;
    _DAT_cd006434 = _DAT_cd006434 | 0x8000000;
    DAT_80500ca4 = 0;
    DAT_80500ca8 = 0;
    DAT_80500cac = 0;
  }
  _DAT_cd006434 = _DAT_cd006434 & 0x7ffffffe;
  FUN_8022c2d8();
  return uVar1 & 1;
}
