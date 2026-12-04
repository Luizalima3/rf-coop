// ===== 8011f3e8 FUN_8011f3e8 =====

void FUN_8011f3e8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int **)(iVar1 + 0x4c) == (int *)0x0) {
    FUN_8011f1d8(iVar1,0);
  }
  else {
    FUN_802f5fd8(*(int **)(iVar1 + 0x4c),(int)*(float *)(iVar1 + 0x5c));
  }
  return;
}
