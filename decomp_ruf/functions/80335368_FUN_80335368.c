// ===== 80335368 FUN_80335368 =====

/* WARNING: Removing unreachable block (ram,0x803355d4) */
/* WARNING: Removing unreachable block (ram,0x803355cc) */
/* WARNING: Removing unreachable block (ram,0x803355c8) */
/* WARNING: Removing unreachable block (ram,0x803355bc) */
/* WARNING: Removing unreachable block (ram,0x80335598) */
/* WARNING: Removing unreachable block (ram,0x80335594) */
/* WARNING: Removing unreachable block (ram,0x80335590) */
/* WARNING: Removing unreachable block (ram,0x80335588) */
/* WARNING: Removing unreachable block (ram,0x80335584) */
/* WARNING: Removing unreachable block (ram,0x80335580) */
/* WARNING: Removing unreachable block (ram,0x80335574) */
/* WARNING: Removing unreachable block (ram,0x80335570) */
/* WARNING: Removing unreachable block (ram,0x80335548) */
/* WARNING: Removing unreachable block (ram,0x80335540) */
/* WARNING: Removing unreachable block (ram,0x8033553c) */
/* WARNING: Removing unreachable block (ram,0x80335530) */
/* WARNING: Removing unreachable block (ram,0x8033550c) */
/* WARNING: Removing unreachable block (ram,0x80335508) */
/* WARNING: Removing unreachable block (ram,0x80335504) */
/* WARNING: Removing unreachable block (ram,0x803354fc) */
/* WARNING: Removing unreachable block (ram,0x803354f8) */
/* WARNING: Removing unreachable block (ram,0x803354f4) */
/* WARNING: Removing unreachable block (ram,0x803354e8) */
/* WARNING: Removing unreachable block (ram,0x803354e4) */
/* WARNING: Removing unreachable block (ram,0x803354bc) */
/* WARNING: Removing unreachable block (ram,0x803354b4) */
/* WARNING: Removing unreachable block (ram,0x803354b0) */
/* WARNING: Removing unreachable block (ram,0x803354a4) */
/* WARNING: Removing unreachable block (ram,0x80335480) */
/* WARNING: Removing unreachable block (ram,0x8033547c) */
/* WARNING: Removing unreachable block (ram,0x80335478) */
/* WARNING: Removing unreachable block (ram,0x80335470) */
/* WARNING: Removing unreachable block (ram,0x8033546c) */
/* WARNING: Removing unreachable block (ram,0x80335468) */
/* WARNING: Removing unreachable block (ram,0x8033545c) */
/* WARNING: Removing unreachable block (ram,0x80335458) */

void FUN_80335368(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  iVar5 = *param_2;
  uVar4 = (uint)*(ushort *)(iVar5 + 0x42);
  for (iVar6 = *(int *)(param_3 + uVar4); (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
      iVar6 = *(int *)(iVar6 + uVar4)) {
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar5 + 0x3c);
    while ((iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1))) {
      for (iVar6 = *(int *)(iVar6 + (uint)*(ushort *)(iVar5 + 0x42));
          (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
          iVar6 = *(int *)(iVar6 + (uint)*(ushort *)(iVar5 + 0x42))) {
      }
    }
  }
  for (iVar7 = *(int *)(param_3 + uVar4 + 4); (iVar7 != 0 && (*(int *)(iVar7 + 0xc) != 1));
      iVar7 = *(int *)(iVar7 + uVar4 + 4)) {
  }
  if (iVar7 == 0) {
    for (iVar7 = *(int *)(iVar5 + 0x38); (iVar7 != 0 && (*(int *)(iVar7 + 0xc) != 1));
        iVar7 = *(int *)(iVar7 + (uint)*(ushort *)(iVar5 + 0x42) + 4)) {
    }
  }
  fVar1 = *(float *)(iVar6 + 0xac) - *(float *)(param_3 + 0xac);
  fVar2 = *(float *)(iVar6 + 0xb0) - *(float *)(param_3 + 0xb0);
  fVar3 = *(float *)(iVar6 + 0xb4) - *(float *)(param_3 + 0xb4);
  dVar9 = (double)fVar1;
  dVar8 = (double)fVar2;
  dVar10 = (double)fVar3;
  dVar8 = dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if ((double)FLOAT_80577ce8 <= dVar8) {
    dVar8 = FUN_802eff54(dVar8);
    local_24 = (float)((double)fVar1 * dVar8);
    local_20 = (float)((double)fVar2 * dVar8);
    local_1c = (float)((double)fVar3 * dVar8);
  }
  else {
    local_24 = FLOAT_80577cf0;
    local_20 = FLOAT_80577cf0;
    local_1c = FLOAT_80577cf0;
  }
  fVar1 = *(float *)(iVar7 + 0xac) - *(float *)(param_3 + 0xac);
  fVar2 = *(float *)(iVar7 + 0xb0) - *(float *)(param_3 + 0xb0);
  fVar3 = *(float *)(iVar7 + 0xb4) - *(float *)(param_3 + 0xb4);
  dVar9 = (double)fVar1;
  dVar8 = (double)fVar2;
  dVar10 = (double)fVar3;
  dVar8 = dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if ((double)FLOAT_80577ce8 <= dVar8) {
    dVar8 = FUN_802eff54(dVar8);
    local_30 = (float)((double)fVar1 * dVar8);
    local_2c = (float)((double)fVar2 * dVar8);
    local_28 = (float)((double)fVar3 * dVar8);
  }
  else {
    local_30 = FLOAT_80577cf0;
    local_2c = FLOAT_80577cf0;
    local_28 = FLOAT_80577cf0;
  }
  dVar8 = (double)FLOAT_80577ce8;
  *param_1 = local_24 - local_30;
  param_1[1] = local_20 - local_2c;
  param_1[2] = local_1c - local_28;
  dVar9 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar8 <= dVar9) {
    dVar8 = FUN_802eff54(dVar9);
    *param_1 = (float)((double)*param_1 * dVar8);
    param_1[1] = (float)((double)param_1[1] * dVar8);
    param_1[2] = (float)((double)param_1[2] * dVar8);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}
