// ===== 80076994 FUN_80076994 =====

void FUN_80076994(void)

{
  uint uVar1;
  
  if (DAT_80571184 == 3) {
    uVar1 = 6;
    goto LAB_80076a28;
  }
  if (DAT_80571184 < 3) {
    if (1 < DAT_80571184) {
      uVar1 = 10;
      goto LAB_80076a28;
    }
    if (-1 < DAT_80571184) {
      uVar1 = 10;
      goto LAB_80076a28;
    }
  }
  else {
    if (DAT_80571184 == 5) {
      uVar1 = 9;
      goto LAB_80076a28;
    }
    if (DAT_80571184 < 5) {
      uVar1 = 8;
      goto LAB_80076a28;
    }
  }
  uVar1 = 6;
LAB_80076a28:
  if (DAT_80492824 < 5) {
    DAT_80492824 = (char)uVar1;
    DAT_80492825 = 0;
    return;
  }
  FUN_80080fb8(uVar1,0);
  return;
}
