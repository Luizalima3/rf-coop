// ===== 801fda5c FUN_801fda5c =====

void FUN_801fda5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar2 = 0;
  iVar3 = param_9;
  do {
    if (*(int **)(iVar3 + 0x14) != (int *)0x0) {
      param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(iVar3 + 0x14),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 5);
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = FUN_801e6354(param_9 + 0x9e0,8);
    uVar1 = extraout_r4_01;
  }
  else {
    uVar4 = FUN_801e6354(param_9 + 0x9e0,0);
    uVar1 = extraout_r4_00;
  }
  uVar4 = FUN_801e6364(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x9e0
                       ,uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_801f41c0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = 1;
  FUN_800f857c((int *)(param_9 + 0xd0),1);
  FUN_80130830(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x10c,uVar1,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
