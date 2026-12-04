// ===== 801c08e0 FUN_801c08e0 =====

undefined4 FUN_801c08e0(int param_1,int param_2)

{
  if (param_2 == 8) {
    return *(undefined4 *)(param_1 + 0x4c);
  }
  return *(undefined4 *)(param_1 + param_2 * 4 + 0x50);
}
