// ===== 800de8dc FUN_800de8dc =====

undefined4 FUN_800de8dc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 1) {
    iVar1 = FUN_8014d9a4(0x2b);
    if ((iVar1 == 0) && (iVar1 = FUN_8014d9a4(0x2a), iVar1 == 0)) {
      uVar2 = 1;
    }
  }
  else if (param_2 < 1) {
    if ((-1 < param_2) && (iVar1 = FUN_8014d9a4(0x2b), iVar1 == 1)) {
      uVar2 = 1;
    }
  }
  else if ((param_2 < 3) && (iVar1 = FUN_8014d9a4(0x2a), iVar1 == 1)) {
    uVar2 = 1;
  }
  return uVar2;
}
