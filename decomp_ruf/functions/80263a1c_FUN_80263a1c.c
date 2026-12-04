// ===== 80263a1c FUN_80263a1c =====

void FUN_80263a1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)lVar5 >> 0x20);
  iVar4 = (int)lVar5;
  iVar1 = iVar2 * 0x40;
  FUN_8022c2b0();
  if (((*(uint *)(&DAT_80500a3c + iVar1) & 4) == 0) &&
     ((iVar2 == 2 ||
      ((((iVar4 != 0 || ((*(uint *)(&DAT_80500a3c + iVar1) & 8) != 0)) ||
        (iVar3 = FUN_802636cc(iVar2), iVar3 != 0)) &&
       (((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) != 0 &&
        (*(int *)(&DAT_80500a48 + iVar1) == iVar4)))))))) {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 4;
    *(uint *)(&DAT_cd006800 + iVar2 * 0x14) =
         *(uint *)(&DAT_cd006800 + iVar2 * 0x14) & 0x405 | param_3 << 4 | (1 << iVar4) << 7;
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 8) != 0) {
      if (iVar2 == 1) {
        FUN_8022c640(0x20000);
      }
      else if ((lVar5 < 0x100000000) && (-1 < lVar5)) {
        FUN_8022c640(0x100000);
      }
    }
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
