// ===== 800dedbc FUN_800dedbc =====

undefined4 FUN_800dedbc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 < 3) {
    if ((-1 < param_2) && (iVar1 = FUN_8014d9a4(0x2f), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if ((param_2 < 6) && (iVar1 = FUN_8014d9a4(0x2f), iVar1 != 1)) {
    uVar2 = 0;
  }
  return uVar2;
}
