// ===== 801678e4 FUN_801678e4 =====

void FUN_801678e4(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  *(float *)(*(int *)(param_1 + 0xc) + 0x58) = FLOAT_80574bfc;
  FUN_800355ac(*(int *)(param_1 + 0xc),0);
  return;
}
