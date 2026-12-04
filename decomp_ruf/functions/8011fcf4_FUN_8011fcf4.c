// ===== 8011fcf4 FUN_8011fcf4 =====

void FUN_8011fcf4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x50);
  iVar1 = 0;
  do {
    FUN_8011e5d8(piVar2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x20;
  } while (iVar1 < 0x30);
  return;
}
