// ===== 801beec8 FUN_801beec8 =====

void FUN_801beec8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x3c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  if (*(int *)(param_9 + 0x9c) != 0) {
    *(undefined4 *)(param_9 + 0x9c) = 0;
  }
  if (*(int *)(param_9 + 0xa0) != 0) {
    *(undefined4 *)(param_9 + 0xa0) = 0;
  }
  iVar1 = *(int *)(param_9 + 0x14c);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_9 + 0x14c) = 0;
  }
  return;
}
