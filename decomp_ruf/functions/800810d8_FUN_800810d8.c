// ===== 800810d8 FUN_800810d8 =====

undefined4 FUN_800810d8(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (DAT_80492c3c < 1) {
    if (DAT_80492c44 < 1) {
      uVar1 = 0;
    }
    else {
      uVar2 = FUN_80081034();
      if ((uVar2 & 0xff) == 3) {
        *param_1 = 2;
      }
      else {
        *param_1 = 1;
      }
      uVar1 = 1;
    }
  }
  else {
    *param_1 = 0;
    uVar1 = 1;
  }
  return uVar1;
}
