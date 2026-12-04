// ===== 801fbde8 FUN_801fbde8 =====

undefined4
FUN_801fbde8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar3 = *(int *)(param_9 + 0x1c);
  uVar1 = FUN_801f1144(iVar3 + 0x78);
  if (uVar1 != 0) {
    iVar2 = FUN_801f4450(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4
                         ,iVar3,param_11,param_12,param_13,param_14,param_15,param_16);
    if (iVar2 == 0) {
      uVar5 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x27c),4);
      uVar4 = extraout_r4_00;
    }
    else {
      FUN_801f44a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,iVar3
                   ,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar5 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x27c),3);
      uVar4 = extraout_r4;
    }
    FUN_801fb99c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),uVar4,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  return 1;
}
