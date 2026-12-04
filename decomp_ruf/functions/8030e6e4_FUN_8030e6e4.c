// ===== 8030e6e4 FUN_8030e6e4 =====

double FUN_8030e6e4(double param_1,int *param_2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777f0;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_80577808, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  dVar2 = (double)*(float *)((&PTR_DAT_8039d700)[*param_2] +
                            (int)(FLOAT_805777f8 +
                                 FLOAT_8057780c *
                                 (float)((double)FLOAT_805777f0 + dVar2) * FLOAT_805777f8) * 4);
  if (*(char *)(param_2 + 1) != '\0') {
    dVar2 = (double)(float)(dVar2 / (double)*(float *)((&PTR_DAT_8039d700)[*param_2] + 0x200));
  }
  if (*(char *)((int)param_2 + 5) == '\0') {
    dVar1 = (double)FLOAT_805777f4;
    if ((dVar2 <= dVar1) && (dVar1 = (double)FLOAT_80577810, dVar1 <= dVar2)) {
      dVar1 = dVar2;
    }
  }
  else {
    dVar1 = (double)FLOAT_805777f0;
    if ((dVar2 <= dVar1) && (dVar1 = (double)FLOAT_80577810, dVar1 <= dVar2)) {
      dVar1 = dVar2;
    }
  }
  return dVar1;
}
