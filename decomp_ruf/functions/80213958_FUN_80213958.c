// ===== 80213958 FUN_80213958 =====

void FUN_80213958(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  int iVar3;
  
  uVar2 = 0;
  *param_9 = '\0';
  if (*(int *)(param_9 + 0x58) != 0) {
    pcVar1 = param_9;
    for (iVar3 = 1; iVar3 < **(int **)(param_9 + 0x4ec); iVar3 = iVar3 + 1) {
      param_1 = FUN_8021a0bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(char **)(pcVar1 + 100),uVar2,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      uVar2 = extraout_r4;
      pcVar1 = pcVar1 + 4;
    }
    FUN_80213cac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
