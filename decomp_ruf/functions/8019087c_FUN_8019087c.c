// ===== 8019087c FUN_8019087c =====

void FUN_8019087c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_9 + 0xc4) != 0) {
    if (*(int **)(param_9 + 0xc) != (int *)0x0) {
      param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(param_9 + 0xc),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
    }
    uVar2 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x18),1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    FUN_801f0fa0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x70),1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar1 = FUN_801f1144(param_9 + 0x18);
    if (uVar1 != 0) {
      FUN_801f100c((int *)(param_9 + 0x18),-0x7fcc53ca);
      FUN_801f10b8(param_9 + 0x18,0);
    }
    uVar1 = FUN_801f1144(param_9 + 0x70);
    if (uVar1 != 0) {
      FUN_801f100c((int *)(param_9 + 0x70),-0x7fcc53ca);
      FUN_801f10b8(param_9 + 0x70,0);
    }
  }
  return;
}
