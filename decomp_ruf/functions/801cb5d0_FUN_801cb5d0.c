// ===== 801cb5d0 FUN_801cb5d0 =====

int FUN_801cb5d0(int *param_1,int param_2,int param_3)

{
  if (param_3 == 1) {
    return (int)*(short *)(*param_1 + param_2 * 8 + 4);
  }
  if (param_3 < 1) {
    if (-1 < param_3) {
      return (int)*(short *)(*param_1 + param_2 * 8 + 2);
    }
  }
  else if (param_3 < 3) {
    return (int)*(short *)(*param_1 + param_2 * 8 + 6);
  }
  return -1;
}
