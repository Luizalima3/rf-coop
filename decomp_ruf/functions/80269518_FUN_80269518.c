// ===== 80269518 FUN_80269518 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80269518(void)

{
  uint uVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 auStack_14 [5];
  
  if (_DAT_805027b0 == 0) {
    uVar1 = DAT_80502ab0 & 0xffff;
    if ((uVar1 == 0xd00) || ((uVar1 < 0xd00 && (uVar1 == 0x700)))) {
      FUN_8026a16c((int)&local_18,DAT_80502838);
      if (local_18 == 0xfe00000) {
        uVar2 = 5;
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 4;
    }
    FUN_802662d4(auStack_14,uVar2);
    FUN_802662ec((int)auStack_14);
  }
  else {
    _DAT_805027b0 = 0;
  }
  return;
}
