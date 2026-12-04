// ===== 800de6b4 FUN_800de6b4 =====

undefined4 FUN_800de6b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  switch(param_2) {
  case 2:
  case 0xe:
  case 0xf:
    iVar1 = FUN_8014d9a4(0x2a);
    if (iVar1 != 1) {
      uVar2 = 0;
    }
    break;
  case 4:
  case 0xb:
  case 0xc:
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 7:
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 8:
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    break;
  case 0xd:
    iVar1 = FUN_8014d9a4(0x2a);
    if (iVar1 != 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
