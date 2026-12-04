// ===== 800adb24 FUN_800adb24 =====

/* WARNING: Removing unreachable block (ram,0x800adb80) */
/* WARNING: Removing unreachable block (ram,0x800adb34) */

void FUN_800adb24(double param_1,float *param_2,float *param_3)

{
  FUN_800ad9d4(param_2);
  *param_2 = (float)((double)*param_3 / param_1);
  param_2[1] = (float)((double)param_3[1] / param_1);
  param_2[2] = (float)((double)param_3[2] / param_1);
  param_2[3] = (float)((double)param_3[3] / param_1);
  return;
}
