// ===== 801240d4 FUN_801240d4 =====

void FUN_801240d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_80040b64();
  param_9[2] = 1;
  param_9[0x19] = param_9[0x19] + 1;
  uVar2 = FUN_801244cc((int)param_9);
  FUN_80124214(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (uVar1 >> 5 & 1) + 9,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
