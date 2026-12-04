// ===== 80037988 FUN_80037988 =====

undefined4 FUN_80037988(int param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 8);
}
