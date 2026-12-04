// ===== 8016d738 FUN_8016d738 =====

undefined4 FUN_8016d738(int *param_1,int param_2,int param_3)

{
  if (0x23 < param_3) {
    return *(undefined4 *)(param_2 + (param_3 + -0x24) * 4 + 0x32c);
  }
  if (param_3 < 0) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + param_3 * 4 + 0x128);
}
