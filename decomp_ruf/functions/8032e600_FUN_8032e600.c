// ===== 8032e600 FUN_8032e600 =====

/* WARNING: Removing unreachable block (ram,0x8032e8a4) */
/* WARNING: Removing unreachable block (ram,0x8032e89c) */
/* WARNING: Removing unreachable block (ram,0x8032e894) */
/* WARNING: Removing unreachable block (ram,0x8032e88c) */
/* WARNING: Removing unreachable block (ram,0x8032e628) */
/* WARNING: Removing unreachable block (ram,0x8032e620) */
/* WARNING: Removing unreachable block (ram,0x8032e618) */
/* WARNING: Removing unreachable block (ram,0x8032e610) */

void FUN_8032e600(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined *puVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double dVar15;
  double in_f30;
  double dVar16;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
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
  uVar17 = FUN_802559ec();
  piVar2 = (int *)((ulonglong)uVar17 >> 0x20);
  piVar7 = (int *)uVar17;
  iVar10 = *piVar7;
  local_88 = 0x43300000;
  iVar12 = *(int *)(iVar10 + 0x24);
  local_80 = 0x43300000;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar10);
  uVar1 = *(ushort *)(iVar12 + 0x9c);
  uVar11 = uVar1 & 0x800;
  pcVar4 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar11);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar11);
  uStack_84 = (uint)*(char *)(iVar12 + 0x145);
  uStack_7c = (int)*(char *)(iVar12 + 0x146) ^ 0x80000000;
  dVar16 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_88,uStack_84) ^ 0x80000000) - DOUBLE_80577cb8));
  dVar15 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_80,(int)*(char *)(iVar12 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577cb8));
  if ((*(byte *)(iVar12 + 0x14e) & 0xc0) == 0x40) {
    dVar13 = (double)FLOAT_80577cb4;
  }
  else {
    uStack_84 = *(ushort *)(iVar10 + 0x50) - 1;
    dVar13 = (double)(float)((double)(CONCAT44(local_88,uStack_84) ^ 0x80000000) - DOUBLE_80577cb8);
    dVar14 = (double)(float)(1.0 / dVar13);
    dVar13 = -(dVar13 * dVar14 * dVar14 - (dVar14 + dVar14));
  }
  uStack_84 = uStack_84 ^ 0x80000000;
  uVar9 = 0;
  iVar8 = 1;
  if ((uVar1 & 0x800) != 0) {
    uVar9 = *(ushort *)(iVar10 + 0x50) - 1;
    iVar8 = -1;
  }
  iVar6 = (*pcVar4)(iVar10);
  uStack_7c = uVar9 ^ 0x80000000;
  FUN_8032ddf4(dVar16,dVar15,
               (double)(float)(dVar13 * (double)(float)((double)(CONCAT44(local_80,uVar9) ^
                                                                0x80000000) - DOUBLE_80577cb8)),
               piVar2,&local_b0,(int)piVar7,param_3,iVar6,puVar3);
  iVar6 = (*pcVar5)(iVar10,iVar6);
  dVar14 = DOUBLE_80577cb8;
  for (; uVar9 = uVar9 + iVar8, iVar6 != 0; iVar6 = (*pcVar5)(iVar10,iVar6)) {
    uStack_84 = uVar9 ^ 0x80000000;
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
    FUN_8032ddf4(dVar16,dVar15,
                 (double)(float)(dVar13 * (double)(float)((double)(CONCAT44(local_88,uVar9) ^
                                                                  0x80000000) - dVar14)),piVar2,
                 &local_b0,(int)piVar7,param_3,iVar6,puVar3);
    FUN_8032e25c(piVar2,&local_d8,&local_b0,param_3,(uint)*(byte *)(iVar12 + 0x14c),
                 (float *)piVar7[0x35]);
  }
  FUN_80255a38();
  return;
}
