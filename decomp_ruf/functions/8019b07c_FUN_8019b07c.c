// ===== 8019b07c FUN_8019b07c =====

void FUN_8019b07c(void)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  iVar1 = (int)*(float *)(*(int *)(DAT_804863d8 + 0x70) + 0x54);
  dVar3 = FUN_80064f9c(DAT_804863d8);
  iVar2 = (int)dVar3;
  if (DAT_8057117c == 6) {
    if (iVar1 == iVar2 / 2) {
      FUN_8010a74c(-0x7fb46260,0xd41);
    }
  }
  else if (DAT_8057117c < 6) {
    if ((4 < DAT_8057117c) &&
       (((((DAT_80492830 == '\x01' && (iVar1 == 0x14)) ||
          ((DAT_80492830 == '\x02' && (iVar1 == (iVar1 / (iVar2 / 2)) * (iVar2 / 2))))) ||
         ((DAT_80492830 == '\x03' && (iVar1 == iVar2 + -1)))) ||
        ((DAT_80492830 == '\x04' && (iVar1 == iVar2 + -1)))))) {
      FUN_8010a74c(-0x7fb46260,0xd44);
    }
  }
  else if (DAT_8057117c == 8) {
    if (iVar1 == iVar2 / 2) {
      FUN_8010a74c(-0x7fb46260,0xd43);
    }
  }
  else if ((DAT_8057117c < 8) && (iVar1 == (iVar1 / (iVar2 / 2)) * (iVar2 / 2))) {
    FUN_8010a74c(-0x7fb46260,0xd42);
  }
  return;
}
