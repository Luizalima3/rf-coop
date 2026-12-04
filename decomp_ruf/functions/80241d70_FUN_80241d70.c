// ===== 80241d70 FUN_80241d70 =====

void FUN_80241d70(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 auStack_18 [2];
  
  iVar1 = DAT_80570b44;
  uVar5 = 0x80000000 >> DAT_80570b44;
  uVar2 = DAT_8057178c & ~uVar5;
  uVar4 = DAT_8057178c & uVar5;
  iVar3 = 1;
  DAT_8057178c = uVar2;
  if ((param_2 & 0xf) != 0) {
    DAT_80570b44 = countLeadingZeros(DAT_80571790);
    if (DAT_80570b44 == 0x20) {
      return;
    }
    DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
    FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
    FUN_80265fc8(DAT_80570b44,FUN_80241d70);
    return;
  }
  *(uint *)(&DAT_804e6300 + DAT_80570b44 * 4) = param_2 & 0xffffff00;
  if (((param_2 & 0x18000000) != 0x8000000) || ((param_2 & 0x1000000) == 0)) {
    DAT_80570b44 = countLeadingZeros(DAT_80571790);
    if (DAT_80570b44 == 0x20) {
      return;
    }
    DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
    FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
    FUN_80265fc8(DAT_80570b44,FUN_80241d70);
    return;
  }
  if (1 < DAT_80570b50) {
    if (((param_2 & 0x80000000) == 0) || ((param_2 & 0x4000000) != 0)) {
      if (uVar4 == 0) {
        iVar3 = FUN_802659f8(DAT_80570b44,&DAT_80570b58,1,DAT_80570b44 * 0xc + -0x7fb19d30,10,
                             0x80241bdc,0,0);
      }
      else {
        iVar3 = FUN_802659f8(DAT_80570b44,&DAT_80570b5c,3,DAT_80570b44 * 0xc + -0x7fb19d30,10,
                             0x80241bdc,0,0);
      }
    }
    else if ((((param_2 & 0x100000) != 0) && ((param_2 & 0x80000) == 0)) &&
            ((param_2 & 0x40000) == 0)) {
      if ((param_2 & 0x40000000) == 0) {
        iVar3 = FUN_802659f8(iVar1,&DAT_804e6310 + iVar1,3,iVar1 * 0xc + -0x7fb19d30,8,0x80241c9c,0,
                             0);
      }
      else {
        iVar3 = FUN_802659f8(iVar1,&DAT_80570b58,1,iVar1 * 0xc + -0x7fb19d30,10,0x80241bdc,0,0);
      }
    }
    if (iVar3 == 0) {
      DAT_80570b44 = countLeadingZeros(DAT_80571790);
      DAT_80571780 = DAT_80571780 | uVar5;
      if (DAT_80570b44 != 0x20) {
        DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
        FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
        FUN_80265fc8(DAT_80570b44,FUN_80241d70);
      }
    }
    return;
  }
  DAT_80571794 = DAT_80571794 | uVar5;
  FUN_80265848(iVar1,auStack_18);
  FUN_802656e4(iVar1,DAT_80570b4c | 0x400000);
  FUN_80265754(DAT_80571794);
  DAT_80570b44 = countLeadingZeros(DAT_80571790);
  if (DAT_80570b44 == 0x20) {
    return;
  }
  DAT_80571790 = DAT_80571790 & ~(0x80000000U >> DAT_80570b44);
  FUN_8000443c(DAT_80570b44 * 0xc + -0x7fb19d30,0,0xc);
  FUN_80265fc8(DAT_80570b44,FUN_80241d70);
  return;
}
