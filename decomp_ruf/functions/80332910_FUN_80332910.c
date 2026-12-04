// ===== 80332910 FUN_80332910 =====

/* WARNING: Removing unreachable block (ram,0x80332d94) */
/* WARNING: Removing unreachable block (ram,0x80332d8c) */
/* WARNING: Removing unreachable block (ram,0x80332d84) */
/* WARNING: Removing unreachable block (ram,0x80332930) */
/* WARNING: Removing unreachable block (ram,0x80332928) */
/* WARNING: Removing unreachable block (ram,0x80332920) */

void FUN_80332910(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,float *param_5,
                 float *param_6)

{
  int *piVar1;
  ushort *puVar2;
  undefined *puVar3;
  ushort uVar9;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  ushort uVar10;
  byte bVar11;
  int iVar7;
  undefined4 *puVar8;
  int *piVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  double dVar19;
  double in_f29;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar22;
  float afStack_140 [3];
  float afStack_134 [9];
  float afStack_110 [3];
  undefined4 auStack_104 [7];
  float afStack_e8 [7];
  float afStack_cc [6];
  float local_b4;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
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
  uVar22 = FUN_802559d8();
  piVar1 = (int *)((ulonglong)uVar22 >> 0x20);
  piVar12 = (int *)uVar22;
  iVar18 = *piVar12;
  local_90 = 0x43300000;
  local_88 = 0x43300000;
  puVar2 = (ushort *)FUN_8032a308(*(int *)(iVar18 + 0x24));
  puVar3 = (undefined *)(**(code **)(*piVar1 + 0x18))(piVar1,iVar18);
  uVar9 = FUN_803324d4(piVar1,puVar2);
  pcVar4 = (code *)(**(code **)(*piVar1 + 0x10))(piVar1,uVar9);
  pcVar5 = (code *)(**(code **)(*piVar1 + 0x14))(piVar1,uVar9);
  uStack_8c = (int)*(char *)((int)puVar2 + 0xa9) ^ 0x80000000;
  dVar20 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_90,(int)*(char *)((int)puVar2 + 0xa9)) ^
                                   0x80000000) - DOUBLE_80577d08));
  iVar6 = FUN_80332db4(*piVar12);
  FUN_80332dfc(afStack_110,(float *)(piVar12 + 0x29),(float *)(iVar6 + 0xac));
  uVar10 = FUN_8032d988(piVar1,iVar18);
  uVar15 = (uint)uVar10;
  FUN_80250b74(0x98,0,(short)((uVar15 + 1) * param_3 + 1) * 2);
  bVar11 = FUN_803324e0(piVar1,(int)puVar2);
  if (bVar11 == 0x40) {
    dVar19 = (double)FLOAT_80577cf4;
  }
  else {
    uStack_84 = uVar15 ^ 0x80000000;
    dVar19 = FUN_8032d99c((double)(float)((double)(CONCAT44(local_88,uVar15) ^ 0x80000000) -
                                         DOUBLE_80577d08));
  }
  iVar6 = 1;
  uVar17 = 0;
  if (uVar9 != 0) {
    iVar6 = -1;
    uVar17 = uVar15;
  }
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  FUN_8032a02c();
  FUN_8032a02c();
  iVar7 = (*pcVar4)(iVar18);
  uStack_8c = uVar17 ^ 0x80000000;
  FUN_80330bec(dVar20,(double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_90,uVar17) ^
                                                                       0x80000000) - DOUBLE_80577d08
                                                              )),piVar1,afStack_e8,(int)piVar12,
               param_4,iVar7,puVar3,(undefined4 *)(iVar7 + 0xac),param_5,param_6);
  uVar17 = uVar17 + iVar6;
  if (uVar9 == 0) {
    FUN_80332e7c(afStack_cc,afStack_e8);
    uStack_84 = uVar17 ^ 0x80000000;
    local_b4 = (float)(dVar19 * (double)(float)((double)(CONCAT44(local_88,uVar17) ^ 0x80000000) -
                                               DOUBLE_80577d08));
    FUN_80332e20(afStack_e8,afStack_110);
    FUN_80332e20(afStack_e8 + 3,afStack_110);
    uVar17 = uVar17 + iVar6;
    FUN_803313ec(piVar1,param_3,afStack_e8,afStack_e8,afStack_cc,param_4);
  }
  iVar7 = (*pcVar5)(iVar18,iVar7);
  uVar15 = (uint)(uVar9 == 0);
  uVar16 = 0;
  dVar21 = DOUBLE_80577d08;
  while (uVar14 = uVar15, iVar7 != 0) {
    uStack_8c = uVar17 ^ 0x80000000;
    uVar15 = (int)(uVar14 + 1) % 3;
    FUN_80330bec(dVar20,(double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_90,uVar17)
                                                                         ^ 0x80000000) - dVar21)),
                 piVar1,afStack_e8 + uVar15 * 7,(int)piVar12,param_4,iVar7,puVar3,
                 (undefined4 *)(iVar7 + 0xac),param_5,param_6);
    FUN_803313ec(piVar1,param_3,afStack_e8 + uVar16 * 7,afStack_e8 + uVar14 * 7,
                 afStack_e8 + uVar15 * 7,param_4);
    iVar7 = (*pcVar5)(iVar18,iVar7);
    uVar17 = uVar17 + iVar6;
    uVar16 = uVar14;
  }
  uVar15 = uVar14;
  if (uVar9 != 0) {
    uVar15 = (int)(uVar14 + 1) % 3;
    FUN_8033167c(afStack_140,afStack_e8 + uVar14 * 7 + 3,afStack_110);
    FUN_8033167c(afStack_134,afStack_e8 + uVar14 * 7,afStack_110);
    uStack_84 = uVar17 ^ 0x80000000;
    puVar8 = (undefined4 *)
             FUN_80332e44((double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_88,uVar17
                                                                                    ) ^ 0x80000000)
                                                                  - DOUBLE_80577d08)),auStack_104,
                          afStack_134,afStack_140);
    FUN_80332e7c(afStack_e8 + uVar15 * 7,puVar8);
    FUN_803313ec(piVar1,param_3,afStack_e8 + uVar16 * 7,afStack_e8 + uVar14 * 7,
                 afStack_e8 + uVar15 * 7,param_4);
    uVar16 = uVar14;
  }
  pfVar13 = afStack_e8 + uVar15 * 7;
  FUN_803313ec(piVar1,param_3,afStack_e8 + uVar16 * 7,pfVar13,pfVar13,param_4);
  FUN_803316a0(piVar1,afStack_e8 + uVar16 * 7,pfVar13,pfVar13,param_4);
  FUN_80332184();
  FUN_80255a24();
  return;
}
