// ===== 801ffb74 FUN_801ffb74 =====

void FUN_801ffb74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_9 + 0x1c);
  FUN_80119fb0(iVar1 + 0x44,*(int *)(iVar1 + 0x430),0);
  *(undefined4 *)(iVar1 + 0x42c) = 0;
  iVar1 = *(int *)(param_9 + 0x1c);
  iVar3 = *(int *)(iVar1 + 0x42c);
  FUN_80119fb0(iVar1 + 0x44,0,iVar3);
  *(undefined4 *)(iVar1 + 0x430) = 0;
  uVar4 = FUN_800f95b4();
  if (*(int **)(param_9 + 0x68) != (int *)0x0) {
    FUN_80200d38(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x68),extraout_r4,iVar3,param_12,param_13,param_14,param_15,
                 param_16);
  }
  iVar1 = *(int *)(param_9 + 0x1c);
  uVar4 = FUN_8014b838(iVar1 + 0x44c,(uint)DAT_80499240);
  uVar2 = extraout_r4_00;
  if (*(int *)(param_9 + 0x68) != 0) {
    uVar4 = (**(code **)(*(int *)(*(int *)(param_9 + 0x68) + 0x28) + 0x18))();
    uVar2 = extraout_r4_01;
  }
  if (*(int *)(param_9 + 0x28) != 0) {
    FUN_802013e8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x28),uVar2,iVar1,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
