// ===== 8028d2d8 FUN_8028d2d8 =====

undefined4 FUN_8028d2d8(char *param_1,char *param_2)

{
  if (*param_1 != *param_2) {
    return 0xffffffff;
  }
  if (param_1[1] != param_2[1]) {
    return 0xffffffff;
  }
  if (param_1[2] != param_2[2]) {
    return 0xffffffff;
  }
  if (param_1[3] != param_2[3]) {
    return 0xffffffff;
  }
  if (param_1[4] != param_2[4]) {
    return 0xffffffff;
  }
  if (param_1[5] == param_2[5]) {
    return 0;
  }
  return 0xffffffff;
}
