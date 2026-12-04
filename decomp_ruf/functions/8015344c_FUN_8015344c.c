// ===== 8015344c FUN_8015344c =====

void FUN_8015344c(char *param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  if (param_1[0x3c] == '\0') {
    return;
  }
  if (*param_1 == '\0') {
    return;
  }
  FUN_800318a8(*(int *)(param_1 + 0x38),param_2);
  return;
}
