// ===== 801f9258 FUN_801f9258 =====

undefined4
FUN_801f9258(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,uint *param_11)

{
  int iVar1;
  uint uVar2;
  
  if (param_10 == 0x18e) {
    iVar1 = FUN_80097da4();
    iVar1 = FUN_800abc3c(*(int *)(iVar1 + 0x4c));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_801f8ffc((double)FLOAT_80576654,param_2,param_3,param_4,param_5,param_6,param_7,
                         param_8,(int *)(param_9 + 0x24),*param_11);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_80097da4();
    FUN_800abca8(*(int *)(iVar1 + 0x4c));
  }
  else if (param_10 < 0x18e) {
    if (param_10 == 0xfd) {
      iVar1 = FUN_80097da4();
      iVar1 = FUN_800abc3c(*(int *)(iVar1 + 0x4c));
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_801f90a4((double)FLOAT_80576654,(int *)(param_9 + 0xc));
      uVar2 = FUN_801f90a4((double)FLOAT_80576654,(int *)(param_9 + 0x24));
      if (iVar1 != 0 || (uVar2 & 0xffff) != 0) {
        return 1;
      }
      iVar1 = FUN_80097da4();
      FUN_800abca8(*(int *)(iVar1 + 0x4c));
    }
    else if (param_10 < 0xfd) {
      if (param_10 < 0xfc) {
        return 2;
      }
      iVar1 = FUN_80097da4();
      iVar1 = FUN_800abc3c(*(int *)(iVar1 + 0x4c));
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_801f8ffc((double)FLOAT_80576654,param_2,param_3,param_4,param_5,param_6,param_7,
                           param_8,(int *)(param_9 + 0xc),*param_11);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = FUN_80097da4();
      FUN_800abca8(*(int *)(iVar1 + 0x4c));
    }
    else {
      if (param_10 < 0x18d) {
        return 2;
      }
      iVar1 = FUN_80097da4();
      iVar1 = FUN_800abc3c(*(int *)(iVar1 + 0x4c));
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_801f8ffc((double)FLOAT_80576654,param_2,param_3,param_4,param_5,param_6,param_7,
                           param_8,(int *)(param_9 + 0xc),*param_11);
      uVar2 = FUN_801f8ffc((double)FLOAT_80576654,param_2,param_3,param_4,param_5,param_6,param_7,
                           param_8,(int *)(param_9 + 0x24),param_11[1]);
      if (iVar1 != 0 || (uVar2 & 0xffff) != 0) {
        return 1;
      }
      iVar1 = FUN_80097da4();
      FUN_800abca8(*(int *)(iVar1 + 0x4c));
    }
  }
  else if (param_10 == 0x219) {
    iVar1 = FUN_80097da4();
    iVar1 = FUN_800abc3c(*(int *)(iVar1 + 0x4c));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_801f8ffc((double)((float)((double)CONCAT44(0x43300000,param_11[1] ^ 0x80000000) -
                                         DOUBLE_80576668) / FLOAT_80576670),DOUBLE_80576668,param_3,
                         param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x24),*param_11);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_80097da4();
    FUN_800abca8(*(int *)(iVar1 + 0x4c));
  }
  else if (param_10 < 0x219) {
    if (399 < param_10) {
      return 2;
    }
    iVar1 = FUN_80097da4();
    iVar1 = FUN_800abc3c(*(int *)(iVar1 + 0x4c));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_801f90a4((double)FLOAT_80576654,(int *)(param_9 + 0x24));
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_80097da4();
    FUN_800abca8(*(int *)(iVar1 + 0x4c));
  }
  else {
    if (0x21a < param_10) {
      return 2;
    }
    iVar1 = FUN_80097da4();
    iVar1 = FUN_800abc3c(*(int *)(iVar1 + 0x4c));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_801f90a4((double)((float)((double)CONCAT44(0x43300000,*param_11 ^ 0x80000000) -
                                         DOUBLE_80576668) / FLOAT_80576670),(int *)(param_9 + 0x24))
    ;
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_80097da4();
    FUN_800abca8(*(int *)(iVar1 + 0x4c));
  }
  return 0;
}
