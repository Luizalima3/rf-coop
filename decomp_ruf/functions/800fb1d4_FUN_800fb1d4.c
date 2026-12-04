// ===== 800fb1d4 FUN_800fb1d4 =====

void FUN_800fb1d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  int iVar2;
  undefined8 uVar3;
  
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x434) = 1;
  iVar1 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(param_9 + 0x1288) = 1;
  FUN_80119fb0(iVar1 + 0x44,*(int *)(iVar1 + 0x430),1);
  *(undefined4 *)(iVar1 + 0x42c) = 1;
  iVar1 = *(int *)(param_9 + 0x1c);
  iVar2 = *(int *)(iVar1 + 0x42c);
  uVar3 = FUN_80119fb0(iVar1 + 0x44,0,iVar2);
  *(undefined4 *)(iVar1 + 0x430) = 0;
  if (*(int **)(param_9 + 0x28) != (int *)0x0) {
    FUN_80185a10(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x28),extraout_r4,iVar2,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_800fa8b4(param_9);
  return;
}
