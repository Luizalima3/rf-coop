// ===== 8023f4ac FUN_8023f4ac =====

undefined4 FUN_8023f4ac(void)

{
  undefined4 uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_80571710;
  switch(DAT_80571710) {
  case 0:
  case 3:
  case 6:
  case 7:
  case 8:
    uVar1 = 0;
    break;
  case 1:
  case 4:
    uVar1 = 1;
  }
  FUN_8022c2d8();
  return uVar1;
}
