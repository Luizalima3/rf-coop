// ===== 80221ad4 FUN_80221ad4 =====

void FUN_80221ad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x636);
  *param_9 = (int)piVar1;
  uVar2 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80163f48(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 2,*param_9,
               &DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  return;
}
