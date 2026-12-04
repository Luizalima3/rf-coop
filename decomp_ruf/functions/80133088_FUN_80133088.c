// ===== 80133088 FUN_80133088 =====

void FUN_80133088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x450),s_bg_in_8033a2de,(char *)0x0);
  *(int *)(param_9 + 0x20) = iVar1;
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar4 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x870,0x14);
  iVar1 = *(int *)(param_9 + 0x1c);
  if (0 < *(int *)(iVar1 + 0x8f0)) {
    uVar2 = 0;
    *(undefined4 *)(iVar1 + 0x440) = *(undefined4 *)(iVar1 + 0x430);
    *(undefined4 *)(iVar1 + 0x444) = *(undefined4 *)(iVar1 + 0x434);
    FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x450),s_re_in_8033a2e4,(char *)0x0);
    uVar4 = FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = FUN_8013842c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(*(int *)(param_9 + 0x1c) + 0x45c),1,uVar2,param_12,param_13,
                         param_14,param_15,param_16);
    FUN_8013705c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(*(int *)(param_9 + 0x1c) + 0x454),0,uVar2,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x870,0x15);
  }
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x7c8,0);
  FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x838,10);
  iVar1 = *(int *)(param_9 + 0x1c);
  if (0 < *(int *)(iVar1 + 0x8f0)) {
    FUN_80119fb0(iVar1 + 0x48,*(int *)(iVar1 + 0x434),1);
    *(undefined4 *)(iVar1 + 0x430) = 1;
    iVar1 = *(int *)(param_9 + 0x1c);
    FUN_80119fb0(iVar1 + 0x48,0,*(int *)(iVar1 + 0x430));
    *(undefined4 *)(iVar1 + 0x434) = 0;
  }
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar1 = FUN_80132d54(iVar3);
  (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar3 + 0x48);
  return;
}
