// ===== 80080be0 FUN_80080be0 =====

void FUN_80080be0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar1 = (byte)(DAT_80492826 + 1U) / 0x1e;
  uVar6 = DAT_80492825 + uVar1;
  uVar2 = (uVar6 & 0xff) / 0x3c;
  uVar11 = DAT_80492824 + uVar2;
  uVar3 = (uVar11 & 0xff) / 0x18;
  uVar10 = DAT_80492823 + uVar3;
  uVar5 = (uVar10 & 0xff) / 6;
  uVar7 = DAT_80492822 + uVar5;
  uVar4 = (uVar7 & 0xff) / 5;
  uVar8 = DAT_80492821 + uVar4;
  uVar9 = (uint)DAT_80492820 + ((int)(uVar8 & 0xff) >> 2);
  if (0x62 < uVar9) {
    uVar9 = 0x62;
  }
  DAT_80492826 = DAT_80492826 + 1U + (char)uVar1 * -0x1e;
  DAT_80492825 = (char)uVar6 + (char)uVar2 * -0x3c;
  DAT_80492824 = (char)uVar11 + (char)uVar3 * -0x18;
  DAT_80492823 = (char)uVar10 + (char)uVar5 * -6;
  DAT_80492822 = (char)uVar7 + (char)uVar4 * -5;
  DAT_80492821 = (byte)(uVar8 * 0x40000000 >> 0x1e);
  DAT_80492820 = (char)uVar9;
  return;
}
