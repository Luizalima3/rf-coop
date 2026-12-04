// ===== 802d7a8c FUN_802d7a8c =====

int * FUN_802d7a8c(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_2;
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *param_3 = iVar1;
  param_3[1] = (int)puVar2;
  *(int **)(iVar1 + 4) = param_3;
  *puVar2 = param_3;
  *param_1 = *param_1 + 1;
  return param_3;
}
