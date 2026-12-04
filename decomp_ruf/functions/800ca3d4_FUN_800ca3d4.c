// ===== 800ca3d4 FUN_800ca3d4 =====

/* WARNING: Removing unreachable block (ram,0x800ca430) */
/* WARNING: Removing unreachable block (ram,0x800ca3e4) */

void FUN_800ca3d4(double param_1,int param_2)

{
  FUN_800caba4(param_1,param_2 + 0xac);
  if (param_1 <= (double)FLOAT_80572f5c) {
    if (param_1 <= (double)FLOAT_80572f64) {
      param_1 = (double)(float)((double)FLOAT_80572f60 + param_1);
    }
  }
  else {
    param_1 = (double)(float)(param_1 - (double)FLOAT_80572f60);
  }
  *(float *)(param_2 + 0x14) = (float)param_1;
  return;
}
