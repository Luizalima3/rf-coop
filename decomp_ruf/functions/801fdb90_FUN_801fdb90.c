// ===== 801fdb90 FUN_801fdb90 =====

void FUN_801fdb90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  piVar3 = (int *)(param_9 + 0x28);
  iVar2 = 0;
  do {
    param_1 = FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 3;
    param_10 = extraout_r4;
  } while (iVar2 < 5);
  uVar4 = FUN_801e64d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x9e0,extraout_r4,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  uVar1 = extraout_r4_00;
  if (*(int *)(param_9 + 0x9dc) != 0) {
    uVar4 = FUN_801f87a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x9dc),extraout_r4_00,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar1 = extraout_r4_01;
  }
  FUN_801309d0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x10c,uVar1,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
