// ===== 8013bccc FUN_8013bccc =====

void FUN_8013bccc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined *puVar2;
  
  if (((*(undefined4 **)(param_9 + 4) != (undefined4 *)0x0) &&
      (FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    *(undefined4 **)(param_9 + 4),0,param_11,param_12,param_13,param_14,param_15,
                    param_16), *(int *)(param_9 + 0xc) != 4)) &&
     (uVar1 = FUN_801f1144(*(int *)(param_9 + 4)), uVar1 != 0)) {
    puVar2 = FUN_8013bdc0(param_9,*(int *)(param_9 + 0xc),0);
    FUN_801f100c(*(int **)(param_9 + 4),(int)puVar2);
    FUN_801f10b8(*(int *)(param_9 + 4),0);
    *(undefined4 *)(param_9 + 8) = *(undefined4 *)(param_9 + 0xc);
    *(undefined4 *)(param_9 + 0xc) = 4;
  }
  return;
}
