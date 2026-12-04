// ===== 802343c8 FUN_802343c8 =====

/* WARNING: Removing unreachable block (ram,0x802343dc) */
/* WARNING: Removing unreachable block (ram,0x802343d8) */
/* WARNING: Removing unreachable block (ram,0x802343cc) */
/* WARNING: Removing unreachable block (ram,0x802343c8) */

void FUN_802343c8(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *param_3 = (float)((double)*param_2 * param_1);
  param_3[1] = (float)((double)fVar2 * param_1);
  param_3[2] = (float)((double)fVar1 * param_1);
  return;
}
