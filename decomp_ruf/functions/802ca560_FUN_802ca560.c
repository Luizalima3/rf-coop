// ===== 802ca560 FUN_802ca560 =====

void FUN_802ca560(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int *param_12)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 extraout_f1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_9 + 4) + 0x28))();
  uVar2 = (**(code **)(*piVar1 + 100))();
  if (param_11 == 1) {
    FUN_802c75e4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 8),uVar2,param_12);
  }
  else if (param_11 < 1) {
    if ((-1 < param_11) && ((param_12[4] & 0x800U) != 0)) {
      FUN_802c8ed4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  else if (param_11 < 3) {
    FUN_802c8414(*(int **)(param_9 + 8));
  }
  return;
}
