// ===== 802c0ffc FUN_802c0ffc =====

void FUN_802c0ffc(int *param_1)

{
  if (3 < *param_1) {
    return;
  }
  if (*(char *)(param_1 + 7) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 7) = 0;
  FUN_8027a740(*param_1,0);
  return;
}
