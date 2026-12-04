// ===== 8011c0f4 FUN_8011c0f4 =====

void FUN_8011c0f4(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 0xc);
  do {
    if (*param_2 < 0) {
      FUN_8011bb44(piVar1);
    }
    else if (*param_2 == *piVar1) {
      FUN_8011bb44(piVar1);
      return;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 2;
  } while (iVar2 < 8);
  return;
}
