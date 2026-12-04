// ===== 80213cac FUN_80213cac =====

void FUN_80213cac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80213c3c((int)param_9);
  if ((*param_9 != '\0') && (*(char **)(param_9 + 0x84) != (char *)0x0)) {
    FUN_8021a038(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(char **)(param_9 + 0x84),9,0,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
