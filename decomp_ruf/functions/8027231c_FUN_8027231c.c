// ===== 8027231c FUN_8027231c =====

void FUN_8027231c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,uint *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_802550d4((int)param_10);
  if (iVar1 == 0) {
    FUN_8025bd34(param_9,(uint *)&DAT_80570c48);
  }
  else if (*(char *)param_10 == '/') {
    FUN_8025bd34(param_9,param_10);
    iVar1 = FUN_802550d4((int)param_9);
    if (((iVar1 != 0) && (*(char *)((int)param_9 + iVar1 + -1) == '/')) && (iVar1 != 1)) {
      *(undefined1 *)((int)param_9 + iVar1 + -1) = 0;
    }
  }
  else {
    FUN_80271fdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (uint *)&DAT_8038f580,(char *)param_10,param_12,param_13,param_14,param_15,param_16
                );
  }
  return;
}
