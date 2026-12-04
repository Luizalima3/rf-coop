// ===== 8030e7c4 FUN_8030e7c4 =====

double FUN_8030e7c4(double param_1,int *param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)FLOAT_805777f4;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_80577810, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  dVar2 = (double)FLOAT_805777f4;
  dVar1 = (double)*(float *)((&PTR_DAT_8039d700)[*param_2] +
                            (int)((double)FLOAT_805777f8 +
                                 (double)(FLOAT_8057780c * (float)(dVar1 * (double)FLOAT_805777f8)))
                            * 4);
  if ((dVar1 <= dVar2) && (dVar2 = (double)FLOAT_80577810, dVar2 <= dVar1)) {
    dVar2 = dVar1;
  }
  return dVar2;
}
