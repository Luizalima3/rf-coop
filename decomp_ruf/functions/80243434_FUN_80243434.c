// ===== 80243434 FUN_80243434 =====

void FUN_80243434(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = param_1[3];
  if ((int *)(&DAT_804e6380)[iVar1] == (int *)(&DAT_804e6400)[iVar1]) {
    (&DAT_804e6400)[iVar1] = 0;
    (&DAT_804e6380)[iVar1] = 0;
    return;
  }
  if (param_1 == (int *)(&DAT_804e6380)[iVar1]) {
    iVar2 = *param_1;
    (&DAT_804e6380)[iVar1] = iVar2;
    *(undefined4 *)(iVar2 + 4) = 0;
    return;
  }
  if (param_1 == (int *)(&DAT_804e6400)[iVar1]) {
    puVar3 = (undefined4 *)param_1[1];
    (&DAT_804e6400)[iVar1] = puVar3;
    *puVar3 = 0;
    return;
  }
  piVar4 = (int *)param_1[1];
  iVar1 = *param_1;
  *piVar4 = iVar1;
  *(int **)(iVar1 + 4) = piVar4;
  return;
}
