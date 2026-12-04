// ===== 8030af24 FUN_8030af24 =====

int FUN_8030af24(int *param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  FUN_8022c2b0();
  if (param_1[6] == 0) {
    FUN_8022c2d8();
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[7];
    FUN_8022c2d8();
    iVar1 = iVar1 + -4;
  }
  if (iVar1 == 0) {
    FUN_8022c2b0();
    if (param_1[3] == 0) {
      FUN_8022c2d8();
      iVar1 = 0;
    }
    else {
      iVar1 = param_1[4];
      FUN_8022c2d8();
      iVar1 = iVar1 + -4;
    }
    if (iVar1 == 0) {
      FUN_8022c2b0();
      if (*param_1 == 0) {
        FUN_8022c2d8();
        iVar1 = 0;
      }
      else {
        iVar1 = param_1[1];
        FUN_8022c2d8();
        iVar1 = iVar1 + -4;
      }
      if (iVar1 == 0) {
        FUN_8022c2d8();
        iVar1 = 0;
      }
      else {
        FUN_8022c2d8();
      }
    }
    else {
      FUN_8022c2d8();
    }
  }
  else {
    FUN_8022c2d8();
  }
  return iVar1;
}
