// ===== 800a69a4 FUN_800a69a4 =====

undefined1 FUN_800a69a4(uint param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_800a7488();
  if (iVar1 == 0x50) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_800a4500(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_8020e584(param_1);
      if (iVar1 == 0) {
        uVar2 = (&DAT_8049b036)[param_1 * 0x38];
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = *(undefined1 *)(iVar1 + 0x205);
    }
  }
  return uVar2;
}
