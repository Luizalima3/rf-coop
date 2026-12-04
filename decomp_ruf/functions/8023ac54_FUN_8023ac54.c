// ===== 8023ac54 FUN_8023ac54 =====

bool FUN_8023ac54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 in_stack_fffffff8;
  
  iVar1 = FUN_8026f7d8(DAT_80570af0);
  if (iVar1 == 0) {
    DAT_80571685 = 0;
  }
  else {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s__DVDLowFinish__Error__IOS_Close_f_80387a80,param_10,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_fffffff8);
  }
  return iVar1 == 0;
}
