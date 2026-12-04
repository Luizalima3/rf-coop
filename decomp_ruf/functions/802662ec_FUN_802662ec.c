// ===== 802662ec FUN_802662ec =====

undefined4 FUN_802662ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_802689dc();
  if (DAT_80500d14 == 2) {
    uVar2 = 0x100;
  }
  else {
    iVar1 = DAT_80500d18 + DAT_80500d14 >> 0x1f;
    iVar1 = ((DAT_80500d18 + DAT_80500d14 & 1U ^ -iVar1) + iVar1) * 0xc;
    FUN_8000449c(iVar1 + -0x7faff2e4,param_1,0xc);
    *(uint *)(&DAT_80500d20 + iVar1) = DAT_80500d34;
    DAT_80500d34 = DAT_80500d34 + 1;
    if (DAT_80500d34 < 0x100) {
      DAT_80500d34 = 0x100;
    }
    DAT_80500d14 = DAT_80500d14 + 1;
  }
  FUN_802689d4();
  return uVar2;
}
