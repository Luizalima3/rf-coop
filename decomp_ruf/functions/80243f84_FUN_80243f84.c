// ===== 80243f84 FUN_80243f84 =====

undefined * FUN_80243f84(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = DAT_80571850 + 1;
  iVar1 = DAT_80571850 * 0x80;
  DAT_80571850 = uVar2 & 1;
  DAT_8057184c = &DAT_804e9600 + (uVar2 * 0x80 & 0x80);
  return &DAT_804e9600 + iVar1;
}
