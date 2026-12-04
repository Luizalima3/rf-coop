// ===== 8006d804 FUN_8006d804 =====

void FUN_8006d804(int param_1)

{
  *(float *)(param_1 + 0x948) = FLOAT_805725d8;
  if (0x1a < *(int *)(param_1 + 0x290)) {
    return;
  }
  if (*(int *)(param_1 + 0x290) < 0x18) {
    return;
  }
  *(undefined4 *)(param_1 + 0x88c) = 1;
  FUN_80065210(param_1);
  return;
}
