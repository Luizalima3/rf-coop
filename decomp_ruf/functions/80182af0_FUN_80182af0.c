// ===== 80182af0 FUN_80182af0 =====

double FUN_80182af0(int param_1,int param_2)

{
  if (param_2 == 0) {
    return (double)*(float *)(param_1 + 0x11c);
  }
  if (param_2 == 1) {
    return (double)*(float *)(param_1 + 0x118);
  }
  if (param_2 == 2) {
    return (double)*(float *)(param_1 + 0x114);
  }
  return (double)FLOAT_805750b8;
}
