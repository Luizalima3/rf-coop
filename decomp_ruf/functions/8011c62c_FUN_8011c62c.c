// ===== 8011c62c FUN_8011c62c =====

void FUN_8011c62c(double param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_2 + 0x10);
  for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x18); iVar2 = iVar2 + 1) {
    *(float *)(*piVar1 + 0x10) = (float)param_1;
  }
  return;
}
