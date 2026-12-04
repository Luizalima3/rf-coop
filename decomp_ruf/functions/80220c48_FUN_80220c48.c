// ===== 80220c48 FUN_80220c48 =====

void FUN_80220c48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = param_9;
  for (iVar3 = 0; iVar3 < *(int *)(param_9 + 0xc); iVar3 = iVar3 + 1) {
    uVar5 = FUN_800fe9bc(*(int **)(iVar4 + 0x2c));
    iVar1 = FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(uint *)(param_9 + 0x47c),extraout_r4,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar5 = FUN_801ed110(iVar1,*(undefined4 *)(iVar4 + 0x84));
    piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(uint *)(param_9 + 0x47c),extraout_r4_00,param_11,param_12,
                                 param_13,param_14,param_15,param_16);
    FUN_801ec6bc(piVar2,*(int **)(iVar4 + 0x80));
    iVar4 = iVar4 + 0x5c;
  }
  return;
}
