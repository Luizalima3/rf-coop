// ===== 801fb41c FUN_801fb41c =====

void FUN_801fb41c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar2;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (*(int **)(param_9 + 0x70) != (int *)0x0) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 0x70),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    param_10 = extraout_r4;
  }
  iVar3 = 0;
  iVar4 = param_9;
  do {
    if (*(int **)(iVar4 + 0x14) != (int *)0x0) {
      param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(iVar4 + 0x14),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4_00;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 5);
  iVar4 = FUN_801f4324(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if ((iVar4 != 0) && (iVar4 != -8)) {
    FUN_801f49fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = FUN_801e6354(param_9 + 0x120,8);
    uVar2 = extraout_r4_02;
  }
  else {
    uVar5 = FUN_801e6354(param_9 + 0x120,0);
    uVar2 = extraout_r4_01;
  }
  uVar5 = FUN_801e6364(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x120
                       ,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = extraout_r4_03;
  uVar1 = FUN_801f1144(param_9 + 0x19c);
  if (uVar1 != 0) {
    uVar5 = FUN_801e6438(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x194);
    uVar2 = extraout_r4_04;
  }
  uVar1 = FUN_801f1144(param_9 + 0x210);
  if (uVar1 != 0) {
    uVar5 = FUN_801e6438(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x208);
    uVar2 = extraout_r4_05;
  }
  uVar5 = FUN_801e6364(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x194
                       ,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_801e6364(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x208
                       ,extraout_r4_06,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_800f857c((int *)(param_9 + 0xd8),1);
  FUN_800f857c((int *)(param_9 + 0x27c),1);
  FUN_801f0fa0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x78),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}
