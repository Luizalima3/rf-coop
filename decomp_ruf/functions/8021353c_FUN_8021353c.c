// ===== 8021353c FUN_8021353c =====

undefined1 FUN_8021353c(int param_1,int param_2)

{
  if ((param_2 < 0) || (**(int **)(param_1 + 0x4ec) <= param_2)) {
    return 0;
  }
  return **(undefined1 **)(param_1 + param_2 * 4 + 0x60);
}
