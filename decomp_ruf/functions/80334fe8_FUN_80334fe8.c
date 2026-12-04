// ===== 80334fe8 FUN_80334fe8 =====

/* WARNING: Removing unreachable block (ram,0x803350c4) */
/* WARNING: Removing unreachable block (ram,0x803350bc) */
/* WARNING: Removing unreachable block (ram,0x803350b8) */
/* WARNING: Removing unreachable block (ram,0x803350ac) */
/* WARNING: Removing unreachable block (ram,0x80335084) */
/* WARNING: Removing unreachable block (ram,0x80335080) */
/* WARNING: Removing unreachable block (ram,0x8033507c) */
/* WARNING: Removing unreachable block (ram,0x80335074) */
/* WARNING: Removing unreachable block (ram,0x80335070) */
/* WARNING: Removing unreachable block (ram,0x8033506c) */
/* WARNING: Removing unreachable block (ram,0x80335064) */
/* WARNING: Removing unreachable block (ram,0x80335060) */
/* WARNING: Removing unreachable block (ram,0x80335058) */
/* WARNING: Removing unreachable block (ram,0x80335050) */
/* WARNING: Removing unreachable block (ram,0x8033504c) */
/* WARNING: Removing unreachable block (ram,0x80335048) */
/* WARNING: Removing unreachable block (ram,0x80335040) */
/* WARNING: Removing unreachable block (ram,0x8033503c) */

void FUN_80334fe8(float *param_1,int *param_2,int param_3)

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
  if ((double)FLOAT_80577ce8 <= dVar4) {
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
