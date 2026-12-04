// ===== 8014a9cc FUN_8014a9cc =====

undefined4
FUN_8014a9cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  
  if (DAT_805712d0 == (int *)0x0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712d0 = (int *)FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8,piVar1,0x101,1,0,0xffffffff);
    iVar2 = 0;
    piVar1 = DAT_805712d0 + *DAT_805712d0 * 0xc1 + 1;
    for (iVar3 = 0; iVar3 < *DAT_805712d0; iVar3 = iVar3 + 1) {
      *(int **)((int)DAT_805712d0 + iVar2 + 0x74) = piVar1;
      for (; *(short *)piVar1 != 0; piVar1 = (int *)((int)piVar1 + 2)) {
      }
      for (; *(short *)piVar1 == 0; piVar1 = (int *)((int)piVar1 + 2)) {
      }
      iVar2 = iVar2 + 0x304;
    }
    DAT_805712e8 = DAT_805712d0;
    param_1 = extraout_f1;
  }
  if (DAT_805712d4 == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712d4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x102,1,0,0xffffffff);
    param_1 = extraout_f1_00;
    DAT_805712ec = DAT_805712d4;
  }
  if (DAT_805712d8 == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712d8 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x103,1,0,0xffffffff);
    param_1 = extraout_f1_01;
    DAT_805712f0 = DAT_805712d8;
  }
  if (DAT_805712dc == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712dc = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x104,1,0,0xffffffff);
    param_1 = extraout_f1_02;
    DAT_805712f4 = DAT_805712dc;
  }
  if (DAT_805712e0 == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712e0 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x105,1,0,0xffffffff);
    param_1 = extraout_f1_03;
    DAT_805712f8 = DAT_805712e0;
  }
  if (DAT_805712e4 == 0) {
    if (param_9 != 0) {
      return 0;
    }
    piVar1 = (int *)FUN_800545e4();
    DAT_805712e4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar1,0x100,1,0,0xffffffff);
    DAT_805712fc = DAT_805712e4;
  }
  return 1;
}
