// ===== 801f758c FUN_801f758c =====

void FUN_801f758c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar1 = FUN_80103258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        &DAT_80571250,*(int *)(param_9 + 0x2c),s_Lnk_lPBase_8033c350,param_12,
                        param_13,param_14,param_15,param_16);
  piVar2 = piVar1;
  FUN_801894c8(param_9,0,piVar1);
  uVar3 = FUN_801f0e3c((undefined4 *)(param_9 + 0x30),*(undefined4 *)(param_9 + 0x2c));
  FUN_801f78c4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,piVar1,piVar2,
               param_12,param_13,param_14,param_15,param_16);
  return;
}
