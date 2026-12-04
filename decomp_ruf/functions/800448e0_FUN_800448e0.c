// ===== 800448e0 FUN_800448e0 =====

undefined4 FUN_800448e0(double param_1,double param_2,float *param_3)

{
  return *(undefined4 *)
          ((int)param_3[10] +
          (uint)*(byte *)((int)((float)(param_2 - (double)param_3[2]) * param_3[7]) *
                          (uint)*(ushort *)(param_3 + 8) +
                         (int)param_3[9] + (int)((float)(param_1 - (double)*param_3) * param_3[7]))
          * 4);
}
