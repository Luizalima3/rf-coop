// ===== 8004c6dc FUN_8004c6dc =====

/* WARNING: Removing unreachable block (ram,0x8004c704) */
/* WARNING: Removing unreachable block (ram,0x8004c700) */
/* WARNING: Removing unreachable block (ram,0x8004c6ec) */
/* WARNING: Removing unreachable block (ram,0x8004c6e8) */
/* WARNING: Removing unreachable block (ram,0x8004c6e4) */
/* WARNING: Removing unreachable block (ram,0x8004c6e0) */

void FUN_8004c6dc(double param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_3[1];
  fVar1 = param_3[2];
  fVar4 = param_4[1];
  fVar2 = param_4[2];
  *param_2 = (float)(((double)*param_4 - (double)*param_3) * param_1 + (double)*param_3);
  param_2[1] = (float)(((double)fVar4 - (double)fVar3) * param_1 + (double)fVar3);
  param_2[2] = (float)(((double)fVar2 - (double)fVar1) * param_1 + (double)fVar1);
  return;
}
