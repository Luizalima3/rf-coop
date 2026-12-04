// ===== 8030c5f4 FUN_8030c5f4 =====

void FUN_8030c5f4(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0xb4)) {
    return;
  }
  *(int *)(param_1 + 0xb4) = param_2;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x10;
  return;
}
