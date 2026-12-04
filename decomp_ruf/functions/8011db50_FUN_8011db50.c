// ===== 8011db50 FUN_8011db50 =====

undefined4 FUN_8011db50(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_8011d534(param_1);
  piVar2 = *(int **)(iVar1 + 0x10);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,param_2,1);
  }
  return uVar3;
}
