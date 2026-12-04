// ===== 80037910 thunk_FUN_802391bc =====

undefined4 thunk_FUN_802391bc(void)

{
  undefined4 uVar1;
  
  FUN_8022c2b0();
  if (DAT_805715cc == 0) {
    if (DAT_805715c8 == 0) {
      if (DAT_80571650 == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else if (DAT_80571650 == (undefined4 *)&DAT_804e5b60) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_802390f4(DAT_80571650);
      }
    }
    else {
      uVar1 = 8;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  FUN_8022c2d8();
  return uVar1;
}
