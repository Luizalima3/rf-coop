// ===== 802e4010 FUN_802e4010 =====

void FUN_802e4010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  uVar4 = FUN_802e3f78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__________________________________8039cbc0,param_10,param_11,param_12,
                       param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  uVar4 = FUN_802e3f78(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_Address__BackChain_LR_save_8039cbe8,extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
  uVar3 = 0;
  do {
    if (param_9 == (undefined4 *)0x0) {
      return;
    }
    if (param_9 == (undefined4 *)0xffffffff) {
      return;
    }
    if (((uint)param_9 & 0x80000000) == 0) {
      return;
    }
    uVar1 = *param_9;
    uVar2 = param_9[1];
    uVar4 = FUN_802e3f78(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__08X___08X__08X_8039cc08,param_9,uVar1,uVar2,param_13,param_14,param_15,
                         param_16,in_stack_ffffffe8);
    uVar4 = FUN_802e3f78(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570f10
                         ,extraout_r4_00,uVar1,uVar2,param_13,param_14,param_15,param_16,
                         in_stack_ffffffe8);
    uVar3 = uVar3 + 1;
    param_9 = (undefined4 *)*param_9;
  } while (uVar3 < 0x10);
  return;
}
