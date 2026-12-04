// ===== 801bf570 FUN_801bf570 =====

void FUN_801bf570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x48),1,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  puVar2 = (undefined4 *)(param_9 + 0xa4);
  iVar1 = 0;
  do {
    if (*(int *)(param_9 + 0x9c) != 0) {
      uVar3 = FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,1,
                           param_11,param_12,param_13,param_14,param_15,param_16);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x14;
    param_9 = param_9 + 4;
  } while (iVar1 < 2);
  return;
}
