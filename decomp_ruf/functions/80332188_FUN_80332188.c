// ===== 80332188 FUN_80332188 =====

/* WARNING: Removing unreachable block (ram,0x803324b4) */
/* WARNING: Removing unreachable block (ram,0x803324ac) */
/* WARNING: Removing unreachable block (ram,0x803324a4) */
/* WARNING: Removing unreachable block (ram,0x803321a8) */
/* WARNING: Removing unreachable block (ram,0x803321a0) */
/* WARNING: Removing unreachable block (ram,0x80332198) */

void FUN_80332188(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,float *param_5,
                 float *param_6)

{
  int *piVar1;
  ushort *puVar2;
  undefined *puVar3;
  ushort uVar9;
  code *pcVar4;
  code *pcVar5;
  ushort uVar10;
  uint uVar6;
  byte bVar11;
  int iVar7;
  int iVar8;
  int *piVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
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
  float afStack_e0 [22];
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
  uVar22 = FUN_802559dc();
  piVar1 = (int *)((ulonglong)uVar22 >> 0x20);
  piVar12 = (int *)uVar22;
  iVar18 = *piVar12;
  local_88 = 0x43300000;
  local_80 = 0x43300000;
  puVar2 = (ushort *)FUN_8032a308(*(int *)(iVar18 + 0x24));
  puVar3 = (undefined *)(**(code **)(*piVar1 + 0x18))(piVar1,iVar18);
  uVar9 = FUN_803324d4(piVar1,puVar2);
  pcVar4 = (code *)(**(code **)(*piVar1 + 0x10))(piVar1,uVar9);
  pcVar5 = (code *)(**(code **)(*piVar1 + 0x14))(piVar1,uVar9);
  uVar10 = FUN_8032d988(piVar1,iVar18);
  uVar6 = (uint)uVar10;
  uStack_84 = (int)*(char *)((int)puVar2 + 0xa9) ^ 0x80000000;
  dVar20 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)((int)puVar2 + 0xa9)) ^
                                   0x80000000) - DOUBLE_80577d08));
  FUN_80250b74(0x98,0,(short)(uVar6 * param_3 + 1) * 2);
  bVar11 = FUN_803324e0(piVar1,(int)puVar2);
  if (bVar11 == 0x40) {
    dVar19 = (double)FLOAT_80577cf4;
  }
  else {
    uStack_7c = uVar6 - 1 ^ 0x80000000;
    dVar19 = FUN_8032d99c((double)(float)((double)(CONCAT44(local_80,uVar6 - 1) ^ 0x80000000) -
                                         DOUBLE_80577d08));
  }
  uVar17 = 0;
  iVar16 = 1;
  if (uVar9 != 0) {
    uVar17 = uVar6 - 1;
    iVar16 = -1;
  }
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  iVar7 = (*pcVar4)(iVar18);
  uStack_84 = uVar17 ^ 0x80000000;
  FUN_80330bec(dVar20,(double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_88,uVar17) ^
                                                                       0x80000000) - DOUBLE_80577d08
                                                              )),piVar1,afStack_e0,(int)piVar12,
               param_4,iVar7,puVar3,(undefined4 *)(iVar7 + 0xac),param_5,param_6);
  iVar8 = (*pcVar5)(iVar18,iVar7);
  iVar7 = 0;
  iVar15 = 0;
  dVar21 = DOUBLE_80577d08;
  while (iVar13 = iVar7, uVar17 = uVar17 + iVar16, iVar8 != 0) {
    uStack_7c = uVar17 ^ 0x80000000;
    iVar7 = (iVar13 + 1) % 3;
    FUN_80330bec(dVar20,(double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_80,uVar17)
                                                                         ^ 0x80000000) - dVar21)),
                 piVar1,afStack_e0 + iVar7 * 7,(int)piVar12,param_4,iVar8,puVar3,
                 (undefined4 *)(iVar8 + 0xac),param_5,param_6);
    FUN_803313ec(piVar1,param_3,afStack_e0 + iVar15 * 7,afStack_e0 + iVar13 * 7,
                 afStack_e0 + iVar7 * 7,param_4);
    iVar8 = (*pcVar5)(iVar18,iVar8);
    iVar15 = iVar13;
  }
  pfVar14 = afStack_e0 + iVar13 * 7;
  FUN_803313ec(piVar1,param_3,afStack_e0 + iVar15 * 7,pfVar14,pfVar14,param_4);
  FUN_803316a0(piVar1,afStack_e0 + iVar15 * 7,pfVar14,pfVar14,param_4);
  FUN_80332184();
  FUN_80255a28();
  return;
}
