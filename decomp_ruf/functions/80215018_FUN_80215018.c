// ===== 80215018 FUN_80215018 =====

void FUN_80215018(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  if (*(int *)(param_9 + 0x58) != 0) {
    FUN_80214788(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar2 = FUN_80218648();
    *(undefined4 *)(param_9 + 0xe8) = uVar2;
    uVar4 = extraout_f1;
    iVar1 = param_9;
    for (iVar3 = 1; iVar3 < **(int **)(param_9 + 0x4ec); iVar3 = iVar3 + 1) {
      if (**(char **)(iVar1 + 100) != '\0') {
        uVar4 = FUN_8021a544(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(char **)(iVar1 + 100),*(int *)(param_9 + 0xe8),0,param_12,param_13,
                             param_14,param_15,param_16);
      }
      iVar1 = iVar1 + 4;
    }
  }
  return;
}
