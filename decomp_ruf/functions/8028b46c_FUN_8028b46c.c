// ===== 8028b46c FUN_8028b46c =====

void FUN_8028b46c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*(char *)((int)param_2 + 0x16) == '\0') {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  iVar3 = *param_2;
  if (iVar3 == 0) {
    param_1[2] = param_1[2] - param_2[3];
  }
  else {
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + param_2[3];
  }
  if ((int *)*param_1 == param_2) {
    iVar3 = *param_2;
    *param_1 = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = 0;
    }
    if ((int *)param_1[1] == param_2) {
      param_1[1] = 0;
    }
  }
  else if ((int *)param_1[1] == param_2) {
    puVar2 = (undefined4 *)param_2[1];
    param_1[1] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
    }
  }
  else {
    iVar3 = *param_2;
    if (iVar3 == 0) {
      return;
    }
    if (*(int **)(iVar3 + 4) != param_2) {
      return;
    }
    *(int *)(iVar3 + 4) = param_2[1];
    piVar1 = (int *)param_2[1];
    if (piVar1 == (int *)0x0) {
      return;
    }
    if ((int *)*piVar1 != param_2) {
      return;
    }
    *piVar1 = *param_2;
  }
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = -0x80000000;
  *(undefined1 *)((int)param_2 + 0x16) = 0;
  return;
}
