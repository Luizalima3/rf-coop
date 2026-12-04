// ===== 80079d8c FUN_80079d8c =====

int FUN_80079d8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,undefined2 param_10)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800794fc((int *)*param_9,param_10);
  if (iVar1 == 0) {
    uVar2 = FUN_8007953c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                         ,&DAT_803369d0);
    iVar1 = FUN_800794fc((int *)*param_9,(short)uVar2);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
