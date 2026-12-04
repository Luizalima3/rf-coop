// ===== 800dacf8 FUN_800dacf8 =====

undefined4 FUN_800dacf8(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8014d8ac(param_2);
    uVar1 = 0xffffffff;
    if (iVar2 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
