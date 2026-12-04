// ===== 8011f64c FUN_8011f64c =====

undefined4 FUN_8011f64c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8011f560(*param_1,DAT_80571290);
  uVar2 = 0;
  if (iVar1 != *param_1) {
    if ((int *)param_1[1] != (int *)0x0) {
      FUN_802f5fd8((int *)param_1[1],2);
    }
    *param_1 = iVar1;
    uVar2 = 1;
  }
  return uVar2;
}
