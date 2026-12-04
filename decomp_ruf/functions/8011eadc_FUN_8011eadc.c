// ===== 8011eadc FUN_8011eadc =====

/* WARNING: Removing unreachable block (ram,0x8011eae8) */

void FUN_8011eadc(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  FUN_802f61c0(*(int *)(param_1 + 0x50),1,2);
  return;
}
