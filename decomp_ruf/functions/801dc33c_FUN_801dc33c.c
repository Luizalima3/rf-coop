// ===== 801dc33c FUN_801dc33c =====

double FUN_801dc33c(float *param_1)

{
  double dVar1;
  
  dVar1 = (double)DAT_80570c00;
  if ((((double)*param_1 == dVar1) || ((double)param_1[1] == dVar1)) ||
     ((double)param_1[2] == dVar1)) {
    return (double)FLOAT_805761f0;
  }
  dVar1 = (double)FUN_80089fc8((double)*param_1,(double)param_1[2],
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  return dVar1;
}
