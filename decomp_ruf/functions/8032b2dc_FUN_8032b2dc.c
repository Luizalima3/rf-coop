// ===== 8032b2dc FUN_8032b2dc =====

/* WARNING: Removing unreachable block (ram,0x8032b2ec) */
/* WARNING: Removing unreachable block (ram,0x8032b2e4) */
/* WARNING: Removing unreachable block (ram,0x8032b2e0) */
/* WARNING: Removing unreachable block (ram,0x8032b2dc) */

double FUN_8032b2dc(float *param_1,float *param_2)

{
  return (double)*param_1 * (double)*param_2 + (double)param_1[1] * (double)param_2[1] +
         (double)param_1[2] * (double)param_2[2];
}
