// ===== 8023ab98 FUN_8023ab98 =====

undefined4
FUN_8023ab98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,int *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_fffffff8;
  
  DAT_80571678 = 0;
  DAT_804e6024 = DAT_804e6040;
  if (param_10[3] == -0x1142513) {
    if (*param_10 != 0) {
      DAT_80571679 = 1;
      if (DAT_80571698 == '\x01') {
        DAT_80571698 = '\0';
        param_9 = param_9 | 8;
      }
      (*(code *)*param_10)(param_9);
      DAT_80571679 = 0;
    }
  }
  else {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__doTransactionCallback__Error___c_80387a20,param_10,param_10[3],0,param_13,
                 param_14,param_15,param_16,in_stack_fffffff8);
    param_10[3] = -0x1142513;
  }
  *(undefined1 *)(param_10 + 2) = 0;
  return 0;
}
