// ===== 801e2194 FUN_801e2194 =====

/* WARNING: Removing unreachable block (ram,0x801e2494) */
/* WARNING: Removing unreachable block (ram,0x801e248c) */
/* WARNING: Removing unreachable block (ram,0x801e2484) */
/* WARNING: Removing unreachable block (ram,0x801e247c) */
/* WARNING: Removing unreachable block (ram,0x801e2474) */
/* WARNING: Removing unreachable block (ram,0x801e246c) */
/* WARNING: Removing unreachable block (ram,0x801e2464) */
/* WARNING: Removing unreachable block (ram,0x801e245c) */
/* WARNING: Removing unreachable block (ram,0x801e2454) */
/* WARNING: Removing unreachable block (ram,0x801e244c) */
/* WARNING: Removing unreachable block (ram,0x801e2444) */
/* WARNING: Removing unreachable block (ram,0x801e243c) */
/* WARNING: Removing unreachable block (ram,0x801e2434) */
/* WARNING: Removing unreachable block (ram,0x801e242c) */
/* WARNING: Removing unreachable block (ram,0x801e2424) */
/* WARNING: Removing unreachable block (ram,0x801e241c) */
/* WARNING: Removing unreachable block (ram,0x801e2414) */
/* WARNING: Removing unreachable block (ram,0x801e2224) */
/* WARNING: Removing unreachable block (ram,0x801e221c) */
/* WARNING: Removing unreachable block (ram,0x801e2214) */
/* WARNING: Removing unreachable block (ram,0x801e220c) */
/* WARNING: Removing unreachable block (ram,0x801e2204) */
/* WARNING: Removing unreachable block (ram,0x801e21fc) */
/* WARNING: Removing unreachable block (ram,0x801e21f4) */
/* WARNING: Removing unreachable block (ram,0x801e21ec) */
/* WARNING: Removing unreachable block (ram,0x801e21e4) */
/* WARNING: Removing unreachable block (ram,0x801e21dc) */
/* WARNING: Removing unreachable block (ram,0x801e21d4) */
/* WARNING: Removing unreachable block (ram,0x801e21cc) */
/* WARNING: Removing unreachable block (ram,0x801e21c4) */
/* WARNING: Removing unreachable block (ram,0x801e21bc) */
/* WARNING: Removing unreachable block (ram,0x801e21b4) */
/* WARNING: Removing unreachable block (ram,0x801e21ac) */
/* WARNING: Removing unreachable block (ram,0x801e21a4) */

void FUN_801e2194(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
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
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar26 = FUN_802559fc();
  iVar7 = (int)((ulonglong)uVar26 >> 0x20);
  FUN_80056b18((double)FLOAT_8057623c,(double)FLOAT_8057623c,(double)FLOAT_80576200,
               (double)FLOAT_80576200,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  dVar14 = (double)FLOAT_805761f0;
  fVar5 = *(float *)(iVar7 + 8);
  fVar2 = *(float *)(iVar7 + 0x10);
  dVar13 = dVar14;
  dVar15 = dVar14;
  dVar8 = (double)FUN_801dc57c(4);
  dVar18 = (double)fVar5;
  dVar19 = (double)fVar2;
  dVar20 = (double)FLOAT_805762e8;
  dVar22 = (double)FLOAT_80576204;
  dVar23 = (double)FLOAT_805761f4;
  dVar24 = (double)FLOAT_8057621c;
  dVar25 = (double)FLOAT_805762e4;
  dVar11 = (double)FLOAT_8057623c;
  dVar12 = (double)FLOAT_80576298;
  dVar16 = (double)FLOAT_805762d4;
  dVar17 = (double)FLOAT_805762a8;
  dVar21 = DOUBLE_80576210;
  for (iVar7 = 0; iVar7 < DAT_805709bc; iVar7 = iVar7 + 1) {
    dVar13 = (double)(float)(dVar13 + dVar16);
    dVar14 = (double)(float)(dVar14 + dVar17);
    for (iVar6 = 0; uVar4 = DAT_805709b8, iVar6 < (int)DAT_805709b8; iVar6 = iVar6 + 1) {
      dVar9 = FUN_80262b10(dVar15);
      fVar2 = (float)dVar18;
      dVar9 = dVar13 * (double)(float)dVar9;
      dVar10 = FUN_80262704(dVar15);
      fVar5 = (float)dVar19;
      dVar10 = dVar13 * (double)(float)dVar10;
      fVar1 = (float)dVar20;
      dVar15 = (double)(float)(dVar23 * (double)(float)(dVar22 / (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar4 ^ 0x80000000) - dVar21)) + dVar15
                              );
      uVar27 = FUN_801e00fc((int)uVar26);
      iVar3 = (int)((ulonglong)uVar27 >> 0x20);
      if (iVar3 != 0) {
        if ((*(int **)(iVar3 + 0xfc) != (int *)0x0) &&
           (uVar4 = FUN_80320fe4(*(int **)(iVar3 + 0xfc)), uVar4 != 0)) {
          FUN_80157f30(*(int **)(iVar3 + 0xfc));
        }
        *(undefined4 *)(iVar3 + 0xfc) = 0;
        *(undefined4 *)(iVar3 + 0x100) = 0x1a;
        *(float *)(iVar3 + 0x104) = (float)dVar25;
        *(float *)(iVar3 + 0x108) = (float)dVar24;
        *(undefined4 *)(iVar3 + 0x110) = 0;
        *(float *)(iVar3 + 0x10c) = (float)dVar22;
        *(float *)(iVar3 + 8) = (float)(dVar9 + (double)fVar2);
        *(float *)(iVar3 + 0xc) = fVar1;
        *(float *)(iVar3 + 0x10) = (float)(dVar10 + (double)fVar5);
        *(float *)(iVar3 + 0x18c) = (float)dVar14;
        *(float *)(iVar3 + 400) = (float)dVar11;
        *(float *)(iVar3 + 0x20) = (float)dVar12;
        *(undefined4 *)(iVar3 + 0x1c0) = 0x23a2;
        *(undefined4 *)(iVar3 + 0x30) = 0x80c5;
        *(float *)(iVar3 + 0x24) = (float)dVar8;
        FUN_801dc5ac(iVar3,(int *)0x0);
      }
    }
  }
  FUN_80255a48();
  return;
}
