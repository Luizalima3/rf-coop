// ===== 802ad13c FUN_802ad13c =====

void FUN_802ad13c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  int *piVar1;
  undefined8 extraout_f1;
  byte local_18 [16];
  
  local_18[0] = (byte)param_12;
  piVar1 = (int *)FUN_802b13d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(int **)(&DAT_80541244 + (param_10 - 0x40) * 4) = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_802a59d4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (uint)local_18[0],param_10,4,0,param_14,param_15,param_16);
  }
  else {
    *(short *)(piVar1 + 0x1a) = (short)param_10;
    FUN_802ad9f4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                 (ushort *)0xa,(ushort *)local_18,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
