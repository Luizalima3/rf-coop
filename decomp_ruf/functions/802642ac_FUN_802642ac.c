// ===== 802642ac FUN_802642ac =====

undefined4 FUN_802642ac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = param_1 * 0x40;
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) {
    FUN_8022c2d8();
    uVar3 = 0;
  }
  else {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xffffffef;
    FUN_80262ec4(param_1,(int *)(&DAT_80500a30 + iVar1));
    if (0 < *(int *)(&DAT_80500a54 + iVar1)) {
      pcVar4 = *(code **)(&DAT_80500a5c + iVar1);
      iVar2 = *(int *)(&DAT_80500a54 + iVar1) + -1;
      *(int *)(&DAT_80500a54 + iVar1) = iVar2;
      if (0 < iVar2) {
        FUN_802591b4((uint)(&DAT_80500a58 + iVar1),(uint)(&DAT_80500a60 + iVar1),
                     *(int *)(&DAT_80500a54 + iVar1) << 3);
      }
      (*pcVar4)(param_1,0);
    }
    FUN_8022c2d8();
    uVar3 = 1;
  }
  return uVar3;
}
