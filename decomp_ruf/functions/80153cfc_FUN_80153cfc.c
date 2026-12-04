// ===== 80153cfc FUN_80153cfc =====

double FUN_80153cfc(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return (double)FLOAT_805748c0;
  }
  return (double)*(float *)(*(int *)(param_1 + 4) + 0xb0);
}
