// ===== 80263964 FUN_80263964 =====

undefined4 FUN_80263964(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1 * 0x40;
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 8) == 0) {
    FUN_8022c2d8();
    uVar2 = 1;
  }
  else if (((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) ||
          (*(int *)(&DAT_80500a48 + iVar1) != 0)) {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffff7;
    FUN_8022c640(0x500000 >> param_1 * 3);
    FUN_8022c2d8();
    uVar2 = 1;
  }
  else {
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}
