// ===== 8030c518 FUN_8030c518 =====

void FUN_8030c518(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x110)) {
    return;
  }
  *(int *)(param_1 + 0x110) = param_2;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x10;
  return;
}
