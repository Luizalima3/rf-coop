// ===== 8019387c FUN_8019387c =====

void FUN_8019387c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  int iVar3;
  undefined8 uVar4;
  
  if (*(int **)(param_9 + 0xc) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0xc),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_80193af8(param_9,*(int *)(*(int *)(param_9 + 0x14) + 0x1a8));
  iVar3 = *(int *)(param_9 + 0x14);
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = *(int *)(param_9 + 0x16c) * *(int *)(iVar3 + 0x1a8);
  }
  FUN_80193ba4(param_9,iVar1);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    FUN_801e6354(param_9 + 0xf8,9);
    uVar4 = FUN_801e6354(param_9 + 0x84,8);
    uVar2 = extraout_r4_00;
  }
  else {
    FUN_801e6354(param_9 + 0xf8,1);
    uVar4 = FUN_801e6354(param_9 + 0x84,0);
    uVar2 = extraout_r4;
  }
  uVar4 = FUN_801e6364(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x84,
                       uVar2,iVar3,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_801e6364(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xf8,
                       extraout_r4_01,iVar3,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_800fec80(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x7c),extraout_r4_02,iVar3,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_800fec80(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x80),extraout_r4_03,iVar3,param_12,param_13,param_14,param_15,
               param_16);
  FUN_800f857c((int *)(param_9 + 0x30),1);
  return;
}
