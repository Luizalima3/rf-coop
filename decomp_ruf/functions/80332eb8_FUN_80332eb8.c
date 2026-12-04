// ===== 80332eb8 FUN_80332eb8 =====

/* WARNING: Removing unreachable block (ram,0x80333198) */
/* WARNING: Removing unreachable block (ram,0x80333190) */
/* WARNING: Removing unreachable block (ram,0x80333188) */
/* WARNING: Removing unreachable block (ram,0x80333180) */
/* WARNING: Removing unreachable block (ram,0x80332ee0) */
/* WARNING: Removing unreachable block (ram,0x80332ed8) */
/* WARNING: Removing unreachable block (ram,0x80332ed0) */
/* WARNING: Removing unreachable block (ram,0x80332ec8) */

void FUN_80332eb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int *piVar2;
  undefined *puVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  double dVar16;
  double in_f28;
  double dVar17;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar20;
  float afStack_108 [30];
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
  uVar20 = FUN_802559e0();
  piVar2 = (int *)((ulonglong)uVar20 >> 0x20);
  piVar8 = (int *)uVar20;
  iVar13 = *piVar8;
  local_90 = 0x43300000;
  iVar14 = *(int *)(iVar13 + 0x24);
  local_88 = 0x43300000;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar13);
  uVar1 = *(ushort *)(iVar14 + 0x9c);
  uVar15 = uVar1 & 0x800;
  pcVar4 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar15);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar15);
  uStack_8c = (uint)*(char *)(iVar14 + 0x145);
  uStack_84 = (int)*(char *)(iVar14 + 0x146) ^ 0x80000000;
  dVar19 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_90,uStack_8c) ^ 0x80000000) - DOUBLE_80577d08));
  dVar18 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)(iVar14 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577d08));
  if ((*(byte *)(iVar14 + 0x14e) & 0xc0) == 0x40) {
    dVar16 = (double)FLOAT_80577cf4;
  }
  else {
    uStack_8c = *(ushort *)(iVar13 + 0x50) - 1;
    dVar16 = (double)(float)((double)(CONCAT44(local_90,uStack_8c) ^ 0x80000000) - DOUBLE_80577d08);
    dVar17 = (double)(float)(1.0 / dVar16);
    dVar16 = -(dVar16 * dVar17 * dVar17 - (dVar17 + dVar17));
  }
  uStack_8c = uStack_8c ^ 0x80000000;
  uVar12 = 0;
  iVar11 = 1;
  if ((uVar1 & 0x800) != 0) {
    uVar12 = *(ushort *)(iVar13 + 0x50) - 1;
    iVar11 = -1;
  }
  iVar6 = (*pcVar4)(iVar13);
  uStack_84 = uVar12 ^ 0x80000000;
  FUN_80330f84(dVar19,dVar18,
               (double)(float)(dVar16 * (double)(float)((double)(CONCAT44(local_88,uVar12) ^
                                                                0x80000000) - DOUBLE_80577d08)),
               piVar2,afStack_108,(int)piVar8,param_4,iVar6,puVar3);
  iVar7 = (*pcVar5)(iVar13,iVar6);
  iVar6 = 0;
  iVar10 = 0;
  dVar17 = DOUBLE_80577d08;
  while (iVar9 = iVar6, uVar12 = uVar12 + iVar11, iVar7 != 0) {
    uStack_8c = uVar12 ^ 0x80000000;
    iVar6 = (iVar9 + 1) % 3;
    FUN_80330f84(dVar19,dVar18,
                 (double)(float)(dVar16 * (double)(float)((double)(CONCAT44(local_90,uVar12) ^
                                                                  0x80000000) - dVar17)),piVar2,
                 afStack_108 + iVar6 * 10,(int)piVar8,param_4,iVar7,puVar3);
    FUN_80331884(piVar2,param_3,(uint)*(byte *)(iVar14 + 0x14c),afStack_108 + iVar10 * 10,
                 afStack_108 + iVar9 * 10,afStack_108 + iVar6 * 10,param_4,(float *)piVar8[0x35]);
    iVar7 = (*pcVar5)(iVar13,iVar7);
    iVar10 = iVar9;
  }
  FUN_80331884(piVar2,param_3,(uint)*(byte *)(iVar14 + 0x14c),afStack_108 + iVar10 * 10,
               afStack_108 + iVar9 * 10,afStack_108 + iVar9 * 10,param_4,(float *)piVar8[0x35]);
  FUN_80255a2c();
  return;
}
