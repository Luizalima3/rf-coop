// ===== 801f7920 FUN_801f7920 =====

undefined4
FUN_801f7920(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar2;
  
  if (DAT_804df11c == DAT_804df120) {
    uVar2 = FUN_801f33e0(-0x7fb21eb4,6);
    FUN_801f42a4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x80),3);
  }
  else {
    FUN_801fa1a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 **)(*(int *)(param_9 + 0x20) + 0xc0),DAT_804df120,param_11,param_12,
                 param_13,param_14,param_15,param_16);
    iVar1 = FUN_801fa240(*(int *)(*(int *)(param_9 + 0x20) + 0xc0));
    if (iVar1 == 0) {
      iVar1 = FUN_801fa254(*(int *)(*(int *)(param_9 + 0x20) + 0xc0));
      if (iVar1 == 0) {
        iVar1 = FUN_801fa268(*(int *)(*(int *)(param_9 + 0x20) + 0xc0));
        if (iVar1 != 0) {
          uVar2 = FUN_801f33e0(-0x7fb21eb4,6);
          FUN_801f42a4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
          FUN_8010a75c(-0x7fb46260,3);
          FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x80),4);
        }
      }
      else {
        FUN_8010a75c(-0x7fb46260,3);
        FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x80),3);
      }
    }
  }
  return 1;
}
