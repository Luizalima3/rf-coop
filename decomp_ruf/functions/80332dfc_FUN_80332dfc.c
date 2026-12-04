// ===== 80332dfc FUN_80332dfc =====

/* WARNING: Removing unreachable block (ram,0x80332e18) */
/* WARNING: Removing unreachable block (ram,0x80332e10) */
/* WARNING: Removing unreachable block (ram,0x80332e0c) */
/* WARNING: Removing unreachable block (ram,0x80332e08) */
/* WARNING: Removing unreachable block (ram,0x80332e00) */
/* WARNING: Removing unreachable block (ram,0x80332dfc) */

void FUN_80332dfc(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar1 = param_2[2];
  fVar2 = param_3[2];
  *param_1 = *param_2 - *param_3;
  param_1[1] = fVar3 - fVar4;
  param_1[2] = fVar1 - fVar2;
  return;
}
