// ===== 80263b4c FUN_80263b4c =====

uint FUN_80263b4c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1 * 0x40;
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 4) == 0) {
    FUN_8022c2d8();
    uVar2 = 0;
  }
  else {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffffb;
    uVar2 = *(uint *)(&DAT_cd006800 + param_1 * 0x14);
    *(uint *)(&DAT_cd006800 + param_1 * 0x14) = uVar2 & 0x405;
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 8) != 0) {
      if (param_1 == 1) {
        FUN_8022c6c0(0x20000);
      }
      else if ((param_1 < 1) && (-1 < param_1)) {
        FUN_8022c6c0(0x100000);
      }
    }
    FUN_8022c2d8();
    if ((param_1 == 2) || ((uVar2 & 0x80) == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_802636cc(param_1);
      uVar2 = (-uVar2 | uVar2) >> 0x1f;
    }
  }
  return uVar2;
}
