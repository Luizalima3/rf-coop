// ===== 801e6e88 FUN_801e6e88 =====

void FUN_801e6e88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80152200(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800bca34(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb79258,param_9);
  (&DAT_8048645c)[param_9[0x54]] = (&DAT_8048645c)[param_9[0x54]] | 4;
  param_9[0x52] = param_9[0x52] | 0x80000000;
  DAT_8057118c = DAT_8057118c & 0xfffdffff;
  return;
}
