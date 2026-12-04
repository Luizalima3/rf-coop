// ===== 801771b4 FUN_801771b4 =====

bool FUN_801771b4(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 2) {
    return true;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
LAB_801771f4:
      iVar1 = FUN_8014d9a4(0x202d);
      if (iVar1 == 1) {
        return true;
      }
      return false;
    }
    if (param_2 < 0) {
      return true;
    }
  }
  else {
    if (8 < param_2) {
      return true;
    }
    if (param_2 < 6) goto LAB_801771f4;
  }
  iVar1 = FUN_8014d9a4(0x202d);
  return iVar1 == 2;
}
