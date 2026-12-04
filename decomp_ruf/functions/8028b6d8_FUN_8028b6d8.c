// ===== 8028b6d8 FUN_8028b6d8 =====

bool FUN_8028b6d8(uint param_1,ushort param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  if (param_1 < 8) {
    uVar2 = FUN_8022c2b0();
    iVar1 = (param_1 & 0xff) * 2;
    (&DAT_805110ac)[DAT_805110a8] = (int)(uVar2 >> 0x20);
    DAT_805110a8 = DAT_805110a8 + 1;
    *(ushort *)(&DAT_805398b0 + iVar1) = *(ushort *)(&DAT_805398b0 + iVar1) | param_2;
    DAT_805110a8 = DAT_805110a8 - 1;
    FUN_8022c2d8();
  }
  return param_1 >= 8;
}
