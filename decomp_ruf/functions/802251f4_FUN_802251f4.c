// ===== 802251f4 FUN_802251f4 =====

void FUN_802251f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  iVar1 = iRam000000c0 + -0x80000000;
  uVar2 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_DBExceptionDestination_803790c8,iRam000000c0,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_fffffff8);
  FUN_80228228(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,extraout_r4,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_802250a8();
  return;
}
