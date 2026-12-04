// ===== 80234380 FUN_80234380 =====

/* WARNING: Removing unreachable block (ram,0x8023439c) */
/* WARNING: Removing unreachable block (ram,0x80234394) */
/* WARNING: Removing unreachable block (ram,0x80234390) */
/* WARNING: Removing unreachable block (ram,0x8023438c) */
/* WARNING: Removing unreachable block (ram,0x80234384) */
/* WARNING: Removing unreachable block (ram,0x80234380) */

void FUN_80234380(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  fVar2 = param_2[1];
  *param_3 = *param_1 + *param_2;
  param_3[1] = fVar1 + fVar2;
  param_3[2] = param_1[2] + param_2[2];
  return;
}
