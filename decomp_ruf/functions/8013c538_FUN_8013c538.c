// ===== 8013c538 FUN_8013c538 =====

undefined4
FUN_8013c538(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  
  uVar1 = FUN_8013ae18(*(int *)(param_9 + 0x1c));
  if (uVar1 == 0) {
    uVar2 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
    FUN_8013adc8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),extraout_r4,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  return 1;
}
