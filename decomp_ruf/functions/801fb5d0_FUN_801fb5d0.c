// ===== 801fb5d0 FUN_801fb5d0 =====

void FUN_801fb5d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  piVar2 = (int *)(param_9 + 0x28);
  iVar1 = 0;
  iVar3 = param_9;
  do {
    if ((*(byte *)(*(int *)(*(int *)(iVar3 + 0x14) + 0x10) + 0xbb) & 1) != 0) {
      param_1 = FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_r4;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 3;
    iVar3 = iVar3 + 4;
  } while (iVar1 < 5);
  uVar4 = FUN_801e64d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x120,param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  uVar4 = FUN_801e64d0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x194
                       ,extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_801e64d0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x208
                       ,extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(int *)(param_9 + 0xd4) != 0) {
    FUN_801f87a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0xd4),extraout_r4_02,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return;
}
