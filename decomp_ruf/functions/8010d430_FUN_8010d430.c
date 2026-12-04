// ===== 8010d430 FUN_8010d430 =====

uint FUN_8010d430(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80097da4();
  iVar1 = *(int *)(*(int *)(iVar1 + 0x60) + 0x9bc);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_800a7b08(iVar1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else if ((DAT_8057118c & 0x1000) == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_80097da4();
      if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x48) == 0) {
        iVar1 = FUN_80097da4();
        uVar2 = countLeadingZeros(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + 0x44));
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
