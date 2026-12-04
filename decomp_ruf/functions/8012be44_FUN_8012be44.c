// ===== 8012be44 FUN_8012be44 =====

undefined4
FUN_8012be44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined8 uVar4;
  
  iVar1 = FUN_8012c2ec(param_9);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar3 = 1;
    uVar2 = FUN_800f857c((int *)(param_9 + 0x5c),1);
    uVar4 = FUN_80119f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x98),uVar3,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar3 = extraout_r4;
    if (*(int **)(param_9 + 0x44) != (int *)0x0) {
      uVar4 = FUN_800fec80(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,param_14
                           ,param_15,param_16);
      uVar3 = extraout_r4_00;
    }
    if (0 < *(int *)(param_9 + 0x7ec)) {
      uVar4 = FUN_8012c6b4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x54),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar4 = FUN_8012ceb4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x58),extraout_r4_01,param_11,param_12,param_13,
                           param_14,param_15,param_16);
      uVar3 = extraout_r4_02;
      if ((*(int *)(param_9 + 0x58) != 0) && (*(int *)(param_9 + 0x54) != 0)) {
        iVar1 = FUN_8012d6e0(*(int *)(param_9 + 0x58));
        uVar4 = FUN_8012c8b4(*(int *)(param_9 + 0x54),iVar1);
        uVar3 = extraout_r4_03;
      }
    }
    uVar4 = FUN_80190ff8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x61c,uVar3,param_11,param_12,param_13,param_14,param_15,param_16
                        );
    uVar4 = FUN_8014b36c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x4a0,extraout_r4_04,param_11,param_12,param_13,param_14,param_15
                         ,param_16);
    uVar4 = FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x7f4),extraout_r4_05,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar4 = FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x82c),extraout_r4_06,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x864),extraout_r4_07,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_80103018();
    (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  }
  return uVar2;
}
