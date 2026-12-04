// ===== 801ca420 FUN_801ca420 =====

uint FUN_801ca420(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((DAT_8057118c & 8) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_800c423c(DAT_804863d8);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_800f42f4(param_1);
    }
  }
  return uVar1;
}
