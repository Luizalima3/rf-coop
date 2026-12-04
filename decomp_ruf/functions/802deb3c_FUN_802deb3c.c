// ===== 802deb3c FUN_802deb3c =====

void FUN_802deb3c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (*param_1 == 0) {
    return;
  }
  piVar5 = (int *)param_1[1];
  piVar3 = param_1 + 1;
  param_1[2] = (int)piVar3;
  *param_1 = 0;
  param_1[1] = (int)piVar3;
  while (piVar5 != piVar3) {
    piVar1 = (int *)*piVar5;
    *piVar5 = 0;
    piVar5[1] = 0;
    iVar2 = param_1[1];
    puVar4 = *(undefined4 **)(iVar2 + 4);
    *piVar5 = iVar2;
    piVar5[1] = (int)puVar4;
    *(int **)(iVar2 + 4) = piVar5;
    *puVar4 = piVar5;
    *param_1 = *param_1 + 1;
    piVar5 = piVar1;
  }
  return;
}
