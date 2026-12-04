// ===== 80080d8c FUN_80080d8c =====

void FUN_80080d8c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = FUN_80059e38();
  if (iVar4 != 0) {
    uVar5 = (uint)DAT_8049282c + (uint)DAT_80493020 * 100;
    if (((uVar5 != 999) || (DAT_8049282d != 0x3b)) || (DAT_8049282e != 0x3b)) {
      uVar1 = (byte)(DAT_8049282f + 1U) / 0x3c;
      uVar7 = DAT_8049282e + uVar1;
      uVar2 = (uVar7 & 0xff) / 0x3c;
      uVar6 = DAT_8049282d + uVar2;
      uVar3 = (uVar6 & 0xff) / 0x3c;
      DAT_8049282f = DAT_8049282f + 1U + (char)uVar1 * -0x3c;
      uVar5 = uVar5 % 100 + uVar3 + (uVar5 / 100) * 100;
      DAT_8049282d = (char)uVar6 + (char)uVar3 * -0x3c;
      DAT_8049282e = (char)uVar7 + (char)uVar2 * -0x3c;
      DAT_8049282c = (byte)uVar5;
      if (uVar5 < 100) {
        DAT_80493020 = 0;
      }
      else {
        DAT_80493020 = (byte)(uVar5 / 100);
        DAT_8049282c = DAT_8049282c + (char)(uVar5 / 100) * -100;
      }
    }
  }
  return;
}
