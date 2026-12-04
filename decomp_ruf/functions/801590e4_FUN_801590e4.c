// ===== 801590e4 FUN_801590e4 =====

void FUN_801590e4(int param_1)

{
  if (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18) <= FLOAT_80574960) {
    if (*(float *)(param_1 + 0x20) < FLOAT_80574960) {
      return;
    }
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * FLOAT_80574964;
    return;
  }
  if (FLOAT_80574960 <= *(float *)(param_1 + 0x20)) {
    return;
  }
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * FLOAT_80574964;
  return;
}
