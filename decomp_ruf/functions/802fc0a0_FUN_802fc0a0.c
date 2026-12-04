// ===== 802fc0a0 FUN_802fc0a0 =====

int FUN_802fc0a0(int param_1,int param_2,uint *param_3)

{
  if (*(char *)(param_2 + param_1) == -2) {
    *param_3 = (uint)*(ushort *)(param_2 + param_1 + 1);
    return param_2 + 3;
  }
  *param_3 = 1;
  return param_2;
}
