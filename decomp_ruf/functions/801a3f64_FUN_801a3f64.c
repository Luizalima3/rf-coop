// ===== 801a3f64 FUN_801a3f64 =====

void FUN_801a3f64(int *param_1,float *param_2)

{
  double dVar1;
  
  if (FLOAT_80575868 < (float)param_1[0x378]) {
    param_2[1] = param_2[1] - (float)param_1[0x379];
    param_1[0x378] = (int)((float)param_1[0x378] - (float)param_1[0x379]);
    dVar1 = (double)FUN_80089fc8((double)*param_2,(double)param_2[2],
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    if ((double)FLOAT_80575930 <= dVar1) {
      dVar1 = (double)FLOAT_80575868;
    }
    if ((double)param_2[1] < dVar1) {
      param_2[1] = (float)dVar1;
      param_1[0x378] = (int)FLOAT_80575868;
    }
    (**(code **)(*param_1 + 0x1c))(param_1,param_2);
  }
  return;
}
