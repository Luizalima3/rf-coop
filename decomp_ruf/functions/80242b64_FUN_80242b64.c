// ===== 80242b64 FUN_80242b64 =====

byte FUN_80242b64(int param_1)

{
  byte bVar1;
  byte bVar2;
  
  FUN_8022c2b0();
  bVar2 = DAT_800030e3 & 0xbf;
  bVar1 = DAT_800030e3 >> 6;
  DAT_800030e3 = bVar2;
  if (param_1 != 0) {
    DAT_800030e3 = bVar2 | 0x40;
  }
  FUN_8022c2d8();
  return bVar1 & 1;
}
