// ===== 801f1570 FUN_801f1570 =====

undefined4
FUN_801f1570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_9 + 0x1c);
  iVar1 = FUN_800fe848(*piVar3,(char *)piVar3[0x10],(char *)piVar3[0x11]);
  if (iVar1 == 0) {
    param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0);
  }
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return 1;
}
