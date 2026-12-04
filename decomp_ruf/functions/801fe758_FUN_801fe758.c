// ===== 801fe758 FUN_801fe758 =====

void FUN_801fe758(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80130a88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x10c,1,*(int *)(param_9 + 0x1c),param_12,param_13
                       ,param_14,param_15,param_16);
  uVar2 = 1;
  uVar3 = FUN_80130b5c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x10c,0);
  piVar1 = (int *)thunk_FUN_8012aafc();
  FUN_80119edc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,uVar2,param_12
               ,param_13,param_14,param_15,param_16);
  return;
}
