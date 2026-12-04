// ===== 801712a4 FUN_801712a4 =====

/* WARNING: Removing unreachable block (ram,0x801719c0) */
/* WARNING: Removing unreachable block (ram,0x801719b8) */
/* WARNING: Removing unreachable block (ram,0x801719b0) */
/* WARNING: Removing unreachable block (ram,0x801719a8) */
/* WARNING: Removing unreachable block (ram,0x801719a0) */
/* WARNING: Removing unreachable block (ram,0x80171998) */
/* WARNING: Removing unreachable block (ram,0x80171990) */
/* WARNING: Removing unreachable block (ram,0x80171988) */
/* WARNING: Removing unreachable block (ram,0x80171980) */
/* WARNING: Removing unreachable block (ram,0x80171978) */
/* WARNING: Removing unreachable block (ram,0x80171970) */
/* WARNING: Removing unreachable block (ram,0x80171968) */
/* WARNING: Removing unreachable block (ram,0x80171960) */
/* WARNING: Removing unreachable block (ram,0x80171958) */
/* WARNING: Removing unreachable block (ram,0x80171950) */
/* WARNING: Removing unreachable block (ram,0x80171324) */
/* WARNING: Removing unreachable block (ram,0x8017131c) */
/* WARNING: Removing unreachable block (ram,0x80171314) */
/* WARNING: Removing unreachable block (ram,0x8017130c) */
/* WARNING: Removing unreachable block (ram,0x80171304) */
/* WARNING: Removing unreachable block (ram,0x801712fc) */
/* WARNING: Removing unreachable block (ram,0x801712f4) */
/* WARNING: Removing unreachable block (ram,0x801712ec) */
/* WARNING: Removing unreachable block (ram,0x801712e4) */
/* WARNING: Removing unreachable block (ram,0x801712dc) */
/* WARNING: Removing unreachable block (ram,0x801712d4) */
/* WARNING: Removing unreachable block (ram,0x801712cc) */
/* WARNING: Removing unreachable block (ram,0x801712c4) */
/* WARNING: Removing unreachable block (ram,0x801712bc) */
/* WARNING: Removing unreachable block (ram,0x801712b4) */

void FUN_801712a4(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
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
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  
  dVar16 = DOUBLE_80574de8;
  if ((DAT_80571100 == 1) && (FLOAT_80574ce0 == *(float *)(param_1 + 0x1810))) {
    dVar15 = (double)FLOAT_80574ce4;
    uVar5 = 0;
    dVar13 = (double)(float)(dVar15 - dVar15);
    *(float *)(param_1 + 0x1810) = FLOAT_80574cdc;
    dVar17 = (double)FLOAT_80574df8;
    dVar18 = (double)FLOAT_80574df0;
    dVar19 = (double)FLOAT_80574d08;
    dVar20 = (double)FLOAT_80574d04;
    dVar21 = (double)FLOAT_80574cfc;
    dVar10 = (double)FLOAT_80574cf0;
    dVar11 = (double)FLOAT_80574e30;
    dVar12 = (double)FLOAT_80574d4c;
    iVar6 = param_1;
    do {
      fVar1 = (float)(dVar15 * (double)*(float *)(param_1 + 0x1810));
      *(float *)(iVar6 + 0x14) = fVar1;
      *(float *)(iVar6 + 0x10) = (float)dVar15;
      dVar14 = (double)(float)(dVar15 * (double)*(float *)(param_1 + 0x1810) - (double)fVar1);
      iVar4 = FUN_80171bf4(param_1,uVar5);
      if (iVar4 != 0) {
        dVar8 = (double)(float)(dVar13 + (double)*(float *)(iVar6 + 0x7c));
        dVar7 = (double)*(float *)(iVar6 + 0x80);
        dVar9 = (double)(float)(dVar14 * (double)*(float *)(param_1 + 0x1810) +
                               (double)*(float *)(iVar6 + 0x78));
        iVar4 = FUN_80171bf4(param_1,uVar5);
        *(float *)(iVar4 + 4) = (float)dVar9;
        *(float *)(iVar4 + 8) = (float)dVar8;
        *(float *)(iVar4 + 0xc) = (float)dVar7;
      }
      dVar7 = FUN_80262b10((double)(float)(dVar17 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                     uVar5 ^ 
                                                  0x80000000) - dVar16)));
      uVar5 = uVar5 + 1;
      *(float *)(iVar6 + 0x78) = (float)(dVar18 * (double)(float)dVar7);
      fVar1 = (float)(dVar18 * (double)(float)dVar7) +
              -(float)((double)(float)(dVar15 * (double)*(float *)(param_1 + 0x1810)) * dVar19 -
                      dVar20);
      dVar7 = (double)fVar1;
      *(float *)(iVar6 + 0x78) = fVar1;
      *(float *)(iVar6 + 4) = (float)(dVar14 * dVar19 + dVar7);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x7c);
      *(float *)(iVar6 + 0xa0) = (float)(dVar21 * (double)*(float *)(param_1 + 0x1810));
      *(float *)(iVar6 + 0x9c) = (float)dVar10;
      *(float *)(iVar6 + 0x114) = (float)(dVar21 * (double)*(float *)(param_1 + 0x1810));
      *(float *)(iVar6 + 0x110) = (float)dVar10;
      *(float *)(iVar6 + 0x90) = (float)(dVar12 * (double)*(float *)(param_1 + 0x1810) + dVar7);
      *(float *)(iVar6 + 0x94) = (float)(dVar11 + (double)*(float *)(iVar6 + 0x7c));
      *(float *)(iVar6 + 0x104) =
           -(float)(dVar21 * (double)*(float *)(param_1 + 0x1810) -
                   (double)(float)(dVar12 * (double)*(float *)(param_1 + 0x1810) + dVar7));
      *(float *)(iVar6 + 0x108) = (float)(dVar11 + (double)*(float *)(iVar6 + 0x7c));
      dVar7 = DOUBLE_80574d60;
      dVar14 = DOUBLE_80574d58;
      iVar6 = iVar6 + 0x174;
    } while ((int)uVar5 < 8);
    iVar4 = 4;
    iVar6 = param_1;
    do {
      *(float *)(iVar6 + 0x1038) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x10a8);
      *(undefined4 *)(iVar6 + 0x1034) = *(undefined4 *)(iVar6 + 0x10ac);
      fVar1 = (float)((dVar14 - (double)*(float *)(param_1 + 0x1810)) *
                      (double)*(float *)(iVar6 + 0x10a8) * dVar7 +
                     (double)*(float *)(iVar6 + 0x10b0));
      *(float *)(iVar6 + 0x10b0) = fVar1;
      *(float *)(iVar6 + 0x1028) = *(float *)(iVar6 + 0x109c) + fVar1;
      *(undefined4 *)(iVar6 + 0x102c) = *(undefined4 *)(iVar6 + 0x10a0);
      *(float *)(iVar6 + 0x10c8) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x1138);
      *(undefined4 *)(iVar6 + 0x10c4) = *(undefined4 *)(iVar6 + 0x113c);
      fVar1 = (float)((dVar14 - (double)*(float *)(param_1 + 0x1810)) *
                      (double)*(float *)(iVar6 + 0x10a8) * dVar7 +
                     (double)*(float *)(iVar6 + 0x1140));
      *(float *)(iVar6 + 0x1140) = fVar1;
      *(float *)(iVar6 + 0x10b8) = *(float *)(iVar6 + 0x112c) + fVar1;
      *(undefined4 *)(iVar6 + 0x10bc) = *(undefined4 *)(iVar6 + 0x1130);
      *(float *)(iVar6 + 0x1158) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x11c8);
      *(undefined4 *)(iVar6 + 0x1154) = *(undefined4 *)(iVar6 + 0x11cc);
      fVar1 = (float)((dVar14 - (double)*(float *)(param_1 + 0x1810)) *
                      (double)*(float *)(iVar6 + 0x1138) * dVar7 +
                     (double)*(float *)(iVar6 + 0x11d0));
      *(float *)(iVar6 + 0x11d0) = fVar1;
      *(float *)(iVar6 + 0x1148) = *(float *)(iVar6 + 0x11bc) + fVar1;
      *(undefined4 *)(iVar6 + 0x114c) = *(undefined4 *)(iVar6 + 0x11c0);
      dVar16 = DOUBLE_80574d60;
      iVar6 = iVar6 + 0x1b0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    dVar10 = DOUBLE_80574d58 - (double)*(float *)(param_1 + 0x1810);
    *(float *)(param_1 + 0x1718) =
         (float)((double)*(float *)(param_1 + 0x1788) * (double)*(float *)(param_1 + 0x1810));
    fVar2 = FLOAT_80574cec;
    *(undefined4 *)(param_1 + 0x1714) = *(undefined4 *)(param_1 + 0x178c);
    fVar3 = FLOAT_80574e34;
    *(undefined4 *)(param_1 + 0x170c) = *(undefined4 *)(param_1 + 0x1780);
    fVar1 = (float)((double)*(float *)(param_1 + 0x1788) * dVar10 * dVar16 +
                   (double)*(float *)(param_1 + 0x1790));
    *(float *)(param_1 + 0x1790) = fVar1;
    *(float *)(param_1 + 0x1708) = *(float *)(param_1 + 0x177c) + fVar1;
    iVar4 = 3;
    iVar6 = param_1;
    do {
      *(float *)(iVar6 + 0x182c) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x189c);
      *(undefined4 *)(iVar6 + 0x1828) = *(undefined4 *)(iVar6 + 0x18a0);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar6 + 0x1890)) + *(float *)(iVar6 + 0x18a4);
      *(float *)(iVar6 + 0x18a4) = fVar1;
      *(float *)(iVar6 + 0x181c) = *(float *)(iVar6 + 0x1890) + fVar1;
      *(undefined4 *)(iVar6 + 0x1820) = *(undefined4 *)(iVar6 + 0x1894);
      *(float *)(iVar6 + 0x18bc) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x192c);
      *(undefined4 *)(iVar6 + 0x18b8) = *(undefined4 *)(iVar6 + 0x1930);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar6 + 0x1920)) + *(float *)(iVar6 + 0x1934);
      *(float *)(iVar6 + 0x1934) = fVar1;
      *(float *)(iVar6 + 0x18ac) = *(float *)(iVar6 + 0x1920) + fVar1;
      *(undefined4 *)(iVar6 + 0x18b0) = *(undefined4 *)(iVar6 + 0x1924);
      *(float *)(iVar6 + 0x194c) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x19bc);
      *(undefined4 *)(iVar6 + 0x1948) = *(undefined4 *)(iVar6 + 0x19c0);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar6 + 0x19b0)) + *(float *)(iVar6 + 0x19c4);
      *(float *)(iVar6 + 0x19c4) = fVar1;
      *(float *)(iVar6 + 0x193c) = *(float *)(iVar6 + 0x19b0) + fVar1;
      *(undefined4 *)(iVar6 + 0x1940) = *(undefined4 *)(iVar6 + 0x19b4);
      iVar6 = iVar6 + 0x1b0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else if ((DAT_80571100 == 0) && (FLOAT_80574cdc == *(float *)(param_1 + 0x1810))) {
    dVar17 = (double)FLOAT_80574ce4;
    uVar5 = 0;
    dVar10 = (double)(float)(dVar17 - dVar17);
    *(float *)(param_1 + 0x1810) = FLOAT_80574ce0;
    dVar15 = (double)FLOAT_80574df8;
    dVar13 = (double)FLOAT_80574df0;
    dVar12 = (double)FLOAT_80574d08;
    dVar11 = (double)FLOAT_80574d04;
    iVar6 = param_1;
    do {
      fVar1 = (float)(dVar17 * (double)*(float *)(param_1 + 0x1810));
      *(float *)(iVar6 + 0x14) = fVar1;
      *(float *)(iVar6 + 0x10) = (float)dVar17;
      dVar18 = (double)(float)(dVar17 * (double)*(float *)(param_1 + 0x1810) - (double)fVar1);
      iVar4 = FUN_80171bf4(param_1,uVar5);
      if (iVar4 != 0) {
        dVar20 = (double)(float)(dVar10 + (double)*(float *)(iVar6 + 0x7c));
        dVar21 = (double)*(float *)(iVar6 + 0x80);
        dVar19 = (double)(float)(dVar18 * (double)*(float *)(param_1 + 0x1810) +
                                (double)*(float *)(iVar6 + 0x78));
        iVar4 = FUN_80171bf4(param_1,uVar5);
        *(float *)(iVar4 + 4) = (float)dVar19;
        *(float *)(iVar4 + 8) = (float)dVar20;
        *(float *)(iVar4 + 0xc) = (float)dVar21;
      }
      dVar19 = FUN_80262b10((double)(float)(dVar15 * (double)(float)((double)CONCAT44(0x43300000,
                                                                                      uVar5 ^ 
                                                  0x80000000) - dVar16)));
      uVar5 = uVar5 + 1;
      *(float *)(iVar6 + 0x78) = (float)(dVar13 * (double)(float)dVar19);
      fVar1 = (float)(dVar13 * (double)(float)dVar19) +
              -(float)((double)(float)(dVar17 * (double)*(float *)(param_1 + 0x1810)) * dVar12 -
                      dVar11);
      *(float *)(iVar6 + 0x78) = fVar1;
      *(float *)(iVar6 + 4) = (float)(dVar18 * dVar12 + (double)fVar1);
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 0x7c);
      fVar1 = FLOAT_80574cd8;
      iVar6 = iVar6 + 0x174;
    } while ((int)uVar5 < 8);
    iVar4 = 4;
    iVar6 = param_1;
    do {
      *(float *)(iVar6 + 0x1038) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x10a8);
      *(undefined4 *)(iVar6 + 0x1034) = *(undefined4 *)(iVar6 + 0x10ac);
      *(float *)(iVar6 + 0x10b0) = fVar1;
      *(float *)(iVar6 + 0x1028) = *(float *)(iVar6 + 0x109c) + fVar1;
      *(undefined4 *)(iVar6 + 0x102c) = *(undefined4 *)(iVar6 + 0x10a0);
      *(float *)(iVar6 + 0x10c8) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x1138);
      *(undefined4 *)(iVar6 + 0x10c4) = *(undefined4 *)(iVar6 + 0x113c);
      *(float *)(iVar6 + 0x1140) = fVar1;
      *(float *)(iVar6 + 0x10b8) = *(float *)(iVar6 + 0x112c) + fVar1;
      *(undefined4 *)(iVar6 + 0x10bc) = *(undefined4 *)(iVar6 + 0x1130);
      *(float *)(iVar6 + 0x1158) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x11c8);
      *(undefined4 *)(iVar6 + 0x1154) = *(undefined4 *)(iVar6 + 0x11cc);
      *(float *)(iVar6 + 0x11d0) = fVar1;
      *(float *)(iVar6 + 0x1148) = *(float *)(iVar6 + 0x11bc) + fVar1;
      *(undefined4 *)(iVar6 + 0x114c) = *(undefined4 *)(iVar6 + 0x11c0);
      fVar2 = FLOAT_80574cd8;
      iVar6 = iVar6 + 0x1b0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    fVar1 = *(float *)(param_1 + 0x177c) + FLOAT_80574cd8;
    *(undefined4 *)(param_1 + 0x1714) = *(undefined4 *)(param_1 + 0x178c);
    *(float *)(param_1 + 0x1718) = *(float *)(param_1 + 0x1788) * *(float *)(param_1 + 0x1810);
    *(float *)(param_1 + 0x1790) = fVar2;
    *(float *)(param_1 + 0x1708) = fVar1;
    *(undefined4 *)(param_1 + 0x170c) = *(undefined4 *)(param_1 + 0x1780);
    iVar4 = 3;
    iVar6 = param_1;
    do {
      *(float *)(iVar6 + 0x182c) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x189c);
      *(undefined4 *)(iVar6 + 0x1828) = *(undefined4 *)(iVar6 + 0x18a0);
      *(float *)(iVar6 + 0x18a4) = fVar2;
      *(float *)(iVar6 + 0x181c) = *(float *)(iVar6 + 0x1890) + fVar2;
      *(undefined4 *)(iVar6 + 0x1820) = *(undefined4 *)(iVar6 + 0x1894);
      *(float *)(iVar6 + 0x18bc) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x192c);
      *(undefined4 *)(iVar6 + 0x18b8) = *(undefined4 *)(iVar6 + 0x1930);
      *(float *)(iVar6 + 0x1934) = fVar2;
      *(float *)(iVar6 + 0x18ac) = *(float *)(iVar6 + 0x1920) + fVar2;
      *(undefined4 *)(iVar6 + 0x18b0) = *(undefined4 *)(iVar6 + 0x1924);
      *(float *)(iVar6 + 0x194c) = *(float *)(param_1 + 0x1810) * *(float *)(iVar6 + 0x19bc);
      *(undefined4 *)(iVar6 + 0x1948) = *(undefined4 *)(iVar6 + 0x19c0);
      *(float *)(iVar6 + 0x19c4) = fVar2;
      *(float *)(iVar6 + 0x193c) = *(float *)(iVar6 + 0x19b0) + fVar2;
      *(undefined4 *)(iVar6 + 0x1940) = *(undefined4 *)(iVar6 + 0x19b4);
      iVar6 = iVar6 + 0x1b0;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
