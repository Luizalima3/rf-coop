// ===== 8019b00c FUN_8019b00c =====

void FUN_8019b00c(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_8057117c == 3) {
    uVar1 = 0xd45;
  }
  else if (DAT_8057117c < 3) {
    if (DAT_8057117c == 1) {
      uVar1 = 0xd46;
    }
    else if (DAT_8057117c < 1) {
      if (-1 < DAT_8057117c) {
        uVar1 = 0xd47;
      }
    }
    else {
      uVar1 = 0xd49;
    }
  }
  else if ((DAT_8057117c < 9) && (DAT_8057117c < 5)) {
    uVar1 = 0xd48;
  }
  FUN_8010a74c(-0x7fb46260,uVar1);
  return;
}
