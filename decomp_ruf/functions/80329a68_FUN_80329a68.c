// ===== 80329a68 FUN_80329a68 =====

/* WARNING: Removing unreachable block (ram,0x80329ae8) */
/* WARNING: Removing unreachable block (ram,0x80329ae0) */
/* WARNING: Removing unreachable block (ram,0x80329adc) */
/* WARNING: Removing unreachable block (ram,0x80329ad0) */
/* WARNING: Removing unreachable block (ram,0x80329aac) */
/* WARNING: Removing unreachable block (ram,0x80329aa8) */
/* WARNING: Removing unreachable block (ram,0x80329aa0) */
/* WARNING: Removing unreachable block (ram,0x80329a9c) */
/* WARNING: Removing unreachable block (ram,0x80329a98) */
/* WARNING: Removing unreachable block (ram,0x80329a94) */
/* WARNING: Removing unreachable block (ram,0x80329a8c) */
/* WARNING: Removing unreachable block (ram,0x80329a88) */

void FUN_80329a68(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)FLOAT_80577c1c;
  fVar1 = *(float *)(param_3 + 0xb0);
  fVar2 = *(float *)(param_2 + 0xa8);
  *param_1 = *(float *)(param_3 + 0xac) - *(float *)(param_2 + 0xa4);
  param_1[1] = fVar1 - fVar2;
  param_1[2] = *(float *)(param_3 + 0xb4) - *(float *)(param_2 + 0xac);
  dVar4 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar3 <= dVar4) {
    dVar3 = FUN_802eff54(dVar4);
    *param_1 = (float)((double)*param_1 * dVar3);
    param_1[1] = (float)((double)param_1[1] * dVar3);
    param_1[2] = (float)((double)param_1[2] * dVar3);
  }
  else {
    *param_1 = *(float *)(param_2 + 0x98);
    param_1[1] = *(float *)(param_2 + 0x9c);
    param_1[2] = *(float *)(param_2 + 0xa0);
  }
  return;
}
