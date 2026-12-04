// ===== 800d55e4 FUN_800d55e4 =====

int FUN_800d55e4(int param_1,int param_2)

{
  if (0 < param_2) {
    for (; param_2 <= param_1; param_1 = param_1 - param_2) {
    }
    for (; param_1 < 0; param_1 = param_1 + param_2) {
    }
    return param_1;
  }
  if (-1 < param_2) {
    return 0;
  }
  for (; param_1 <= param_2; param_1 = param_1 - param_2) {
  }
  for (; 0 < param_1; param_1 = param_1 + param_2) {
  }
  return param_1;
}
