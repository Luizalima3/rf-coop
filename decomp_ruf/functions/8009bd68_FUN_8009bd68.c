// ===== 8009bd68 FUN_8009bd68 =====

undefined4 FUN_8009bd68(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) ||
     (((iVar1 = param_1[0x16], iVar1 != 0 && (iVar1 != 1)) && (iVar1 != 5)))) {
    uVar2 = 0;
  }
  else {
    if (*param_1 == 0) {
      *(int *)(param_1[3] + 0x4c) = param_1[1];
    }
    else {
      *(int *)(*param_1 + 4) = param_1[1];
    }
    if ((int *)param_1[1] != (int *)0x0) {
      *(int *)param_1[1] = *param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
    FUN_8009c068(param_1[3],param_1);
    uVar2 = 1;
  }
  return uVar2;
}
