// ===== 80320984 FUN_80320984 =====

/* WARNING: Removing unreachable block (ram,0x803209cc) */
/* WARNING: Removing unreachable block (ram,0x803209c8) */
/* WARNING: Removing unreachable block (ram,0x803209dc) */
/* WARNING: Removing unreachable block (ram,0x803209d8) */
/* WARNING: Removing unreachable block (ram,0x80320990) */
/* WARNING: Removing unreachable block (ram,0x80320984) */

undefined4 FUN_80320984(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_2;
  fVar3 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  if (fVar4 == FLOAT_805779e0 - FLOAT_805779e0) {
    *param_1 = fVar1;
    param_1[1] = fVar3;
    param_1[2] = fVar2;
    return 0;
  }
  fVar5 = 1.0 / SQRT(fVar4);
  fVar4 = -(fVar5 * fVar5 * fVar4 - FLOAT_805779e4) * fVar5 * FLOAT_805779e0;
  *param_1 = fVar1 * fVar4;
  param_1[1] = fVar3 * fVar4;
  param_1[2] = fVar2 * fVar4;
  return 1;
}
