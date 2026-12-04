// ===== 801f78c4 FUN_801f78c4 =====

void FUN_801f78c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  
  if (*(int *)(param_9 + 0xc0) == 0) {
    *(undefined4 *)(param_9 + 0xc0) = DAT_805712a0;
    piVar1 = (int *)FUN_801f45ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 -0x7fb21eb4,0x804e0000,param_11,param_12,param_13,param_14,param_15
                                 ,param_16);
    FUN_801fa32c(*(undefined4 **)(param_9 + 0xc0),piVar1);
    FUN_801fa228(*(int **)(param_9 + 0xc0));
  }
  return;
}
