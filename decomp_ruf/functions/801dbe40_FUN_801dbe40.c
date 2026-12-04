// ===== 801dbe40 FUN_801dbe40 =====

/* WARNING: Removing unreachable block (ram,0x801dc160) */
/* WARNING: Removing unreachable block (ram,0x801dc158) */
/* WARNING: Removing unreachable block (ram,0x801dc150) */
/* WARNING: Removing unreachable block (ram,0x801dc148) */
/* WARNING: Removing unreachable block (ram,0x801dc140) */
/* WARNING: Removing unreachable block (ram,0x801dc138) */
/* WARNING: Removing unreachable block (ram,0x801dc130) */
/* WARNING: Removing unreachable block (ram,0x801dc128) */
/* WARNING: Removing unreachable block (ram,0x801dc120) */
/* WARNING: Removing unreachable block (ram,0x801dc118) */
/* WARNING: Removing unreachable block (ram,0x801dbe98) */
/* WARNING: Removing unreachable block (ram,0x801dbe90) */
/* WARNING: Removing unreachable block (ram,0x801dbe88) */
/* WARNING: Removing unreachable block (ram,0x801dbe80) */
/* WARNING: Removing unreachable block (ram,0x801dbe78) */
/* WARNING: Removing unreachable block (ram,0x801dbe70) */
/* WARNING: Removing unreachable block (ram,0x801dbe68) */
/* WARNING: Removing unreachable block (ram,0x801dbe60) */
/* WARNING: Removing unreachable block (ram,0x801dbe58) */
/* WARNING: Removing unreachable block (ram,0x801dbe50) */

void FUN_801dbe40(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  iVar3 = FUN_802559f4();
  dVar18 = (double)FLOAT_805761a8;
  dVar17 = (double)FLOAT_805761b8;
  iVar8 = iVar3 + 0x78;
  dVar20 = (double)FLOAT_805761d8;
  iVar7 = iVar3 + 4;
  dVar19 = (double)FLOAT_805761c8;
  iVar4 = 0;
  dVar12 = (double)FLOAT_805761c0;
  uVar6 = 0;
  dVar13 = (double)FLOAT_805761dc;
  uVar5 = 0;
  dVar14 = (double)FLOAT_805761c4;
  dVar15 = (double)FLOAT_805761e0;
  dVar16 = (double)FLOAT_805761e4;
  iVar9 = iVar3;
  dVar21 = DOUBLE_805761d0;
  do {
    if (*(int *)(iVar9 + 0x100) != 0) {
      if (((double)*(float *)(iVar9 + 0xf0) <= dVar17) ||
         ((double)*(float *)(iVar9 + 0x104) <= dVar18)) {
        fVar1 = (float)((double)*(float *)(iVar9 + 0x104) + dVar20);
        *(float *)(iVar9 + 0x104) = fVar1;
        *(float *)(iVar9 + 0xf0) = *(float *)(iVar9 + 0xf0) + fVar1;
      }
      else {
        *(float *)(iVar9 + 0x104) = (float)dVar19;
        *(float *)(iVar9 + 0xf0) = (float)dVar17;
        *(undefined4 *)(iVar9 + 0x100) = 0;
      }
      *(undefined4 *)(iVar9 + 0x7c) = *(undefined4 *)(iVar9 + 0xec);
      *(undefined4 *)(iVar9 + 0x80) = *(undefined4 *)(iVar9 + 0xf0);
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0xec);
      *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar9 + 0xf0);
    }
    *(undefined4 *)(iVar9 + 0xa0) = 1;
    *(undefined4 *)(iVar9 + 0x2c) = 1;
    FUN_8005250c(iVar8);
    FUN_8005250c(iVar7);
    *(float *)(iVar9 + 0xdc) =
         *(float *)(iVar3 + 0x414) +
         (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - dVar21);
    dVar11 = FUN_80262704((double)(float)(dVar13 * (double)(float)((double)*(float *)(iVar3 + 0x414)
                                                                   * dVar12 +
                                                                  (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar5 ^ 0x80000000) - dVar21))));
    dVar10 = (double)(float)dVar11;
    if ((double)(float)dVar11 < dVar18) {
      dVar10 = dVar18;
    }
    if ((dVar14 != dVar10) && (dVar18 == dVar10)) {
      *(float *)(iVar9 + 0x40) = (float)dVar18;
      *(float *)(iVar9 + 0x44) = (float)dVar18;
      *(float *)(iVar9 + 0x48) = (float)dVar12;
      *(float *)(iVar9 + 0x4c) = (float)dVar14;
    }
    if ((*(int *)(DAT_805711cc + 0xfc) - 1U < 2) && (dVar15 <= dVar10)) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354140;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354174;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        *(float *)(iVar9 + 0x40) = (float)dVar12;
        *(float *)(iVar9 + 0x44) = (float)dVar18;
        *(float *)(iVar9 + 0x48) = (float)dVar14;
        *(float *)(iVar9 + 0x4c) = (float)dVar14;
        *(undefined4 *)(iVar9 + 0x100) = 1;
      }
    }
    fVar1 = (float)(dVar16 * dVar10 + dVar14);
    iVar4 = iVar4 + 1;
    iVar8 = iVar8 + 0x104;
    iVar7 = iVar7 + 0x104;
    uVar6 = uVar6 + 0x5a;
    uVar5 = uVar5 - 0x5a;
    *(float *)(iVar9 + 8) =
         (float)((double)(*(float *)(iVar9 + 0xf8) - fVar1) * dVar12 +
                (double)*(float *)(iVar9 + 0xec));
    *(float *)(iVar9 + 0xc) =
         (float)((double)(*(float *)(iVar9 + 0xfc) - fVar1) * dVar12 +
                (double)*(float *)(iVar9 + 0xf0));
    *(float *)(iVar9 + 0x18) = fVar1;
    *(float *)(iVar9 + 0x14) = fVar1;
    iVar9 = iVar9 + 0x104;
  } while (iVar4 < 4);
  *(float *)(iVar3 + 0x414) = *(float *)(iVar3 + 0x414) + FLOAT_805761e8;
  FUN_80255a40();
  return;
}
