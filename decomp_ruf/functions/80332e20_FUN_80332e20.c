// ===== 80332e20 FUN_80332e20 =====

/* WARNING: Removing unreachable block (ram,0x80332e3c) */
/* WARNING: Removing unreachable block (ram,0x80332e34) */
/* WARNING: Removing unreachable block (ram,0x80332e30) */
/* WARNING: Removing unreachable block (ram,0x80332e2c) */
/* WARNING: Removing unreachable block (ram,0x80332e24) */
/* WARNING: Removing unreachable block (ram,0x80332e20) */

void FUN_80332e20(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + fVar2;
  param_1[2] = param_1[2] + fVar1;
  return;
}
