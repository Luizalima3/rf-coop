// ===== 8032ec0c FUN_8032ec0c =====

/* WARNING: Removing unreachable block (ram,0x8032efac) */
/* WARNING: Removing unreachable block (ram,0x8032efa4) */
/* WARNING: Removing unreachable block (ram,0x8032ef9c) */
/* WARNING: Removing unreachable block (ram,0x8032ef94) */
/* WARNING: Removing unreachable block (ram,0x8032ee9c) */
/* WARNING: Removing unreachable block (ram,0x8032ee94) */
/* WARNING: Removing unreachable block (ram,0x8032ee90) */
/* WARNING: Removing unreachable block (ram,0x8032ee8c) */
/* WARNING: Removing unreachable block (ram,0x8032ee84) */
/* WARNING: Removing unreachable block (ram,0x8032ee7c) */
/* WARNING: Removing unreachable block (ram,0x8032ee70) */
/* WARNING: Removing unreachable block (ram,0x8032ee6c) */
/* WARNING: Removing unreachable block (ram,0x8032ee60) */
/* WARNING: Removing unreachable block (ram,0x8032ee58) */
/* WARNING: Removing unreachable block (ram,0x8032ee50) */
/* WARNING: Removing unreachable block (ram,0x8032ec34) */
/* WARNING: Removing unreachable block (ram,0x8032ec2c) */
/* WARNING: Removing unreachable block (ram,0x8032ec24) */
/* WARNING: Removing unreachable block (ram,0x8032ec1c) */

void FUN_8032ec0c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined *puVar3;
  code *pcVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  double dVar15;
  double in_f28;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar19;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar19 = FUN_802559ec();
  piVar2 = (int *)((ulonglong)uVar19 >> 0x20);
  piVar8 = (int *)uVar19;
  iVar12 = *piVar8;
  local_88 = 0x43300000;
  iVar14 = *(int *)(iVar12 + 0x24);
  local_80 = 0x43300000;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar12);
  uVar1 = *(ushort *)(iVar14 + 0x9c);
  uVar13 = uVar1 & 0x800;
  pcVar4 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar13);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar13);
  uStack_84 = (uint)*(char *)(iVar14 + 0x145);
  uStack_7c = (int)*(char *)(iVar14 + 0x146) ^ 0x80000000;
  uVar6 = (uint)*(ushort *)(iVar12 + 0x50);
  dVar18 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_88,uStack_84) ^ 0x80000000) - DOUBLE_80577cb8));
  dVar17 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_80,(int)*(char *)(iVar14 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577cb8));
  if ((*(byte *)(iVar14 + 0x14e) & 0xc0) == 0x40) {
    dVar15 = (double)FLOAT_80577cb4;
  }
  else {
    dVar15 = (double)(float)((double)(CONCAT44(local_88,uVar6) ^ 0x80000000) - DOUBLE_80577cb8);
    dVar16 = (double)(float)(1.0 / dVar15);
    dVar15 = -(dVar15 * dVar16 * dVar16 - (dVar16 + dVar16));
    uStack_84 = uVar6;
  }
  uStack_84 = uStack_84 ^ 0x80000000;
  iVar10 = 1;
  uVar11 = 0;
  if ((uVar1 & 0x800) != 0) {
    iVar10 = -1;
    uVar11 = uVar6;
  }
  iVar7 = (*pcVar4)(iVar12);
  uStack_7c = uVar11 ^ 0x80000000;
  FUN_8032ddf4(dVar18,dVar17,
               (double)(float)(dVar15 * (double)(float)((double)(CONCAT44(local_80,uVar11) ^
                                                                0x80000000) - DOUBLE_80577cb8)),
               piVar2,&local_d8,(int)piVar8,param_3,iVar7,puVar3);
  uVar11 = uVar11 + iVar10;
  uStack_84 = uVar11 ^ 0x80000000;
  local_8c = (float)(dVar15 * (double)(float)((double)(CONCAT44(local_88,uVar11) ^ 0x80000000) -
                                             DOUBLE_80577cb8));
  local_b0 = local_d8;
  local_ac = local_d4;
  local_a8 = local_d0;
  local_a4 = local_cc;
  local_a0 = local_c8;
  local_9c = local_c4;
  local_98 = local_c0;
  local_94 = local_bc;
  local_90 = local_b8;
  iVar9 = *(int *)(iVar12 + 0x3c);
  while ((iVar9 != 0 && (*(int *)(iVar9 + 0xc) != 1))) {
    for (iVar9 = *(int *)(iVar9 + (uint)*(ushort *)(iVar12 + 0x42));
        (iVar9 != 0 && (*(int *)(iVar9 + 0xc) != 1));
        iVar9 = *(int *)(iVar9 + (uint)*(ushort *)(iVar12 + 0x42))) {
    }
  }
  local_d8 = local_d8 + ((float)piVar8[0x29] - *(float *)(iVar9 + 0xac));
  local_d4 = local_d4 + ((float)piVar8[0x2a] - *(float *)(iVar9 + 0xb0));
  local_d0 = local_d0 + ((float)piVar8[0x2b] - *(float *)(iVar9 + 0xb4));
  FUN_8032e25c(piVar2,&local_d8,&local_b0,param_3,(uint)*(byte *)(iVar14 + 0x14c),
               (float *)piVar8[0x35]);
  iVar7 = (*pcVar5)(iVar12,iVar7);
  dVar16 = DOUBLE_80577cb8;
  for (; uVar11 = uVar11 + iVar10, iVar7 != 0; iVar7 = (*pcVar5)(iVar12,iVar7)) {
    uStack_7c = uVar11 ^ 0x80000000;
    local_d8 = local_b0;
    local_d4 = local_ac;
    local_d0 = local_a8;
    local_cc = local_a4;
    local_c8 = local_a0;
    local_c4 = local_9c;
    local_c0 = local_98;
    local_bc = local_94;
    local_b8 = local_90;
    local_b4 = local_8c;
    FUN_8032ddf4(dVar18,dVar17,
                 (double)(float)(dVar15 * (double)(float)((double)(CONCAT44(local_80,uVar11) ^
                                                                  0x80000000) - dVar16)),piVar2,
                 &local_b0,(int)piVar8,param_3,iVar7,puVar3);
    FUN_8032e25c(piVar2,&local_d8,&local_b0,param_3,(uint)*(byte *)(iVar14 + 0x14c),
                 (float *)piVar8[0x35]);
  }
  FUN_80255a38();
  return;
}
