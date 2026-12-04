// ===== 80242198 FUN_80242198 =====

undefined4 FUN_80242198(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  FUN_8022c2b0();
  uVar2 = (param_1 | DAT_80571780) & ~(DAT_80571788 | DAT_80571784);
  DAT_80571780 = 0;
  DAT_80571790 = DAT_80571790 | uVar2;
  DAT_8057177c = DAT_8057177c & ~uVar2;
  uVar1 = DAT_80571790 & DAT_80571794;
  if ((DAT_800030e3 & 0x40) == 0) {
    DAT_8057178c = DAT_8057178c | uVar2;
  }
  DAT_80571794 = DAT_80571794 & ~uVar2;
  FUN_802657dc(uVar1);
  if (DAT_80570b44 == 0x20) {
    DAT_80570b44 = countLeadingZeros(DAT_80571790);
    if (DAT_80570b44 != 0x20) {
      DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
      FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
      FUN_80265fc8(DAT_80570b44,FUN_80241d70);
    }
  }
  FUN_8022c2d8();
  return 1;
}
