// ===== 80329b40 FUN_80329b40 =====

/* WARNING: Removing unreachable block (ram,0x80329c14) */
/* WARNING: Removing unreachable block (ram,0x80329c0c) */
/* WARNING: Removing unreachable block (ram,0x80329c08) */
/* WARNING: Removing unreachable block (ram,0x80329bfc) */
/* WARNING: Removing unreachable block (ram,0x80329bd4) */
/* WARNING: Removing unreachable block (ram,0x80329bd0) */
/* WARNING: Removing unreachable block (ram,0x80329bcc) */
/* WARNING: Removing unreachable block (ram,0x80329bc4) */
/* WARNING: Removing unreachable block (ram,0x80329bc0) */
/* WARNING: Removing unreachable block (ram,0x80329bbc) */
/* WARNING: Removing unreachable block (ram,0x80329bb4) */
/* WARNING: Removing unreachable block (ram,0x80329bb0) */
/* WARNING: Removing unreachable block (ram,0x80329ba8) */
/* WARNING: Removing unreachable block (ram,0x80329ba0) */
/* WARNING: Removing unreachable block (ram,0x80329b9c) */
/* WARNING: Removing unreachable block (ram,0x80329b98) */
/* WARNING: Removing unreachable block (ram,0x80329b90) */
/* WARNING: Removing unreachable block (ram,0x80329b8c) */

void FUN_80329b40(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  
  for (iVar3 = *(int *)(param_3 + (uint)*(ushort *)(*param_2 + 0x42));
      (iVar3 != 0 && (*(int *)(iVar3 + 0xc) != 1));
      iVar3 = *(int *)(iVar3 + (uint)*(ushort *)(*param_2 + 0x42))) {
  }
  if (iVar3 == 0) {
    fVar1 = *(float *)(param_3 + 0xb0);
    fVar2 = (float)param_2[0x2a];
    *param_1 = *(float *)(param_3 + 0xac) - (float)param_2[0x29];
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(param_3 + 0xb4) - (float)param_2[0x2b];
  }
  else {
    fVar1 = *(float *)(iVar3 + 0xb0);
    fVar2 = *(float *)(param_3 + 0xb0);
    *param_1 = *(float *)(iVar3 + 0xac) - *(float *)(param_3 + 0xac);
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(iVar3 + 0xb4) - *(float *)(param_3 + 0xb4);
  }
  dVar4 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if ((double)FLOAT_80577c1c <= dVar4) {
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
