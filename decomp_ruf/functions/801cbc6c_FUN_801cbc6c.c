// ===== 801cbc6c FUN_801cbc6c =====

undefined4
FUN_801cbc6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  
  iVar1 = FUN_801cbb88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(param_9 + 0x1c),*(int *)(*(int *)(param_9 + 0x20) + 0x2b8));
  if (iVar1 != 0) {
    FUN_801cc164(*(int *)(param_9 + 0x1c),*(int *)(*(int *)(param_9 + 0x20) + 0x2b8));
    FUN_801cbd84(*(int *)(param_9 + 0x1c),(*(int **)(param_9 + 0x20))[0xae],
                 **(int **)(param_9 + 0x20));
    FUN_8011e5a0((undefined4 *)(*(int *)(param_9 + 0x20) + 4),1);
  }
  return 1;
}
