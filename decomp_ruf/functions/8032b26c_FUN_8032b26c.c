// ===== 8032b26c FUN_8032b26c =====

/* WARNING: Removing unreachable block (ram,0x8032b2c4) */
/* WARNING: Removing unreachable block (ram,0x8032b2bc) */
/* WARNING: Removing unreachable block (ram,0x8032b2b8) */
/* WARNING: Removing unreachable block (ram,0x8032b2ac) */
/* WARNING: Removing unreachable block (ram,0x8032b288) */
/* WARNING: Removing unreachable block (ram,0x8032b284) */

uint FUN_8032b26c(float *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)FLOAT_80577c44;
  dVar2 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar1 <= dVar2) {
    dVar3 = FUN_802eff54(dVar2);
    *param_1 = (float)((double)*param_1 * dVar3);
    param_1[1] = (float)((double)param_1[1] * dVar3);
    param_1[2] = (float)((double)param_1[2] * dVar3);
  }
  return (uint)(dVar1 <= dVar2);
}
