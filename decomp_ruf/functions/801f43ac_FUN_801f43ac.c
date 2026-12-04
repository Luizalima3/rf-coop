// ===== 801f43ac FUN_801f43ac =====

undefined4
FUN_801f43ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_801f4324(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) == 0)) && (iVar1 = FUN_801f4704(iVar1), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
