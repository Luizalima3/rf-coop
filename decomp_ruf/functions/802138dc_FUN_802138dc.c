// ===== 802138dc FUN_802138dc =====

void FUN_802138dc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  int iVar2;
  
  if (*(int *)(param_9 + 0x58) != 0) {
    iVar1 = param_9;
    for (iVar2 = 1; iVar2 < **(int **)(param_9 + 0x4ec); iVar2 = iVar2 + 1) {
      if (**(char **)(iVar1 + 100) != '\0') {
        param_1 = FUN_80219ba0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)*(char **)(iVar1 + 100),param_10,param_11,param_12,param_13,
                               param_14,param_15,param_16);
        param_10 = extraout_r4;
      }
      iVar1 = iVar1 + 4;
    }
  }
  return;
}
