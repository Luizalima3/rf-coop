// ===== 800ab81c FUN_800ab81c =====

uint FUN_800ab81c(void)

{
  uint uVar1;
  int iVar2;
  
  if ((DAT_805706e0 == 4) && (*(int *)(DAT_8057110c + 0x18) != 0)) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_800a7854();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(iVar2 + 0x290) == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(iVar2 + 0x290) == 1) {
      uVar1 = 0;
    }
    else if (*(int *)(iVar2 + 0x110) == 0) {
      iVar2 = FUN_80097da4();
      uVar1 = countLeadingZeros(*(undefined4 *)(*(int *)(iVar2 + 0x4c) + 0x48));
      uVar1 = uVar1 >> 5;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
