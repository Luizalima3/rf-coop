// ===== 801bf64c FUN_801bf64c =====

void FUN_801bf64c(int param_1,int param_2)

{
  int *piVar1;
  int local_18 [3];
  
  local_18[0] = DAT_80575c68;
  local_18[1] = DAT_80575c6c;
  FUN_801f100c((int *)(param_1 + 0x48),local_18[param_2]);
  FUN_801f10b8(param_1 + 0x48,0);
  if (*(int *)(param_1 + param_2 * 4 + 0x9c) != 0) {
    piVar1 = (int *)(param_1 + param_2 * 0x50 + 0xa4);
    FUN_801f100c(piVar1,-0x7fcc45e2);
    FUN_801f10d8((int)piVar1);
  }
  if (*(int *)(param_1 + (1 - param_2) * 4 + 0x9c) != 0) {
    piVar1 = (int *)(param_1 + (1 - param_2) * 0x50 + 0xa4);
    FUN_801f100c(piVar1,-0x7fcc45db);
    FUN_801f10d8((int)piVar1);
  }
  *(int *)(param_1 + 0x98) = param_2;
  return;
}
