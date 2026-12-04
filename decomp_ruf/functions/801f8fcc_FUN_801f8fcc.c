// ===== 801f8fcc FUN_801f8fcc =====

void FUN_801f8fcc(double param_1,int param_2)

{
  if ((double)FLOAT_80576650 == param_1) {
    *(float *)(param_2 + 0x14) = FLOAT_80576658;
    return;
  }
  *(float *)(param_2 + 0x14) = FLOAT_80576658 / (float)((double)FLOAT_8057665c * param_1);
  return;
}
