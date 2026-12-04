// ===== 8011eafc FUN_8011eafc =====

void FUN_8011eafc(int param_1)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0x50) != 0) &&
      (iVar1 = FUN_802f6540(*(int *)(param_1 + 0x50)), iVar1 != 0)) &&
     (*(int *)(param_1 + 0x50) != 0)) {
    FUN_802f61c0(*(int *)(param_1 + 0x50),0,2);
  }
  return;
}
