// ===== 8013a760 FUN_8013a760 =====

int FUN_8013a760(int param_1)

{
  if (*(int *)(param_1 + 0x580) == 0) {
    return *(int *)(param_1 + *(int *)(param_1 + 0x5f0) * 4 + 0x44);
  }
  return param_1;
}
