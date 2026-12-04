// ===== 802ee874 FUN_802ee874 =====

undefined2 FUN_802ee874(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  return *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc);
}
