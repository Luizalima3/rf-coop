// ===== 803324f0 FUN_803324f0 =====

/* WARNING: Removing unreachable block (ram,0x803328f0) */
/* WARNING: Removing unreachable block (ram,0x803328e8) */
/* WARNING: Removing unreachable block (ram,0x803328e0) */
/* WARNING: Removing unreachable block (ram,0x80332510) */
/* WARNING: Removing unreachable block (ram,0x80332508) */
/* WARNING: Removing unreachable block (ram,0x80332500) */

void FUN_803324f0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  int *piVar2;
  ushort *puVar3;
  undefined *puVar4;
  ushort uVar10;
  code *pcVar5;
  code *pcVar6;
  ushort uVar11;
  uint uVar7;
  byte bVar12;
  int iVar8;
  int iVar9;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  double in_f29;
  double dVar20;
  double in_f30;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar23;
  float afStack_118 [21];
  float afStack_c4 [6];
  float local_ac;
  float afStack_a8 [6];
  float local_90;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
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
  uVar23 = FUN_802559dc();
  piVar2 = (int *)((ulonglong)uVar23 >> 0x20);
  piVar13 = (int *)uVar23;
  iVar19 = *piVar13;
  local_88 = 0x43300000;
  local_80 = 0x43300000;
  puVar3 = (ushort *)FUN_8032a308(*(int *)(iVar19 + 0x24));
  puVar4 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar19);
  uVar10 = FUN_803324d4(piVar2,puVar3);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar10);
  pcVar6 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar10);
  uVar11 = FUN_8032d988(piVar2,iVar19);
  uVar7 = (uint)uVar11;
  uStack_84 = (int)*(char *)((int)puVar3 + 0xa9) ^ 0x80000000;
  dVar21 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)((int)puVar3 + 0xa9)) ^
                                   0x80000000) - DOUBLE_80577d08));
  FUN_80250b74(0x98,0,(short)(uVar7 * param_3 + 1) * 2);
  bVar12 = FUN_803324e0(piVar2,(int)puVar3);
  if (bVar12 == 0x40) {
    fVar1 = FLOAT_80577d00;
  }
  else {
    uStack_7c = uVar7 ^ 0x80000000;
    fVar1 = FLOAT_80577d00 /
            (float)((double)(CONCAT44(local_80,uVar7) ^ 0x80000000) - DOUBLE_80577d08);
  }
  dVar20 = (double)fVar1;
  uVar18 = 0xffffffff;
  iVar17 = 2;
  if (uVar10 != 0) {
    iVar17 = -2;
    uVar18 = uVar7 * 2 + 1;
  }
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  FUN_8032a02c();
  FUN_8032a02c();
  iVar8 = (*pcVar5)(iVar19);
  uStack_84 = uVar18 ^ 0x80000000;
  FUN_80330bec(dVar21,(double)(float)(dVar20 * (double)(float)((double)(CONCAT44(local_88,uVar18) ^
                                                                       0x80000000) - DOUBLE_80577d08
                                                              )),piVar2,afStack_c4,(int)piVar13,
               param_4,iVar8,puVar4,(undefined4 *)(iVar8 + 0xac),param_5,param_6);
  iVar8 = (*pcVar6)(iVar19,iVar8);
  uVar18 = uVar18 + iVar17;
  uStack_7c = uVar18 ^ 0x80000000;
  FUN_80330bec(dVar21,(double)(float)(dVar20 * (double)(float)((double)(CONCAT44(local_80,uVar18) ^
                                                                       0x80000000) - DOUBLE_80577d08
                                                              )),piVar2,afStack_a8,(int)piVar13,
               param_4,iVar8,puVar4,(undefined4 *)(iVar8 + 0xac),param_5,param_6);
  iVar9 = (*pcVar6)(iVar19,iVar8);
  iVar8 = 4;
  iVar16 = 3;
  dVar22 = DOUBLE_80577d08;
  while (iVar14 = iVar8, uVar18 = uVar18 + iVar17, iVar9 != 0) {
    uStack_84 = uVar18 ^ 0x80000000;
    iVar8 = (iVar14 + 1) % 3;
    FUN_80330bec(dVar21,(double)(float)(dVar20 * (double)(float)((double)(CONCAT44(local_88,uVar18)
                                                                         ^ 0x80000000) - dVar22)),
                 piVar2,afStack_118 + iVar8 * 7,(int)piVar13,param_4,iVar9,puVar4,
                 (undefined4 *)(iVar9 + 0xac),param_5,param_6);
    FUN_803313ec(piVar2,param_3,afStack_118 + iVar16 * 7,afStack_118 + iVar14 * 7,
                 afStack_118 + iVar8 * 7,param_4);
    iVar9 = (*pcVar6)(iVar19,iVar9);
    iVar16 = iVar14;
  }
  uStack_7c = uVar18 ^ 0x80000000;
  pfVar15 = afStack_118 + iVar14 * 7;
  local_ac = (float)(dVar20 * (double)(float)((double)(CONCAT44(local_80,uVar18) ^ 0x80000000) -
                                             DOUBLE_80577d08));
  FUN_803313ec(piVar2,param_3,afStack_118 + iVar16 * 7,pfVar15,afStack_c4,param_4);
  uStack_84 = uVar18 + iVar17 ^ 0x80000000;
  local_90 = (float)(dVar20 * (double)(float)((double)(CONCAT44(local_88,uVar18 + iVar17) ^
                                                      0x80000000) - DOUBLE_80577d08));
  FUN_803313ec(piVar2,param_3,pfVar15,afStack_c4,afStack_a8,param_4);
  FUN_803316a0(piVar2,pfVar15,afStack_c4,afStack_a8,param_4);
  FUN_80332184();
  FUN_80255a28();
  return;
}
