// ===== 80046208 FUN_80046208 =====

int FUN_80046208(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (DAT_803c1de0 == 0) {
    iVar6 = 0;
  }
  else {
    if (DAT_803c1df0 == 0) {
      uVar5 = (DAT_803c1d84 + 0x1fU & 0xffffffe0) * 10;
    }
    else {
      uVar5 = DAT_803c1d98 + 0x1fU & 0xffffffe0;
    }
    uVar4 = DAT_803c1dc0 * DAT_803c1dc4 + 0x1f;
    uVar2 = ((uint)(DAT_803c1dc0 * DAT_803c1dc4) >> 2) + 0x1f;
    iVar6 = uVar5 + ((uVar4 * 4 & 0xffffff80) - (uVar4 & 0xffffffe0)) +
            ((uVar2 * 4 & 0xffffff80) - (uVar2 & 0xffffffe0)) * 2;
    if (DAT_803c1de7 != '\0') {
      iVar1 = DAT_803c1d88 * 4;
      iVar3 = FUN_802558e4((double)(FLOAT_80572148 +
                                   (float)((double)CONCAT44(0x43300000,DAT_803c1dd0 * 0x28) -
                                          DOUBLE_80572150) / FLOAT_8057214c));
      iVar6 = iVar6 + (iVar1 + 0x1fU & 0xffffffe0) * 6 +
              DAT_803c1dcc * ((iVar3 + 0x1f) * 2 & 0xffffffc0U);
    }
    iVar6 = iVar6 + 0x1000;
  }
  return iVar6;
}
