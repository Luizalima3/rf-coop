// ===== 8030c3d4 FUN_8030c3d4 =====

undefined4 FUN_8030c3d4(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return 1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
}
