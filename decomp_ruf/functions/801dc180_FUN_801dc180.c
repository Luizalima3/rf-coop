// ===== 801dc180 FUN_801dc180 =====

/* WARNING: Removing unreachable block (ram,0x801dc308) */
/* WARNING: Removing unreachable block (ram,0x801dc300) */
/* WARNING: Removing unreachable block (ram,0x801dc2f8) */
/* WARNING: Removing unreachable block (ram,0x801dc2f0) */
/* WARNING: Removing unreachable block (ram,0x801dc2e8) */
/* WARNING: Removing unreachable block (ram,0x801dc2e0) */
/* WARNING: Removing unreachable block (ram,0x801dc2d8) */
/* WARNING: Removing unreachable block (ram,0x801dc2d0) */
/* WARNING: Removing unreachable block (ram,0x801dc2c8) */
/* WARNING: Removing unreachable block (ram,0x801dc1d0) */
/* WARNING: Removing unreachable block (ram,0x801dc1c8) */
/* WARNING: Removing unreachable block (ram,0x801dc1c0) */
/* WARNING: Removing unreachable block (ram,0x801dc1b8) */
/* WARNING: Removing unreachable block (ram,0x801dc1b0) */
/* WARNING: Removing unreachable block (ram,0x801dc1a8) */
/* WARNING: Removing unreachable block (ram,0x801dc1a0) */
/* WARNING: Removing unreachable block (ram,0x801dc198) */
/* WARNING: Removing unreachable block (ram,0x801dc190) */

void FUN_801dc180(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  iVar2 = FUN_80255a08();
  dVar14 = (double)FLOAT_805761b4;
  dVar15 = (double)FLOAT_805761b0;
  uVar3 = 0;
  dVar16 = (double)FLOAT_805761b8;
  uVar4 = 0;
  dVar8 = (double)FLOAT_805761c0;
  dVar9 = (double)FLOAT_805761dc;
  dVar10 = (double)FLOAT_805761a8;
  dVar11 = (double)FLOAT_805761e4;
  dVar12 = (double)FLOAT_805761c4;
  iVar5 = iVar2;
  dVar13 = DOUBLE_805761d0;
  do {
    *(undefined4 *)(iVar5 + 0x100) = 0;
    *(float *)(iVar5 + 0xec) =
         (float)(dVar14 * (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - dVar13)
                + dVar15);
    *(float *)(iVar5 + 0xf0) = (float)dVar16;
    dVar7 = FUN_80262704((double)(float)(dVar9 * (double)(float)((double)*(float *)(iVar2 + 0x414) *
                                                                 dVar8 + (double)(float)((double)
                                                  CONCAT44(0x43300000,uVar4 ^ 0x80000000) - dVar13))
                                        ));
    dVar6 = (double)(float)dVar7;
    if ((double)(float)dVar7 < dVar10) {
      dVar6 = dVar10;
    }
    fVar1 = (float)(dVar11 * dVar6 + dVar12);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 - 0x5a;
    *(float *)(iVar5 + 8) =
         (float)((double)(*(float *)(iVar5 + 0xf8) - fVar1) * dVar8 +
                (double)*(float *)(iVar5 + 0xec));
    *(float *)(iVar5 + 0xc) =
         (float)((double)(*(float *)(iVar5 + 0xfc) - fVar1) * dVar8 +
                (double)*(float *)(iVar5 + 0xf0));
    *(float *)(iVar5 + 0x18) = fVar1;
    *(float *)(iVar5 + 0x14) = fVar1;
    *(undefined4 *)(iVar5 + 0x7c) = *(undefined4 *)(iVar5 + 0xec);
    *(undefined4 *)(iVar5 + 0x80) = *(undefined4 *)(iVar5 + 0xf0);
    iVar5 = iVar5 + 0x104;
  } while ((int)uVar3 < 4);
  FUN_80255a54();
  return;
}
