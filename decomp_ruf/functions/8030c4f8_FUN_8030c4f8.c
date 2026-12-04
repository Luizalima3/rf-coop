// ===== 8030c4f8 FUN_8030c4f8 =====

void FUN_8030c4f8(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x10c)) {
    return;
  }
  *(int *)(param_1 + 0x10c) = param_2;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x10;
  return;
}
