// ===== 802343a4 FUN_802343a4 =====

/* WARNING: Removing unreachable block (ram,0x802343c0) */
/* WARNING: Removing unreachable block (ram,0x802343b8) */
/* WARNING: Removing unreachable block (ram,0x802343b4) */
/* WARNING: Removing unreachable block (ram,0x802343b0) */
/* WARNING: Removing unreachable block (ram,0x802343a8) */
/* WARNING: Removing unreachable block (ram,0x802343a4) */

void FUN_802343a4(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  fVar2 = param_2[1];
  *param_3 = *param_1 - *param_2;
  param_3[1] = fVar1 - fVar2;
  param_3[2] = param_1[2] - param_2[2];
  return;
}
