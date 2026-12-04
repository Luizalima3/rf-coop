// ===== 8018895c FUN_8018895c =====

void FUN_8018895c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar2;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined8 uVar3;
  int aiStack_418 [261];
  
  FUN_8007ae84((undefined4 *)(param_9 + 0x110));
  FUN_80119b14(aiStack_418);
  (**(code **)(*(int *)(param_9 + 0x28) + 0xc))(param_9,aiStack_418);
  uVar3 = FUN_801890a4(param_9,*(int *)(param_9 + 0x3dc));
  if (*(int **)(param_9 + 0x34) != (int *)0x0) {
    FUN_800fec80(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x34),extraout_r4,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    FUN_801e6354(param_9 + 0x2d4,9);
    uVar3 = FUN_801e6354(param_9 + 0x348,8);
    uVar2 = extraout_r4_01;
  }
  else {
    FUN_801e6354(param_9 + 0x2d4,1);
    uVar3 = FUN_801e6354(param_9 + 0x348,0);
    uVar2 = extraout_r4_00;
  }
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x2d4
                       ,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x348
                       ,extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_800fec80(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x3cc),extraout_r4_03,param_11,param_12,param_13,param_14
                       ,param_15,param_16);
  uVar3 = FUN_800fec80(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x3d0),extraout_r4_04,param_11,param_12,param_13,param_14
                       ,param_15,param_16);
  uVar1 = FUN_801f1144(param_9 + 0x278);
  if ((uVar1 != 0) && (*(int *)(param_9 + 0x3e4) != 0)) {
    uVar3 = FUN_80188b34(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x3e4) = 0;
  }
  FUN_80119bac(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aiStack_418,-1,param_11
               ,param_12,param_13,param_14,param_15,param_16);
  return;
}
