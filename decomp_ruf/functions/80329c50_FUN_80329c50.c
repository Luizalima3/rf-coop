// ===== 80329c50 FUN_80329c50 =====

/* WARNING: Removing unreachable block (ram,0x80329e74) */
/* WARNING: Removing unreachable block (ram,0x80329e6c) */
/* WARNING: Removing unreachable block (ram,0x80329e68) */
/* WARNING: Removing unreachable block (ram,0x80329e5c) */
/* WARNING: Removing unreachable block (ram,0x80329e38) */
/* WARNING: Removing unreachable block (ram,0x80329e34) */
/* WARNING: Removing unreachable block (ram,0x80329e30) */
/* WARNING: Removing unreachable block (ram,0x80329e28) */
/* WARNING: Removing unreachable block (ram,0x80329e24) */
/* WARNING: Removing unreachable block (ram,0x80329e20) */
/* WARNING: Removing unreachable block (ram,0x80329e14) */
/* WARNING: Removing unreachable block (ram,0x80329e10) */
/* WARNING: Removing unreachable block (ram,0x80329de8) */
/* WARNING: Removing unreachable block (ram,0x80329de0) */
/* WARNING: Removing unreachable block (ram,0x80329ddc) */
/* WARNING: Removing unreachable block (ram,0x80329dd0) */
/* WARNING: Removing unreachable block (ram,0x80329dac) */
/* WARNING: Removing unreachable block (ram,0x80329da8) */
/* WARNING: Removing unreachable block (ram,0x80329da4) */
/* WARNING: Removing unreachable block (ram,0x80329d9c) */
/* WARNING: Removing unreachable block (ram,0x80329d98) */
/* WARNING: Removing unreachable block (ram,0x80329d94) */
/* WARNING: Removing unreachable block (ram,0x80329d88) */
/* WARNING: Removing unreachable block (ram,0x80329d84) */
/* WARNING: Removing unreachable block (ram,0x80329d44) */
/* WARNING: Removing unreachable block (ram,0x80329d3c) */
/* WARNING: Removing unreachable block (ram,0x80329d38) */
/* WARNING: Removing unreachable block (ram,0x80329d2c) */
/* WARNING: Removing unreachable block (ram,0x80329d08) */
/* WARNING: Removing unreachable block (ram,0x80329d04) */
/* WARNING: Removing unreachable block (ram,0x80329d00) */
/* WARNING: Removing unreachable block (ram,0x80329cf8) */
/* WARNING: Removing unreachable block (ram,0x80329cf4) */
/* WARNING: Removing unreachable block (ram,0x80329cf0) */
/* WARNING: Removing unreachable block (ram,0x80329ce4) */
/* WARNING: Removing unreachable block (ram,0x80329ce0) */

void FUN_80329c50(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar5 = (uint)*(ushort *)(*param_2 + 0x42);
  for (iVar4 = *(int *)(param_3 + uVar5); (iVar4 != 0 && (*(int *)(iVar4 + 0xc) != 1));
      iVar4 = *(int *)(iVar4 + uVar5)) {
  }
  for (iVar6 = *(int *)(param_3 + uVar5 + 4); (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
      iVar6 = *(int *)(iVar6 + uVar5 + 4)) {
  }
  local_24 = FLOAT_80577c10;
  local_20 = FLOAT_80577c10;
  local_1c = FLOAT_80577c10;
  if (iVar4 != 0) {
    fVar1 = *(float *)(iVar4 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar4 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar4 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577c1c <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_24 = (float)((double)fVar1 * dVar7);
      local_20 = (float)((double)fVar2 * dVar7);
      local_1c = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  local_30 = FLOAT_80577c10;
  local_2c = FLOAT_80577c10;
  local_28 = FLOAT_80577c10;
  if (iVar6 != 0) {
    fVar1 = *(float *)(iVar6 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar6 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar6 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577c1c <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_30 = (float)((double)fVar1 * dVar7);
      local_2c = (float)((double)fVar2 * dVar7);
      local_28 = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  dVar7 = (double)FLOAT_80577c1c;
  *param_1 = local_24 - local_30;
  param_1[1] = local_20 - local_2c;
  param_1[2] = local_1c - local_28;
  dVar8 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar7 <= dVar8) {
    dVar7 = FUN_802eff54(dVar8);
    *param_1 = (float)((double)*param_1 * dVar7);
    param_1[1] = (float)((double)param_1[1] * dVar7);
    param_1[2] = (float)((double)param_1[2] * dVar7);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}
