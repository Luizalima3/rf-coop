// ===== 800b1a10 FUN_800b1a10 =====

void FUN_800b1a10(int param_1,int param_2)

{
  if (param_2 == -1) {
    return;
  }
  *(float *)(param_1 + param_2 * 4 + 0x1618) = FLOAT_80572c00;
  return;
}
