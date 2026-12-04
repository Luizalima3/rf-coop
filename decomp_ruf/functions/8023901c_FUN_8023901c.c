// ===== 8023901c FUN_8023901c =====

undefined4
FUN_8023901c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 uVar1;
  
  param_9[2] = 0xe;
  param_9[6] = param_10;
  param_9[5] = 0x20;
  param_9[8] = 0;
  param_9[10] = param_11;
  if (DAT_80570ad4 != 0) {
    FUN_8022770c(param_9[6],param_9[5]);
  }
  FUN_8022c2b0();
  param_9[3] = 2;
  uVar1 = FUN_80239adc(2,param_9);
  if ((DAT_80571650 == 0) && (DAT_805715c4 == 0)) {
    FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8022c2d8();
  return uVar1;
}
