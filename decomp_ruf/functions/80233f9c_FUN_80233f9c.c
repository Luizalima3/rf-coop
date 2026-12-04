// ===== 80233f9c FUN_80233f9c =====

/* WARNING: Removing unreachable block (ram,0x80234078) */
/* WARNING: Removing unreachable block (ram,0x80234070) */
/* WARNING: Removing unreachable block (ram,0x80234068) */
/* WARNING: Removing unreachable block (ram,0x80234060) */
/* WARNING: Removing unreachable block (ram,0x80234058) */
/* WARNING: Removing unreachable block (ram,0x80233fcc) */
/* WARNING: Removing unreachable block (ram,0x80233fc4) */
/* WARNING: Removing unreachable block (ram,0x80233fbc) */
/* WARNING: Removing unreachable block (ram,0x80233fb4) */
/* WARNING: Removing unreachable block (ram,0x80233fac) */

void FUN_80233f9c(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  dVar4 = FUN_80262be8((double)(FLOAT_80576b68 * (float)((double)FLOAT_80576b58 * param_1)));
  fVar3 = FLOAT_80576b64;
  fVar2 = FLOAT_80576b54;
  fVar1 = FLOAT_80576b50 / (float)dVar4;
  param_7[6] = (float)-param_6;
  param_7[10] = fVar3;
  param_7[1] = fVar2;
  param_7[2] = (float)-param_5;
  param_7[3] = fVar2;
  param_7[4] = fVar2;
  param_7[7] = fVar2;
  param_7[8] = fVar2;
  param_7[9] = fVar2;
  param_7[0xb] = fVar2;
  *param_7 = (float)(param_3 * (double)(float)((double)fVar1 / param_2));
  param_7[5] = (float)((double)fVar1 * param_4);
  return;
}
