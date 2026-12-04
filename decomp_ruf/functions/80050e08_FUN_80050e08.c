// ===== 80050e08 FUN_80050e08 =====

void FUN_80050e08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  if (param_12 == (undefined4 *)0x0) {
    uVar1 = 0;
    DAT_803c8640 = 0;
    DAT_803c8644 = 0xffffffff;
    DAT_803c8648 = 0;
    DAT_803c864c = 0;
  }
  else {
    uVar1 = 0x803d0000;
    DAT_803c864c = param_12[3];
    param_16 = param_12[2];
    param_15 = param_12[1];
    DAT_803c8640 = *param_12;
    DAT_803c8644 = param_15;
    DAT_803c8648 = param_16;
  }
  FUN_80051054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xffffffff,0,
               param_10,param_11,uVar1,param_15,param_16);
  return;
}
