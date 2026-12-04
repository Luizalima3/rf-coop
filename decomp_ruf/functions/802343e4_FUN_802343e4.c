// ===== 802343e4 FUN_802343e4 =====

/* WARNING: Removing unreachable block (ram,0x80234420) */
/* WARNING: Removing unreachable block (ram,0x8023441c) */
/* WARNING: Removing unreachable block (ram,0x802343e8) */
/* WARNING: Removing unreachable block (ram,0x802343e4) */

void FUN_802343e4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_1;
  fVar3 = param_1[1];
  fVar2 = param_1[2];
  fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar5 = 1.0 / SQRT(fVar4);
  fVar4 = -(fVar5 * fVar5 * fVar4 - FLOAT_80576b8c) * fVar5 * FLOAT_80576b88;
  *param_2 = fVar1 * fVar4;
  param_2[1] = fVar3 * fVar4;
  param_2[2] = fVar2 * fVar4;
  return;
}
