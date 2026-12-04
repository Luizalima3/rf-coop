// ===== 8032e8c4 FUN_8032e8c4 =====

/* WARNING: Removing unreachable block (ram,0x8032ebec) */
/* WARNING: Removing unreachable block (ram,0x8032ebe4) */
/* WARNING: Removing unreachable block (ram,0x8032ebdc) */
/* WARNING: Removing unreachable block (ram,0x8032ebd4) */
/* WARNING: Removing unreachable block (ram,0x8032e8ec) */
/* WARNING: Removing unreachable block (ram,0x8032e8e4) */
/* WARNING: Removing unreachable block (ram,0x8032e8dc) */
/* WARNING: Removing unreachable block (ram,0x8032e8d4) */

void FUN_8032e8c4(undefined4 param_1,undefined4 param_2,uint param_3)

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
  uint uVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar18;
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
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
  uVar18 = FUN_802559ec();
  piVar2 = (int *)((ulonglong)uVar18 >> 0x20);
  piVar8 = (int *)uVar18;
  iVar11 = *piVar8;
  local_90 = 0x43300000;
  iVar13 = *(int *)(iVar11 + 0x24);
  local_88 = 0x43300000;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar11);
  uVar1 = *(ushort *)(iVar13 + 0x9c);
  uVar12 = uVar1 & 0x800;
  pcVar4 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar12);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar12);
  uStack_8c = (uint)*(char *)(iVar13 + 0x145);
  uStack_84 = (int)*(char *)(iVar13 + 0x146) ^ 0x80000000;
  uVar6 = (uint)*(ushort *)(iVar11 + 0x50);
  dVar17 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_90,uStack_8c) ^ 0x80000000) - DOUBLE_80577cb8));
  dVar16 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)(iVar13 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577cb8));
  if ((*(byte *)(iVar13 + 0x14e) & 0xc0) == 0x40) {
    dVar14 = (double)FLOAT_80577cb4;
  }
  else {
    dVar14 = (double)(float)((double)(CONCAT44(local_90,uVar6) ^ 0x80000000) - DOUBLE_80577cb8);
    dVar15 = (double)(float)(1.0 / dVar14);
    dVar14 = -(dVar14 * dVar15 * dVar15 - (dVar15 + dVar15));
    uStack_8c = uVar6;
  }
  uStack_8c = uStack_8c ^ 0x80000000;
  iVar9 = 1;
  uVar10 = 0;
  if ((uVar1 & 0x800) != 0) {
    iVar9 = -1;
    uVar10 = uVar6;
  }
  iVar7 = (*pcVar4)(iVar11);
  uStack_84 = uVar10 ^ 0x80000000;
  FUN_8032ddf4(dVar17,dVar16,
               (double)(float)(dVar14 * (double)(float)((double)(CONCAT44(local_88,uVar10) ^
                                                                0x80000000) - DOUBLE_80577cb8)),
               piVar2,&local_108,(int)piVar8,param_3,iVar7,puVar3);
  local_b8 = local_108;
  local_b4 = local_104;
  local_b0 = local_100;
  local_ac = local_fc;
  local_a8 = local_f8;
  local_a4 = local_f4;
  local_a0 = local_f0;
  local_9c = local_ec;
  local_98 = local_e8;
  local_94 = local_e4;
  iVar7 = (*pcVar5)(iVar11,iVar7);
  dVar15 = DOUBLE_80577cb8;
  for (; uVar10 = uVar10 + iVar9, iVar7 != 0; iVar7 = (*pcVar5)(iVar11,iVar7)) {
    uStack_8c = uVar10 ^ 0x80000000;
    local_e0 = local_b8;
    local_dc = local_b4;
    local_d8 = local_b0;
    local_d4 = local_ac;
    local_d0 = local_a8;
    local_cc = local_a4;
    local_c8 = local_a0;
    local_c4 = local_9c;
    local_c0 = local_98;
    local_bc = local_94;
    FUN_8032ddf4(dVar17,dVar16,
                 (double)(float)(dVar14 * (double)(float)((double)(CONCAT44(local_90,uVar10) ^
                                                                  0x80000000) - dVar15)),piVar2,
                 &local_b8,(int)piVar8,param_3,iVar7,puVar3);
    FUN_8032e25c(piVar2,&local_e0,&local_b8,param_3,(uint)*(byte *)(iVar13 + 0x14c),
                 (float *)piVar8[0x35]);
  }
  uStack_84 = uVar10 ^ 0x80000000;
  local_e4 = (float)(dVar14 * (double)(float)((double)(CONCAT44(local_88,uVar10) ^ 0x80000000) -
                                             DOUBLE_80577cb8));
  FUN_8032e25c(piVar2,&local_b8,&local_108,param_3,(uint)*(byte *)(iVar13 + 0x14c),
               (float *)piVar8[0x35]);
  FUN_80255a38();
  return;
}
