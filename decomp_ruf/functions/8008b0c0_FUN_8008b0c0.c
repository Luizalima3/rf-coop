// ===== 8008b0c0 FUN_8008b0c0 =====

/* WARNING: Removing unreachable block (ram,0x8008b140) */
/* WARNING: Removing unreachable block (ram,0x8008b138) */
/* WARNING: Removing unreachable block (ram,0x8008b0d8) */
/* WARNING: Removing unreachable block (ram,0x8008b0d0) */

void FUN_8008b0c0(double param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  
  fVar2 = *param_2;
  fVar1 = param_2[2];
  dVar3 = FUN_80262704(param_1);
  dVar4 = (double)(float)dVar3;
  dVar3 = FUN_80262b10(param_1);
  *param_2 = (float)((double)fVar2 * dVar4 + (double)(float)((double)fVar1 * (double)(float)dVar3));
  param_2[2] = (float)((double)fVar2 * -(double)(float)dVar3 +
                      (double)(float)((double)fVar1 * dVar4));
  return;
}
