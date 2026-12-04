// ===== 8015b3a8 FUN_8015b3a8 =====

undefined4 * FUN_8015b3a8(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((iVar2 < 400) || (0x214 < iVar2)) {
    return param_2;
  }
  uVar1 = iVar2 - 0x191;
  iVar2 = (int)uVar1 >> 0x1f;
  DAT_804bf040 = ((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  DAT_804bf044 = (iVar2 * 4 | uVar1 * 0x40000000 + iVar2 >> 0x1e) - iVar2;
  if (DAT_804bf044 == 2) {
    DAT_804bf044 = 2;
  }
  else if (DAT_804bf044 < 2) {
    if (DAT_804bf044 == 0) {
      DAT_804bf044 = 0;
    }
    else if (-1 < DAT_804bf044) {
      DAT_804bf044 = 1;
    }
  }
  else if (DAT_804bf044 < 4) {
    DAT_804bf044 = 5;
  }
  DAT_804bf048 = *param_2;
  *param_1 = 0x183;
  return &DAT_804bf040;
}
