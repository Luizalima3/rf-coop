// ===== 80241c9c FUN_80241c9c =====

void FUN_80241c9c(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 auStack_18 [4];
  
  iVar1 = DAT_80570b44;
  if ((param_2 & 0xf) == 0) {
    DAT_80571794 = DAT_80571794 | 0x80000000U >> DAT_80570b44;
    FUN_80265848(DAT_80570b44,auStack_18);
    FUN_802656e4(iVar1,DAT_80570b4c | 0x400000);
    FUN_80265754(DAT_80571794);
    DAT_80571788 = DAT_80571788 | 0x80000000U >> DAT_80570b44;
  }
  DAT_80570b44 = countLeadingZeros(DAT_80571790);
  if (DAT_80570b44 != 0x20) {
    DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
    FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
    FUN_80265fc8(DAT_80570b44,FUN_80241d70);
  }
  return;
}
