// ===== 802341fc FUN_802341fc =====

/* WARNING: Removing unreachable block (ram,0x802342cc) */
/* WARNING: Removing unreachable block (ram,0x802342c4) */
/* WARNING: Removing unreachable block (ram,0x802342bc) */
/* WARNING: Removing unreachable block (ram,0x8023421c) */
/* WARNING: Removing unreachable block (ram,0x80234214) */
/* WARNING: Removing unreachable block (ram,0x8023420c) */

void FUN_802341fc(double param_1,double param_2,double param_3,double param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  dVar4 = FUN_80262be8((double)(FLOAT_80576b84 * (float)((double)FLOAT_80576b80 * param_1)));
  fVar3 = FLOAT_80576b78;
  fVar2 = FLOAT_80576b70;
  fVar1 = FLOAT_80576b70 / (float)dVar4;
  param_5[0xe] = FLOAT_80576b7c;
  param_5[1] = fVar3;
  param_5[2] = fVar3;
  param_5[3] = fVar3;
  param_5[4] = fVar3;
  dVar4 = (double)(fVar2 / (float)(param_4 - param_3));
  param_5[6] = fVar3;
  param_5[5] = fVar1;
  param_5[7] = fVar3;
  param_5[8] = fVar3;
  param_5[9] = fVar3;
  param_5[0xc] = fVar3;
  param_5[0xd] = fVar3;
  param_5[0xf] = fVar3;
  *param_5 = (float)((double)fVar1 / param_2);
  param_5[0xb] = (float)(dVar4 * -(double)(float)(param_4 * param_3));
  param_5[10] = (float)(-param_3 * dVar4);
  return;
}
