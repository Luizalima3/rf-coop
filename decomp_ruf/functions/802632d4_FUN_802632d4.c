// ===== 802632d4 FUN_802632d4 =====

void FUN_802632d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = iVar2 * 0x40;
  FUN_8022c2b0();
  if (((*(uint *)(&DAT_80500a3c + iVar1) & 3) == 0) && ((*(uint *)(&DAT_80500a3c + iVar1) & 4) != 0)
     ) {
    *(int *)(&DAT_80500a34 + iVar1) = param_5;
    if (param_5 != 0) {
      *(uint *)(&DAT_cd006800 + iVar2 * 0x14) = *(uint *)(&DAT_cd006800 + iVar2 * 0x14) & 0x7f5 | 8;
      FUN_8022c6c0(0x200000 >> iVar2 * 3);
    }
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 1;
    iVar2 = iVar2 * 0x14;
    *(uint *)(iVar2 + -0x32ff97fc) = (uint)uVar3 & 0xffffffe0;
    *(undefined4 *)(iVar2 + -0x32ff97f8) = param_3;
    *(uint *)(&DAT_cd00680c + iVar2) = param_4 << 2 | 3;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}
