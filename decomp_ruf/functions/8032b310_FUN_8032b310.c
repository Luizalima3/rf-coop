// ===== 8032b310 FUN_8032b310 =====

double FUN_8032b310(int param_1)

{
  return (double)(*(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x38) *
                 *(float *)(*(int *)(param_1 + 200) + 0x58));
}
