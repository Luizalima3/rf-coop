// ===== 801e5c20 FUN_801e5c20 =====

void FUN_801e5c20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar2;
  
  do {
    uVar2 = FUN_80050c04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    uVar2 = FUN_801e5998(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    param_1 = FUN_80050c04(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    param_10 = extraout_r4_00;
    iVar1 = FUN_801e5d2c();
  } while (iVar1 != 0);
  return;
}
