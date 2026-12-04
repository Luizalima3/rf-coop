// ===== 80227244 FUN_80227244 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80227244(int param_1)

{
  int iVar1;
  int iVar2;
  
  _DAT_cd800180 = _DAT_cd800180 & 0xfffffe7f | param_1 << 8;
  _DAT_cd8001d0 = _DAT_cd8001d0 & 0x3fffffff;
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 100);
  if (param_1 == 0) {
    _DAT_cd8001cc = _DAT_cd8001cc & 0xf8000000 | 0x4640fc0;
  }
  else {
    _DAT_cd8001cc = _DAT_cd8001cc & 0xf8000000 | 0x4b0ffce;
  }
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 100);
  _DAT_cd8001d0 = _DAT_cd8001d0 & 0xefffffff;
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 1000);
  _DAT_cd8001d0 = _DAT_cd8001d0 & 0xbfffffff | 0x40000000;
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 1000);
  _DAT_cd8001d0 = _DAT_cd8001d0 & 0x7fffffff | 0x80000000;
  iVar1 = FUN_802302b4();
  do {
    iVar2 = FUN_802302b4();
  } while ((uint)((iVar2 - iVar1) * 8) / (DAT_800000f8 / 500000) < 1000);
  return;
}
