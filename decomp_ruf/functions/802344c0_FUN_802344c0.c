// ===== 802344c0 FUN_802344c0 =====

/* WARNING: Removing unreachable block (ram,0x802344d0) */
/* WARNING: Removing unreachable block (ram,0x802344c8) */
/* WARNING: Removing unreachable block (ram,0x802344c4) */
/* WARNING: Removing unreachable block (ram,0x802344c0) */

double FUN_802344c0(float *param_1,float *param_2)

{
  return ((double)*param_1 - (double)*param_2) * ((double)*param_1 - (double)*param_2) +
         ((double)param_1[1] - (double)param_2[1]) * ((double)param_1[1] - (double)param_2[1]) +
         ((double)param_1[2] - (double)param_2[2]) * ((double)param_1[2] - (double)param_2[2]);
}
