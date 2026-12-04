// ===== 801459f0 FUN_801459f0 =====

undefined4 FUN_801459f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  switch(param_2) {
  case 5:
  case 6:
  case 0x13:
    iVar1 = FUN_8014d9a4(0x2c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 7:
  case 8:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 10:
  case 0xc:
  case 0xe:
  case 0x10:
    uVar2 = 1;
    break;
  case 0x12:
    iVar1 = FUN_8014d9a4(0x2c);
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    break;
  case 0x14:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    break;
  case 0x15:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 0x16:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 != 1) {
      uVar2 = 0;
    }
    break;
  case 0x17:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 != 2) {
      uVar2 = 0;
    }
    break;
  case 0x1a:
    iVar1 = FUN_8014d9a4(0x2c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 0x1b:
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
