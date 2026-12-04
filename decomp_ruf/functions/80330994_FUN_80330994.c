// ===== 80330994 FUN_80330994 =====

/* WARNING: Removing unreachable block (ram,0x80330b6c) */
/* WARNING: Removing unreachable block (ram,0x80330b64) */
/* WARNING: Removing unreachable block (ram,0x80330b60) */
/* WARNING: Removing unreachable block (ram,0x80330b54) */
/* WARNING: Removing unreachable block (ram,0x80330b30) */
/* WARNING: Removing unreachable block (ram,0x80330b2c) */
/* WARNING: Removing unreachable block (ram,0x80330b28) */
/* WARNING: Removing unreachable block (ram,0x80330b20) */
/* WARNING: Removing unreachable block (ram,0x80330b1c) */
/* WARNING: Removing unreachable block (ram,0x80330b18) */
/* WARNING: Removing unreachable block (ram,0x80330b0c) */
/* WARNING: Removing unreachable block (ram,0x80330b08) */
/* WARNING: Removing unreachable block (ram,0x80330b04) */
/* WARNING: Removing unreachable block (ram,0x80330afc) */
/* WARNING: Removing unreachable block (ram,0x80330af8) */
/* WARNING: Removing unreachable block (ram,0x80330af0) */
/* WARNING: Removing unreachable block (ram,0x80330ad0) */
/* WARNING: Removing unreachable block (ram,0x80330acc) */
/* WARNING: Removing unreachable block (ram,0x80330ac8) */
/* WARNING: Removing unreachable block (ram,0x80330ac0) */
/* WARNING: Removing unreachable block (ram,0x80330abc) */
/* WARNING: Removing unreachable block (ram,0x80330ab8) */
/* WARNING: Removing unreachable block (ram,0x80330ab0) */
/* WARNING: Removing unreachable block (ram,0x80330aac) */
/* WARNING: Removing unreachable block (ram,0x80330aa4) */
/* WARNING: Removing unreachable block (ram,0x80330a9c) */
/* WARNING: Removing unreachable block (ram,0x80330a98) */
/* WARNING: Removing unreachable block (ram,0x80330a94) */
/* WARNING: Removing unreachable block (ram,0x80330a8c) */
/* WARNING: Removing unreachable block (ram,0x80330a88) */
/* WARNING: Removing unreachable block (ram,0x80330a7c) */
/* WARNING: Removing unreachable block (ram,0x80330a74) */
/* WARNING: Removing unreachable block (ram,0x80330a70) */
/* WARNING: Removing unreachable block (ram,0x80330a68) */
/* WARNING: Removing unreachable block (ram,0x80330a4c) */
/* WARNING: Removing unreachable block (ram,0x80330a48) */
/* WARNING: Removing unreachable block (ram,0x80330a44) */
/* WARNING: Removing unreachable block (ram,0x80330a3c) */
/* WARNING: Removing unreachable block (ram,0x80330a38) */
/* WARNING: Removing unreachable block (ram,0x80330a34) */
/* WARNING: Removing unreachable block (ram,0x80330a28) */
/* WARNING: Removing unreachable block (ram,0x80330a24) */

void FUN_80330994(float *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar2 = (uint)*(ushort *)(*param_2 + 0x42);
  for (iVar1 = *(int *)(param_3 + uVar2); (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != 1));
      iVar1 = *(int *)(iVar1 + uVar2)) {
  }
  for (iVar3 = *(int *)(param_3 + uVar2 + 4); (iVar3 != 0 && (*(int *)(iVar3 + 0xc) != 1));
      iVar3 = *(int *)(iVar3 + uVar2 + 4)) {
  }
  local_1c = FLOAT_80577cc8;
  local_18 = FLOAT_80577cc8;
  local_14 = FLOAT_80577cc8;
  if (iVar1 != 0) {
    local_1c = *(float *)(iVar1 + 0xac) - *(float *)(param_3 + 0xac);
    local_18 = *(float *)(iVar1 + 0xb0) - *(float *)(param_3 + 0xb0);
    local_14 = *(float *)(iVar1 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar4 = (double)local_1c * (double)local_1c + (double)local_18 * (double)local_18 +
            (double)local_14 * (double)local_14;
    if ((double)FLOAT_80577cc0 <= dVar4) {
      dVar4 = FUN_802eff54(dVar4);
      local_1c = (float)((double)local_1c * dVar4);
      local_18 = (float)((double)local_18 * dVar4);
      local_14 = (float)((double)local_14 * dVar4);
    }
  }
  if (iVar3 == 0) {
    local_28 = (float)param_2[0x29] - *(float *)(param_3 + 0xac);
    local_24 = (float)param_2[0x2a] - *(float *)(param_3 + 0xb0);
    local_20 = (float)param_2[0x2b] - *(float *)(param_3 + 0xb4);
  }
  else {
    local_28 = *(float *)(iVar3 + 0xac) - *(float *)(param_3 + 0xac);
    local_24 = *(float *)(iVar3 + 0xb0) - *(float *)(param_3 + 0xb0);
    local_20 = *(float *)(iVar3 + 0xb4) - *(float *)(param_3 + 0xb4);
  }
  dVar4 = (double)local_28 * (double)local_28 + (double)local_24 * (double)local_24 +
          (double)local_20 * (double)local_20;
  if ((double)FLOAT_80577cc0 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_28 = (float)((double)local_28 * dVar4);
    local_24 = (float)((double)local_24 * dVar4);
    local_20 = (float)((double)local_20 * dVar4);
  }
  dVar4 = (double)FLOAT_80577cc0;
  *param_1 = local_1c - local_28;
  param_1[1] = local_18 - local_24;
  param_1[2] = local_14 - local_20;
  dVar5 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar4 <= dVar5) {
    dVar4 = FUN_802eff54(dVar5);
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
