// ===== 8017b11c FUN_8017b11c =====

undefined4 FUN_8017b11c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 == 0xe) {
    iVar1 = FUN_8014d9a4(0x4c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  else if (((param_2 < 0xe) && (0xc < param_2)) && (iVar1 = FUN_8014d9a4(0x4c), iVar1 != 0)) {
    uVar2 = 0;
  }
  return uVar2;
}
