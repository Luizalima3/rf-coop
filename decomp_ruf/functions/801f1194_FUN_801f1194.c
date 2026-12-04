// ===== 801f1194 FUN_801f1194 =====

void FUN_801f1194(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  piVar2 = *(int **)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*piVar2,(char *)piVar2[0x10],(char *)piVar2[0x11]);
  uVar3 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       **(undefined4 **)(param_9 + 0x1c),1,*(undefined4 **)(param_9 + 0x1c),param_12
                       ,param_13,param_14,param_15,param_16);
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0x4c) != 0) {
    uVar3 = FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if (iVar1 != 0) {
    FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}
