// ===== 8003a530 FUN_8003a530 =====

/* WARNING: Removing unreachable block (ram,0x8003a544) */
/* WARNING: Removing unreachable block (ram,0x8003a540) */

void FUN_8003a530(undefined8 param_1,double param_2,float *param_3,undefined4 param_4,int param_5)

{
  double in_ps2_1;
  
  if (param_5 < 1) {
    return;
  }
  do {
    param_2 = param_2 - param_2;
    in_ps2_1 = in_ps2_1 - in_ps2_1;
    *param_3 = (float)param_2;
    param_3[1] = (float)in_ps2_1;
    param_3[2] = (float)param_2;
    param_3 = param_3 + 3;
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return;
}
