// ===== 801f7264 FUN_801f7264 =====

undefined4
FUN_801f7264(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  
  iVar1 = (**(code **)(*(int *)(*(int *)(param_9 + 0x24) + 0x28) + 0x2c))();
  *(int *)(param_9 + 0x28) = iVar1;
  iVar2 = FUN_801fa27c(*(int *)(*(int *)(param_9 + 0x24) + 0xc0),0);
  if (iVar2 != 0) {
    FUN_801e63e8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0xe4);
  }
  iVar2 = FUN_801fa27c(*(int *)(*(int *)(param_9 + 0x24) + 0xc0),1);
  uVar5 = extraout_f1_00;
  if (iVar2 != 0) {
    uVar5 = FUN_801e63e8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x1c) + 0x158);
  }
  uVar3 = FUN_801f1144(*(int *)(param_9 + 0x1c) + 0xec);
  if (uVar3 != 0) {
    uVar5 = FUN_801e6438(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x1c) + 0xe4);
  }
  uVar3 = FUN_801f1144(*(int *)(param_9 + 0x1c) + 0x160);
  if (uVar3 != 0) {
    FUN_801e6438(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x158);
  }
  iVar2 = FUN_801fa2ac(*(int *)(*(int *)(param_9 + 0x24) + 0xc0));
  if ((iVar2 != 0) || (bVar4 = FUN_801fa2ec(*(int **)(*(int *)(param_9 + 0x24) + 0xc0)), bVar4)) {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x274,0x19);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x2ac,0x19);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x2e4,0x19);
  }
  else {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x274,0x1a);
    FUN_8020f178(*(int *)(param_9 + 0x1c) + 0x274,0);
    FUN_8020f164(*(int *)(param_9 + 0x1c) + 0x274,7);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x2ac,0x1a);
    FUN_8020f178(*(int *)(param_9 + 0x1c) + 0x2ac,5);
    FUN_8020f164(*(int *)(param_9 + 0x1c) + 0x2ac,0);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x2e4,0x19);
  }
  if (iVar1 == 0) {
    if (DAT_804df11c == DAT_804df120) {
      return 0;
    }
    iVar1 = FUN_8012aafc();
    *(undefined4 *)(iVar1 + 0x3f0) = 1;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x44),2);
  }
  return 1;
}
