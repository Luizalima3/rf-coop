// ===== 8011da7c FUN_8011da7c =====

void FUN_8011da7c(int param_1)

{
  while( true ) {
    if (param_1 == 0) {
      return;
    }
    *(byte *)(param_1 + 0xbb) = *(byte *)(param_1 + 0xbb) & 0xfe | 1;
    if (*(int *)(param_1 + 0xc) == 0) break;
    param_1 = *(int *)(param_1 + 0xc);
  }
  return;
}
