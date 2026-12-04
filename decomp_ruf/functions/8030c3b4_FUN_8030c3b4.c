// ===== 8030c3b4 FUN_8030c3b4 =====

void FUN_8030c3b4(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x9f) == param_2) {
    return;
  }
  *(char *)(param_1 + 0x9f) = (char)param_2;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 2;
  return;
}
