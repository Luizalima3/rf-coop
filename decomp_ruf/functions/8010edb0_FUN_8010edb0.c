// ===== 8010edb0 FUN_8010edb0 =====

undefined4 FUN_8010edb0(int param_1)

{
  if (*(char *)(param_1 + 2) != '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 3) != '\0') {
    return 1;
  }
  if (*(char *)(param_1 + 4) != '\0') {
    return 2;
  }
  if (*(char *)(param_1 + 5) != '\0') {
    return 3;
  }
  if (*(char *)(param_1 + 6) != '\0') {
    return 4;
  }
  if (*(char *)(param_1 + 7) == '\0') {
    return 0xffffffff;
  }
  return 5;
}
