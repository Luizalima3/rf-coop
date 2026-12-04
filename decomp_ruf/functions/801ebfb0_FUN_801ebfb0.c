// ===== 801ebfb0 FUN_801ebfb0 =====

undefined4 *
FUN_801ebfb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined *puVar2;
  undefined8 extraout_f1;
  
  puVar2 = &DAT_803760f0;
  param_9[1] = 0;
  param_9[3] = &DAT_803760f0;
  param_9[2] = 0;
  piVar1 = (int *)FUN_801ed134(0x68);
  if (piVar1 != (int *)0x0) {
    FUN_801ec130(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,param_10
                 ,puVar2,param_12,param_13,param_14,param_15,param_16);
  }
  *param_9 = piVar1;
  return param_9;
}
