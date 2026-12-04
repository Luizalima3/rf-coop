// ===== 80190c9c FUN_80190c9c =====

int FUN_80190c9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x1cc) = &DAT_803700a8;
    thunk_FUN_801ebec0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801e6158(param_9 + 0xd4,-1);
    FUN_801e6158(param_9 + 0x60,-1);
    FUN_801f0de8(param_9 + 0x10,-1);
    if (0 < param_10) {
      FUN_80040cd4();
    }
  }
  return param_9;
}
