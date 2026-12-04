// ===== 8010ca04 FUN_8010ca04 =====

void FUN_8010ca04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 short *param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 unaff_r30;
  
  uVar1 = FUN_8025e640(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                       param_11,(ushort *)&DAT_805707b8,param_10,param_13,param_14,param_15,param_16
                       ,unaff_r30);
  if (uVar1 < param_11) {
    param_11 = uVar1;
  }
  param_9[param_11] = 0;
  for (; *param_9 != 0; param_9 = param_9 + 1) {
    *param_9 = *param_9 + -0x120;
  }
  return;
}
