// ===== 8013a780 FUN_8013a780 =====

undefined4
FUN_8013a780(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar3;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  FUN_80103018();
  uVar1 = FUN_800f857c((int *)(param_9 + 0x5b0),1);
  uVar6 = FUN_8013a61c(param_9);
  iVar4 = 0;
  iVar5 = 0;
  uVar3 = extraout_r4;
  do {
    iVar2 = *(int *)(param_9 + iVar5 + 0x44);
    if (iVar2 != 0) {
      uVar6 = FUN_8013b6ec(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar3
                           ,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar3 = extraout_r4_00;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 4);
  iVar4 = 0;
  iVar5 = 0;
  do {
    uVar6 = FUN_8013afe4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + iVar5 + 0x68,uVar3,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x8c;
    uVar3 = extraout_r4_01;
  } while (iVar4 < 2);
  if ((*(uint *)(param_9 + 0x5f0) == (uint)DAT_80492821) &&
     (*(int **)(param_9 + 0x180) != (int *)0x0)) {
    uVar6 = FUN_800fec80(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0x180),extraout_r4_01,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar3 = extraout_r4_02;
  }
  if (*(int *)(param_9 + 0x184) != 0) {
    uVar6 = FUN_801f0fa0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 **)(param_9 + 0x5a0),1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar3 = extraout_r4_03;
  }
  uVar6 = FUN_8013bccc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x54,
                       uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80119f48(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x198),extraout_r4_04,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8013a88c(param_9);
  return uVar1;
}
