// ===== 8026384c FUN_8026384c =====

void FUN_8026384c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int aiStack_28 [10];
  
  uVar4 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = iVar2 * 0x40;
  iVar3 = FUN_802636cc(iVar2);
  if ((iVar3 != 0) && ((&DAT_80500a50)[iVar2 * 0x10] == 0)) {
    FUN_802643ac(iVar2,0,aiStack_28);
  }
  FUN_8022c2b0();
  if ((&DAT_80500a50)[iVar2 * 0x10] == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (((*(uint *)(&DAT_80500a3c + iVar1) & 8) == 0) && (iVar3 = FUN_802636cc(iVar2), iVar3 != 0))
    {
      *(uint *)(&DAT_cd006800 + iVar2 * 0x14) = *(uint *)(&DAT_cd006800 + iVar2 * 0x14) & 0x7f5 | 2;
      *(int *)(&DAT_80500a38 + iVar1) = (int)uVar4;
      FUN_8022c6c0(0x100000 >> iVar2 * 3);
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 8;
      FUN_8022c2d8();
    }
    else {
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
