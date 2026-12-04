// ===== 802fc694 FUN_802fc694 =====

undefined4 FUN_802fc694(char *param_1,char param_2)

{
  if (*param_1 == '\0') {
    return 0;
  }
  param_1[2] = param_2;
  return 1;
}
