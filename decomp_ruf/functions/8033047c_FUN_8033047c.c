// ===== 8033047c FUN_8033047c =====

/* WARNING: Removing unreachable block (ram,0x803306a0) */
/* WARNING: Removing unreachable block (ram,0x80330698) */
/* WARNING: Removing unreachable block (ram,0x80330694) */
/* WARNING: Removing unreachable block (ram,0x80330688) */
/* WARNING: Removing unreachable block (ram,0x80330664) */
/* WARNING: Removing unreachable block (ram,0x80330660) */
/* WARNING: Removing unreachable block (ram,0x8033065c) */
/* WARNING: Removing unreachable block (ram,0x80330654) */
/* WARNING: Removing unreachable block (ram,0x80330650) */
/* WARNING: Removing unreachable block (ram,0x8033064c) */
/* WARNING: Removing unreachable block (ram,0x80330640) */
/* WARNING: Removing unreachable block (ram,0x8033063c) */
/* WARNING: Removing unreachable block (ram,0x80330614) */
/* WARNING: Removing unreachable block (ram,0x8033060c) */
/* WARNING: Removing unreachable block (ram,0x80330608) */
/* WARNING: Removing unreachable block (ram,0x803305fc) */
/* WARNING: Removing unreachable block (ram,0x803305d8) */
/* WARNING: Removing unreachable block (ram,0x803305d4) */
/* WARNING: Removing unreachable block (ram,0x803305d0) */
/* WARNING: Removing unreachable block (ram,0x803305c8) */
/* WARNING: Removing unreachable block (ram,0x803305c4) */
/* WARNING: Removing unreachable block (ram,0x803305c0) */
/* WARNING: Removing unreachable block (ram,0x803305b4) */
/* WARNING: Removing unreachable block (ram,0x803305b0) */
/* WARNING: Removing unreachable block (ram,0x80330570) */
/* WARNING: Removing unreachable block (ram,0x80330568) */
/* WARNING: Removing unreachable block (ram,0x80330564) */
/* WARNING: Removing unreachable block (ram,0x80330558) */
/* WARNING: Removing unreachable block (ram,0x80330534) */
/* WARNING: Removing unreachable block (ram,0x80330530) */
/* WARNING: Removing unreachable block (ram,0x8033052c) */
/* WARNING: Removing unreachable block (ram,0x80330524) */
/* WARNING: Removing unreachable block (ram,0x80330520) */
/* WARNING: Removing unreachable block (ram,0x8033051c) */
/* WARNING: Removing unreachable block (ram,0x80330510) */
/* WARNING: Removing unreachable block (ram,0x8033050c) */

void FUN_8033047c(float *param_1,int *param_2,int param_3)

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
  local_24 = FLOAT_80577cc8;
  local_20 = FLOAT_80577cc8;
  local_1c = FLOAT_80577cc8;
  if (iVar4 != 0) {
    fVar1 = *(float *)(iVar4 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar4 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar4 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577cc0 <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_24 = (float)((double)fVar1 * dVar7);
      local_20 = (float)((double)fVar2 * dVar7);
      local_1c = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  local_30 = FLOAT_80577cc8;
  local_2c = FLOAT_80577cc8;
  local_28 = FLOAT_80577cc8;
  if (iVar6 != 0) {
    fVar1 = *(float *)(iVar6 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar6 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar6 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577cc0 <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_30 = (float)((double)fVar1 * dVar7);
      local_2c = (float)((double)fVar2 * dVar7);
      local_28 = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  dVar7 = (double)FLOAT_80577cc0;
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
