// ===== 803306e4 FUN_803306e4 =====

/* WARNING: Removing unreachable block (ram,0x80330950) */
/* WARNING: Removing unreachable block (ram,0x80330948) */
/* WARNING: Removing unreachable block (ram,0x80330944) */
/* WARNING: Removing unreachable block (ram,0x80330938) */
/* WARNING: Removing unreachable block (ram,0x80330914) */
/* WARNING: Removing unreachable block (ram,0x80330910) */
/* WARNING: Removing unreachable block (ram,0x8033090c) */
/* WARNING: Removing unreachable block (ram,0x80330904) */
/* WARNING: Removing unreachable block (ram,0x80330900) */
/* WARNING: Removing unreachable block (ram,0x803308fc) */
/* WARNING: Removing unreachable block (ram,0x803308f0) */
/* WARNING: Removing unreachable block (ram,0x803308ec) */
/* WARNING: Removing unreachable block (ram,0x803308c4) */
/* WARNING: Removing unreachable block (ram,0x803308bc) */
/* WARNING: Removing unreachable block (ram,0x803308b8) */
/* WARNING: Removing unreachable block (ram,0x803308ac) */
/* WARNING: Removing unreachable block (ram,0x80330888) */
/* WARNING: Removing unreachable block (ram,0x80330884) */
/* WARNING: Removing unreachable block (ram,0x80330880) */
/* WARNING: Removing unreachable block (ram,0x80330878) */
/* WARNING: Removing unreachable block (ram,0x80330874) */
/* WARNING: Removing unreachable block (ram,0x80330870) */
/* WARNING: Removing unreachable block (ram,0x80330864) */
/* WARNING: Removing unreachable block (ram,0x80330860) */
/* WARNING: Removing unreachable block (ram,0x80330838) */
/* WARNING: Removing unreachable block (ram,0x80330830) */
/* WARNING: Removing unreachable block (ram,0x8033082c) */
/* WARNING: Removing unreachable block (ram,0x80330820) */
/* WARNING: Removing unreachable block (ram,0x803307fc) */
/* WARNING: Removing unreachable block (ram,0x803307f8) */
/* WARNING: Removing unreachable block (ram,0x803307f4) */
/* WARNING: Removing unreachable block (ram,0x803307ec) */
/* WARNING: Removing unreachable block (ram,0x803307e8) */
/* WARNING: Removing unreachable block (ram,0x803307e4) */
/* WARNING: Removing unreachable block (ram,0x803307d8) */
/* WARNING: Removing unreachable block (ram,0x803307d4) */

void FUN_803306e4(float *param_1,int *param_2,int param_3)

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
  if ((double)FLOAT_80577cc0 <= dVar8) {
    dVar8 = FUN_802eff54(dVar8);
    local_24 = (float)((double)fVar1 * dVar8);
    local_20 = (float)((double)fVar2 * dVar8);
    local_1c = (float)((double)fVar3 * dVar8);
  }
  else {
    local_24 = FLOAT_80577cc8;
    local_20 = FLOAT_80577cc8;
    local_1c = FLOAT_80577cc8;
  }
  fVar1 = *(float *)(iVar7 + 0xac) - *(float *)(param_3 + 0xac);
  fVar2 = *(float *)(iVar7 + 0xb0) - *(float *)(param_3 + 0xb0);
  fVar3 = *(float *)(iVar7 + 0xb4) - *(float *)(param_3 + 0xb4);
  dVar9 = (double)fVar1;
  dVar8 = (double)fVar2;
  dVar10 = (double)fVar3;
  dVar8 = dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if ((double)FLOAT_80577cc0 <= dVar8) {
    dVar8 = FUN_802eff54(dVar8);
    local_30 = (float)((double)fVar1 * dVar8);
    local_2c = (float)((double)fVar2 * dVar8);
    local_28 = (float)((double)fVar3 * dVar8);
  }
  else {
    local_30 = FLOAT_80577cc8;
    local_2c = FLOAT_80577cc8;
    local_28 = FLOAT_80577cc8;
  }
  dVar8 = (double)FLOAT_80577cc0;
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
