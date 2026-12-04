// ===== 8015b86c FUN_8015b86c =====

undefined4 FUN_8015b86c(int param_1)

{
  if ((int)(*(uint *)(param_1 + 0x6e0) << 2 | *(uint *)(param_1 + 0x6e0) >> 0x1e) < 0) {
    return 1;
  }
  if ((int)(*(uint *)(param_1 + 0x71c) << 2 | *(uint *)(param_1 + 0x71c) >> 0x1e) < 0) {
    return 1;
  }
  if ((int)(*(uint *)(param_1 + 0x758) << 2 | *(uint *)(param_1 + 0x758) >> 0x1e) < 0) {
    return 1;
  }
  if ((int)(*(uint *)(param_1 + 0x794) << 2 | *(uint *)(param_1 + 0x794) >> 0x1e) < 0) {
    return 1;
  }
  return 0;
}
