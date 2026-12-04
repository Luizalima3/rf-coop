// ===== 800d57b4 FUN_800d57b4 =====

undefined4 FUN_800d57b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_800d57a4(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_800d569c(param_1);
  }
  return uVar2;
}
