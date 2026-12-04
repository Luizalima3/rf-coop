// ===== 80174f78 FUN_80174f78 =====

undefined4
FUN_80174f78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = *(int **)(param_9 + 0x11c);
  if (piVar1 != (int *)0x0) {
    param_11 = 5;
    param_1 = (**(code **)(*piVar1 + 0x7c))(piVar1,param_9);
  }
  uVar3 = *(uint *)(param_9 + 0x130);
  iVar2 = FUN_800dacf8(param_9,uVar3);
  if (iVar2 == -1) {
    FUN_800dad3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8014d968(*(uint *)(param_9 + 0x130));
  }
  else if (iVar2 == 0) {
    FUN_800dad3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return 0;
}
