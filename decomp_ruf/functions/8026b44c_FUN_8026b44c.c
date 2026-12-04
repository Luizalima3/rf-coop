// ===== 8026b44c FUN_8026b44c =====

undefined4 FUN_8026b44c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_80571a20 == 0) {
    uVar1 = 0xffffd8ef;
  }
  else {
    while ((0 < param_2 && (iVar2 = FUN_8026bb0c(), iVar2 != 0))) {
      param_2 = param_2 - iVar2;
    }
    uVar1 = 0;
  }
  return uVar1;
}
