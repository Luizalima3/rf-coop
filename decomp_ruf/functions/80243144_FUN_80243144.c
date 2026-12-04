// ===== 80243144 FUN_80243144 =====

void FUN_80243144(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  if (DAT_805717e0 == 0) {
    FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b68,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_fffffff8);
    FUN_802432a8();
    FUN_80245f38();
    FUN_802454c0();
    FUN_80243750();
    uVar1 = FUN_80244974();
    FUN_80244e78(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    DAT_805717e0 = 1;
  }
  return;
}
