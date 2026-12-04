// ===== 80335100 FUN_80335100 =====

/* WARNING: Removing unreachable block (ram,0x80335324) */
/* WARNING: Removing unreachable block (ram,0x8033531c) */
/* WARNING: Removing unreachable block (ram,0x80335318) */
/* WARNING: Removing unreachable block (ram,0x8033530c) */
/* WARNING: Removing unreachable block (ram,0x803352e8) */
/* WARNING: Removing unreachable block (ram,0x803352e4) */
/* WARNING: Removing unreachable block (ram,0x803352e0) */
/* WARNING: Removing unreachable block (ram,0x803352d8) */
/* WARNING: Removing unreachable block (ram,0x803352d4) */
/* WARNING: Removing unreachable block (ram,0x803352d0) */
/* WARNING: Removing unreachable block (ram,0x803352c4) */
/* WARNING: Removing unreachable block (ram,0x803352c0) */
/* WARNING: Removing unreachable block (ram,0x80335298) */
/* WARNING: Removing unreachable block (ram,0x80335290) */
/* WARNING: Removing unreachable block (ram,0x8033528c) */
/* WARNING: Removing unreachable block (ram,0x80335280) */
/* WARNING: Removing unreachable block (ram,0x8033525c) */
/* WARNING: Removing unreachable block (ram,0x80335258) */
/* WARNING: Removing unreachable block (ram,0x80335254) */
/* WARNING: Removing unreachable block (ram,0x8033524c) */
/* WARNING: Removing unreachable block (ram,0x80335248) */
/* WARNING: Removing unreachable block (ram,0x80335244) */
/* WARNING: Removing unreachable block (ram,0x80335238) */
/* WARNING: Removing unreachable block (ram,0x80335234) */
/* WARNING: Removing unreachable block (ram,0x803351f4) */
/* WARNING: Removing unreachable block (ram,0x803351ec) */
/* WARNING: Removing unreachable block (ram,0x803351e8) */
/* WARNING: Removing unreachable block (ram,0x803351dc) */
/* WARNING: Removing unreachable block (ram,0x803351b8) */
/* WARNING: Removing unreachable block (ram,0x803351b4) */
/* WARNING: Removing unreachable block (ram,0x803351b0) */
/* WARNING: Removing unreachable block (ram,0x803351a8) */
/* WARNING: Removing unreachable block (ram,0x803351a4) */
/* WARNING: Removing unreachable block (ram,0x803351a0) */
/* WARNING: Removing unreachable block (ram,0x80335194) */
/* WARNING: Removing unreachable block (ram,0x80335190) */

void FUN_80335100(float *param_1,int *param_2,int param_3)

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
  local_24 = FLOAT_80577cf0;
  local_20 = FLOAT_80577cf0;
  local_1c = FLOAT_80577cf0;
  if (iVar4 != 0) {
    fVar1 = *(float *)(iVar4 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar4 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar4 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577ce8 <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_24 = (float)((double)fVar1 * dVar7);
      local_20 = (float)((double)fVar2 * dVar7);
      local_1c = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  local_30 = FLOAT_80577cf0;
  local_2c = FLOAT_80577cf0;
  local_28 = FLOAT_80577cf0;
  if (iVar6 != 0) {
    fVar1 = *(float *)(iVar6 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar6 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar6 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577ce8 <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_30 = (float)((double)fVar1 * dVar7);
      local_2c = (float)((double)fVar2 * dVar7);
      local_28 = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  dVar7 = (double)FLOAT_80577ce8;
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
