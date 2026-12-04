// ===== 803331b8 FUN_803331b8 =====

/* WARNING: Removing unreachable block (ram,0x8033354c) */
/* WARNING: Removing unreachable block (ram,0x80333544) */
/* WARNING: Removing unreachable block (ram,0x8033353c) */
/* WARNING: Removing unreachable block (ram,0x80333534) */
/* WARNING: Removing unreachable block (ram,0x803331e0) */
/* WARNING: Removing unreachable block (ram,0x803331d8) */
/* WARNING: Removing unreachable block (ram,0x803331d0) */
/* WARNING: Removing unreachable block (ram,0x803331c8) */

void FUN_803331b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  float fVar2;
  int *piVar3;
  undefined *puVar4;
  code *pcVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  double in_f28;
  double dVar18;
  double in_f29;
  double dVar19;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar22;
  float afStack_158 [30];
  float afStack_e0 [9];
  float local_bc;
  float afStack_b8 [9];
  float local_94;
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
  uVar22 = FUN_802559e0();
  piVar3 = (int *)((ulonglong)uVar22 >> 0x20);
  piVar10 = (int *)uVar22;
  iVar15 = *piVar10;
  local_90 = 0x43300000;
  iVar16 = *(int *)(iVar15 + 0x24);
  local_88 = 0x43300000;
  puVar4 = (undefined *)(**(code **)(*piVar3 + 0x18))(piVar3,iVar15);
  uVar1 = *(ushort *)(iVar16 + 0x9c);
  uVar17 = uVar1 & 0x800;
  pcVar5 = (code *)(**(code **)(*piVar3 + 0x10))(piVar3,uVar17);
  pcVar6 = (code *)(**(code **)(*piVar3 + 0x14))(piVar3,uVar17);
  uStack_8c = (uint)*(char *)(iVar16 + 0x145);
  uStack_84 = (int)*(char *)(iVar16 + 0x146) ^ 0x80000000;
  uVar7 = (uint)*(ushort *)(iVar15 + 0x50);
  dVar19 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_90,uStack_8c) ^ 0x80000000) - DOUBLE_80577d08));
  dVar18 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)(iVar16 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577d08));
  if ((*(byte *)(iVar16 + 0x14e) & 0xc0) == 0x40) {
    fVar2 = FLOAT_80577d00;
  }
  else {
    fVar2 = FLOAT_80577d00 /
            (float)((double)(CONCAT44(local_90,uVar7) ^ 0x80000000) - DOUBLE_80577d08);
    uStack_8c = uVar7;
  }
  uStack_8c = uStack_8c ^ 0x80000000;
  dVar21 = (double)fVar2;
  uVar14 = 0xffffffff;
  iVar13 = 2;
  if ((uVar1 & 0x800) != 0) {
    iVar13 = -2;
    uVar14 = uVar7 * 2 + 1;
  }
  iVar8 = (*pcVar5)(iVar15);
  uStack_84 = uVar14 ^ 0x80000000;
  FUN_80330f84(dVar19,dVar18,
               (double)(float)(dVar21 * (double)(float)((double)(CONCAT44(local_88,uVar14) ^
                                                                0x80000000) - DOUBLE_80577d08)),
               piVar3,afStack_e0,(int)piVar10,param_4,iVar8,puVar4);
  iVar8 = (*pcVar6)(iVar15,iVar8);
  uVar14 = uVar14 + iVar13;
  uStack_8c = uVar14 ^ 0x80000000;
  FUN_80330f84(dVar19,dVar18,
               (double)(float)(dVar21 * (double)(float)((double)(CONCAT44(local_90,uVar14) ^
                                                                0x80000000) - DOUBLE_80577d08)),
               piVar3,afStack_b8,(int)piVar10,param_4,iVar8,puVar4);
  iVar9 = (*pcVar6)(iVar15,iVar8);
  iVar8 = 4;
  iVar12 = 3;
  dVar20 = DOUBLE_80577d08;
  while (iVar11 = iVar8, uVar14 = uVar14 + iVar13, iVar9 != 0) {
    uStack_84 = uVar14 ^ 0x80000000;
    iVar8 = (iVar11 + 1) % 3;
    FUN_80330f84(dVar19,dVar18,
                 (double)(float)(dVar21 * (double)(float)((double)(CONCAT44(local_88,uVar14) ^
                                                                  0x80000000) - dVar20)),piVar3,
                 afStack_158 + iVar8 * 10,(int)piVar10,param_4,iVar9,puVar4);
    FUN_80331884(piVar3,param_3,(uint)*(byte *)(iVar16 + 0x14c),afStack_158 + iVar12 * 10,
                 afStack_158 + iVar11 * 10,afStack_158 + iVar8 * 10,param_4,(float *)piVar10[0x35]);
    iVar9 = (*pcVar6)(iVar15,iVar9);
    iVar12 = iVar11;
  }
  uStack_8c = uVar14 ^ 0x80000000;
  local_bc = (float)(dVar21 * (double)(float)((double)(CONCAT44(local_90,uVar14) ^ 0x80000000) -
                                             DOUBLE_80577d08));
  FUN_80331884(piVar3,param_3,(uint)*(byte *)(iVar16 + 0x14c),afStack_158 + iVar12 * 10,
               afStack_158 + iVar11 * 10,afStack_e0,param_4,(float *)piVar10[0x35]);
  uStack_84 = uVar14 + iVar13 ^ 0x80000000;
  local_94 = (float)(dVar21 * (double)(float)((double)(CONCAT44(local_88,uVar14 + iVar13) ^
                                                      0x80000000) - DOUBLE_80577d08));
  FUN_80331884(piVar3,param_3,(uint)*(byte *)(iVar16 + 0x14c),afStack_158 + iVar11 * 10,afStack_e0,
               afStack_b8,param_4,(float *)piVar10[0x35]);
  FUN_80255a2c();
  return;
}
