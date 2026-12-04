// ===== 801fd2d4 FUN_801fd2d4 =====

undefined4 FUN_801fd2d4(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x114) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x118) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x11c) = 0;
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 200) + 0x34))();
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0xd8),0);
  return 1;
}
