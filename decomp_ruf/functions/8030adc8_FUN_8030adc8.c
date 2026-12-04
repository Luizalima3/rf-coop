// ===== 8030adc8 FUN_8030adc8 =====

int FUN_8030adc8(int *param_1)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20 [4];
  
  FUN_8022c2b0();
  FUN_8022c2b0();
  if (param_1[6] == 0) {
    FUN_8022c2d8();
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[7];
    local_20[0] = iVar1;
    FUN_802deab0(param_1 + 6,local_20);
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
      local_24 = iVar1;
      FUN_802deab0(param_1 + 3,&local_24);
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
        local_28 = iVar1;
        FUN_802deab0(param_1,&local_28);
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
