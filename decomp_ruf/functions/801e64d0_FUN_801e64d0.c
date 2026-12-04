// ===== 801e64d0 FUN_801e64d0 =====

void FUN_801e64d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar4;
  
  iVar1 = FUN_801e635c(param_9);
  if ((iVar1 != 0) && (*(int *)(param_9 + 0x6c) != 0)) {
    if (*(int *)(param_9 + 0x70) == 1) {
      param_1 = FUN_801f10a4((undefined4 *)(param_9 + 8));
      param_10 = extraout_r4;
    }
    iVar1 = *(int *)(param_9 + 100);
    if (-1 < iVar1) {
      iVar2 = FUN_801ebe1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(uint *)(param_9 + 0x60),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar4 = FUN_801ed110(iVar2,iVar1);
      piVar3 = (int *)FUN_801ebe1c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   *(uint *)(param_9 + 0x60),extraout_r4_00,param_11,param_12,
                                   param_13,param_14,param_15,param_16);
      FUN_801ec6bc(piVar3,*(int **)(param_9 + 0x5c));
    }
    if (*(int *)(param_9 + 0x70) == 0) {
      FUN_801f10a4((undefined4 *)(param_9 + 8));
    }
  }
  return;
}
