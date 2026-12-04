// ===== 8007ee08 FUN_8007ee08 =====

/* WARNING: Removing unreachable block (ram,0x8007ee90) */
/* WARNING: Removing unreachable block (ram,0x8007ee88) */
/* WARNING: Removing unreachable block (ram,0x8007ee20) */
/* WARNING: Removing unreachable block (ram,0x8007ee18) */

void FUN_8007ee08(double param_1,double param_2,double param_3)

{
  double dVar1;
  
  dVar1 = (double)FUN_8007edd4((double)(float)(param_2 - param_1));
  if ((double)FLOAT_80572860 <= dVar1) {
    if (param_3 < dVar1) {
      FUN_8007edd4((double)(float)(param_1 + param_3));
      return;
    }
  }
  else if (dVar1 < -param_3) {
    FUN_8007edd4((double)(float)(param_1 - param_3));
    return;
  }
  FUN_8007edd4((double)(float)(param_1 + dVar1));
  return;
}
