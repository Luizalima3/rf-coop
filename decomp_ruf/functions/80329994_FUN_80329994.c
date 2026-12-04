// ===== 80329994 FUN_80329994 =====

/* WARNING: Removing unreachable block (ram,0x80329a2c) */
/* WARNING: Removing unreachable block (ram,0x80329a24) */
/* WARNING: Removing unreachable block (ram,0x80329a20) */
/* WARNING: Removing unreachable block (ram,0x80329a14) */
/* WARNING: Removing unreachable block (ram,0x803299f4) */
/* WARNING: Removing unreachable block (ram,0x803299e8) */
/* WARNING: Removing unreachable block (ram,0x803299d4) */
/* WARNING: Removing unreachable block (ram,0x803299c8) */
/* WARNING: Removing unreachable block (ram,0x803299c4) */
/* WARNING: Removing unreachable block (ram,0x803299c0) */
/* WARNING: Removing unreachable block (ram,0x803299b8) */
/* WARNING: Removing unreachable block (ram,0x803299b4) */

void FUN_80329994(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)FLOAT_80577c1c;
  fVar1 = *(float *)(param_3 + 0xac);
  fVar2 = *(float *)(param_3 + 0xb8);
  fVar3 = *(float *)(param_3 + 0xb4);
  fVar4 = *(float *)(param_3 + 0xc0);
  param_1[1] = *(float *)(param_3 + 0xb0) - *(float *)(param_3 + 0xbc);
  param_1[2] = fVar3 - fVar4;
  *param_1 = fVar1 - fVar2;
  dVar6 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar5 <= dVar6) {
    dVar5 = FUN_802eff54(dVar6);
    *param_1 = (float)((double)*param_1 * dVar5);
    param_1[1] = (float)((double)param_1[1] * dVar5);
    param_1[2] = (float)((double)param_1[2] * dVar5);
  }
  else {
    *param_1 = *(float *)(param_2 + 0x98);
    param_1[1] = *(float *)(param_2 + 0x9c);
    param_1[2] = *(float *)(param_2 + 0xa0);
  }
  return;
}
