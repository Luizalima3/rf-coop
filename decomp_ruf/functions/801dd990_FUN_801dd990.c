// ===== 801dd990 FUN_801dd990 =====

/* WARNING: Removing unreachable block (ram,0x801dd9c0) */
/* WARNING: Removing unreachable block (ram,0x801dd9a0) */

void FUN_801dd990(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = FUN_801dc328();
  *(float *)(param_2 + 0x14) = (float)(param_1 * dVar1 + (double)*(float *)(param_2 + 0x10));
  return;
}
