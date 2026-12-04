// ===== 80156eb8 FUN_80156eb8 =====

undefined4 FUN_80156eb8(int param_1)

{
  if (*(int *)(param_1 + 0x4c) == *(int *)(&DAT_8033a588 + (uint)*(byte *)(param_1 + 0x52) * 4)) {
    return 0;
  }
  *(int *)(param_1 + 0x4c) = *(int *)(&DAT_8033a588 + (uint)*(byte *)(param_1 + 0x52) * 4);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 8;
  return 1;
}
