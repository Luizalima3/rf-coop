// ===== 8025879c FUN_8025879c =====

int FUN_8025879c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = param_1[9] - param_1[7];
  if (iVar1 != 0) {
    param_1[10] = iVar1;
    iVar1 = (*(code *)param_1[0x10])(*param_1,param_1[7],param_1 + 10,param_1[0x12]);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1[10];
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1[6] = param_1[6] + param_1[10];
  }
  param_1[9] = param_1[7];
  param_1[10] = param_1[8] - (param_1[6] & param_1[0xb]);
  param_1[0xd] = param_1[6];
  return 0;
}
