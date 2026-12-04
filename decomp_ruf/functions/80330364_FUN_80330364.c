// ===== 80330364 FUN_80330364 =====

/* WARNING: Removing unreachable block (ram,0x80330440) */
/* WARNING: Removing unreachable block (ram,0x80330438) */
/* WARNING: Removing unreachable block (ram,0x80330434) */
/* WARNING: Removing unreachable block (ram,0x80330428) */
/* WARNING: Removing unreachable block (ram,0x80330400) */
/* WARNING: Removing unreachable block (ram,0x803303fc) */
/* WARNING: Removing unreachable block (ram,0x803303f8) */
/* WARNING: Removing unreachable block (ram,0x803303f0) */
/* WARNING: Removing unreachable block (ram,0x803303ec) */
/* WARNING: Removing unreachable block (ram,0x803303e8) */
/* WARNING: Removing unreachable block (ram,0x803303e0) */
/* WARNING: Removing unreachable block (ram,0x803303dc) */
/* WARNING: Removing unreachable block (ram,0x803303d4) */
/* WARNING: Removing unreachable block (ram,0x803303cc) */
/* WARNING: Removing unreachable block (ram,0x803303c8) */
/* WARNING: Removing unreachable block (ram,0x803303c4) */
/* WARNING: Removing unreachable block (ram,0x803303bc) */
/* WARNING: Removing unreachable block (ram,0x803303b8) */

void FUN_80330364(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  
  for (iVar3 = *(int *)(param_3 + (uint)*(ushort *)(*param_2 + 0x42) + 4);
      (iVar3 != 0 && (*(int *)(iVar3 + 0xc) != 1));
      iVar3 = *(int *)(iVar3 + (uint)*(ushort *)(*param_2 + 0x42) + 4)) {
  }
  if (iVar3 == 0) {
    fVar1 = *(float *)(param_3 + 0xb0);
    fVar2 = (float)param_2[0x2a];
    *param_1 = *(float *)(param_3 + 0xac) - (float)param_2[0x29];
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(param_3 + 0xb4) - (float)param_2[0x2b];
  }
  else {
    fVar1 = *(float *)(param_3 + 0xb0);
    fVar2 = *(float *)(iVar3 + 0xb0);
    *param_1 = *(float *)(param_3 + 0xac) - *(float *)(iVar3 + 0xac);
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(param_3 + 0xb4) - *(float *)(iVar3 + 0xb4);
  }
  dVar4 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if ((double)FLOAT_80577cc0 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    *param_1 = (float)((double)*param_1 * dVar4);
    param_1[1] = (float)((double)param_1[1] * dVar4);
    param_1[2] = (float)((double)param_1[2] * dVar4);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}
