// ===== 8026d6dc FUN_8026d6dc =====

undefined4 FUN_8026d6dc(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80225448();
  if ((uVar1 & 0x10000000) == 0) {
    uVar2 = 2;
    DAT_80571a54 = 0;
  }
  else {
    uVar2 = 0;
    DAT_80571a54 = 0xa5ff005a;
  }
  return uVar2;
}
