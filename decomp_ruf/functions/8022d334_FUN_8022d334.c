// ===== 8022d334 FUN_8022d334 =====

/* WARNING: Removing unreachable block (ram,0x8022d360) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022d334(void)

{
  uint uVar1;
  
  uVar1 = _DAT_80003104;
  if ((_DAT_80003104 < _DAT_80003100) && (_DAT_80003104 == 0x1800000)) {
    FUN_8022770c(0x81800000,0x1800000);
    DAT_cc004028 = 2;
  }
  if (uVar1 < 0x1800001) {
    FUN_8022d31c();
  }
  else if (uVar1 < 0x3000001) {
    FUN_8022d31c();
  }
  if (_DAT_8000311c < 0x4000001) {
    if (_DAT_80003120 < 0x93400001) {
      FUN_8022d31c();
    }
    else if (_DAT_80003120 < 0x93800001) {
      FUN_8022d31c();
    }
    else {
      FUN_8022d31c();
    }
  }
  else if (_DAT_8000311c < 0x8000001) {
    if (_DAT_80003120 < 0x97000001) {
      FUN_8022d31c();
    }
    else {
      FUN_8022d31c();
    }
  }
  return;
}
