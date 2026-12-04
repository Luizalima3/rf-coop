// ===== 8004c70c FUN_8004c70c =====

/* WARNING: Removing unreachable block (ram,0x8004c728) */
/* WARNING: Removing unreachable block (ram,0x8004c724) */
/* WARNING: Removing unreachable block (ram,0x8004c718) */
/* WARNING: Removing unreachable block (ram,0x8004c714) */
/* WARNING: Removing unreachable block (ram,0x8004c710) */
/* WARNING: Removing unreachable block (ram,0x8004c70c) */

void FUN_8004c70c(double param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_4[1];
  fVar1 = param_4[2];
  fVar4 = param_3[1];
  fVar2 = param_3[2];
  *param_2 = (float)((double)*param_3 * param_1 + (double)*param_4);
  param_2[1] = (float)((double)fVar4 * param_1 + (double)fVar3);
  param_2[2] = (float)((double)fVar2 * param_1 + (double)fVar1);
  return;
}
