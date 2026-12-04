// ===== 801d4110 FUN_801d4110 =====

void FUN_801d4110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  if (-1 < (int)(param_9[0x52] << 1 | (uint)param_9[0x52] >> 0x1f)) {
    uVar1 = FUN_801d4884(param_9);
    FUN_801d530c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x360,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    param_9[0x33f] = 0;
    param_9[0x35f] = param_9[0x35f] + 1;
  }
  return;
}
