// ===== 8012f57c FUN_8012f57c =====

void FUN_8012f57c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80574344;
  uVar1 = FUN_80059c9c((double)FLOAT_80574340,dVar2);
  uVar1 = FUN_801309d0(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80119c70(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x900),
               extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
