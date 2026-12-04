// ===== 800cc598 FUN_800cc598 =====

/* WARNING: Removing unreachable block (ram,0x800cc5dc) */
/* WARNING: Removing unreachable block (ram,0x800cc5d4) */
/* WARNING: Removing unreachable block (ram,0x800cc5b0) */
/* WARNING: Removing unreachable block (ram,0x800cc5a8) */

double FUN_800cc598(int param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)*(float *)(param_1 + 0x48);
  dVar3 = (double)*(float *)(param_1 + 0x30);
  iVar1 = FUN_800cb968(param_1);
  dVar2 = FUN_80079d28(iVar1);
  return (double)((float)(dVar3 / (double)FLOAT_80572f80) * (float)(dVar2 * dVar4));
}
