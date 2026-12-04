// ===== 8026add4 FUN_8026add4 =====

void FUN_8026add4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 extraout_f1;
  undefined8 uVar1;
  
  DAT_80502c98 = FUN_80266524();
  if (DAT_80502c98 == 0) {
    uVar1 = FUN_802664d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                         &DAT_80500000,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_802661b8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  DAT_80502c98 = FUN_80266500();
  return;
}
