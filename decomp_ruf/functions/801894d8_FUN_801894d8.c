// ===== 801894d8 FUN_801894d8 =====

undefined4 FUN_801894d8(int *param_1,int param_2)

{
  if ((param_2 < 0) || (*param_1 <= param_2)) {
    param_2 = 0;
  }
  return *(undefined4 *)(param_1[9] + param_2 * 4);
}
