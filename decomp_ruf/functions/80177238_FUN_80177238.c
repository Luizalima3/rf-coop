// ===== 80177238 FUN_80177238 =====

undefined4 FUN_80177238(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 1) {
    iVar1 = FUN_8014d9a4(0x202d);
    if (iVar1 == 2) {
      uVar2 = 1;
    }
  }
  else if (param_2 < 1) {
    if ((-1 < param_2) && (iVar1 = FUN_8014d9a4(0x202d), iVar1 != 2)) {
      uVar2 = 1;
    }
  }
  else if (param_2 < 3) {
    uVar2 = 1;
  }
  return uVar2;
}
