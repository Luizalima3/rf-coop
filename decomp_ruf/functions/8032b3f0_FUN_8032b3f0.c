// ===== 8032b3f0 FUN_8032b3f0 =====

/* WARNING: Removing unreachable block (ram,0x8032b428) */
/* WARNING: Removing unreachable block (ram,0x8032b400) */

double FUN_8032b3f0(double param_1)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80577c40;
  if (dVar1 < param_1) {
    dVar1 = FUN_802eff54(param_1);
    dVar1 = (double)(float)(param_1 * dVar1);
  }
  return dVar1;
}
