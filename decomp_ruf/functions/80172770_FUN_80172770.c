// ===== 80172770 FUN_80172770 =====

/* WARNING: Removing unreachable block (ram,0x80172c6c) */
/* WARNING: Removing unreachable block (ram,0x80172c64) */
/* WARNING: Removing unreachable block (ram,0x80172c5c) */
/* WARNING: Removing unreachable block (ram,0x80172c54) */
/* WARNING: Removing unreachable block (ram,0x80172c4c) */
/* WARNING: Removing unreachable block (ram,0x80172c44) */
/* WARNING: Removing unreachable block (ram,0x80172c3c) */
/* WARNING: Removing unreachable block (ram,0x80172c34) */
/* WARNING: Removing unreachable block (ram,0x80172c2c) */
/* WARNING: Removing unreachable block (ram,0x80172c24) */
/* WARNING: Removing unreachable block (ram,0x80172c1c) */
/* WARNING: Removing unreachable block (ram,0x80172c14) */
/* WARNING: Removing unreachable block (ram,0x801727d8) */
/* WARNING: Removing unreachable block (ram,0x801727d0) */
/* WARNING: Removing unreachable block (ram,0x801727c8) */
/* WARNING: Removing unreachable block (ram,0x801727c0) */
/* WARNING: Removing unreachable block (ram,0x801727b8) */
/* WARNING: Removing unreachable block (ram,0x801727b0) */
/* WARNING: Removing unreachable block (ram,0x801727a8) */
/* WARNING: Removing unreachable block (ram,0x801727a0) */
/* WARNING: Removing unreachable block (ram,0x80172798) */
/* WARNING: Removing unreachable block (ram,0x80172790) */
/* WARNING: Removing unreachable block (ram,0x80172788) */
/* WARNING: Removing unreachable block (ram,0x80172780) */

void FUN_80172770(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  undefined8 extraout_f1;
  undefined8 uVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  
  iVar10 = FUN_802559f0();
  uVar18 = extraout_f1;
  piVar11 = (int *)FUN_800545e4();
  iVar12 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar11,0x574
                        ,1,0,0xffffffff);
  iVar13 = FUN_80045be0(iVar12);
  iVar13 = FUN_8004bf2c(iVar13,0);
  dVar27 = (double)FLOAT_80574ce0;
  dVar21 = (double)FLOAT_80574e50;
  piVar17 = (int *)(iVar10 + 0x1818);
  *(int *)(iVar10 + 0x1d28) = iVar13;
  piVar16 = (int *)(iVar10 + 0x18a8);
  dVar30 = (double)(float)(dVar27 + dVar21);
  dVar22 = (double)FLOAT_80574d30;
  dVar23 = (double)FLOAT_80574d34;
  piVar11 = (int *)(iVar10 + 0x1938);
  uVar15 = 0;
  dVar25 = (double)FLOAT_80574d08;
  dVar26 = (double)FLOAT_80574cd8;
  dVar28 = (double)FLOAT_80574d3c;
  dVar29 = (double)FLOAT_80574e2c;
  dVar31 = (double)FLOAT_80574d38;
  dVar20 = (double)FLOAT_80574e54;
  iVar13 = iVar10;
  dVar24 = DOUBLE_80574de8;
  do {
    *(float *)(iVar13 + 0x189c) = (float)dVar22;
    *(float *)(iVar13 + 0x18a0) = (float)dVar23;
    (**(code **)(*piVar17 + 0xc))(piVar17);
    *(undefined4 *)(iVar13 + 0x1874) = 1;
    dVar19 = (double)FLOAT_80574e2c;
    *(undefined4 *)(iVar13 + 0x1830) = *(undefined4 *)(iVar10 + 0x1d28);
    (**(code **)(*piVar17 + 0x1c))
              (dVar19,(double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                       uVar15 ^ 0x80000000) - dVar24
                                                     ) * (double)*(float *)(iVar13 + 0x18a0) +
                                     -(double)(float)((double)*(float *)(iVar13 + 0x18a0) * dVar25 -
                                                     dVar21)),(double)*(float *)(iVar13 + 0x189c),
               piVar17);
    *(undefined4 *)(iVar13 + 0x1840) = 0;
    *(undefined4 *)(iVar13 + 0x1890) = *(undefined4 *)(iVar13 + 0x181c);
    *(undefined4 *)(iVar13 + 0x1894) = *(undefined4 *)(iVar13 + 0x1820);
    if ((*(int *)(iVar13 + 0x1830) != 0) &&
       (iVar14 = FUN_8004c630(*(int *)(iVar13 + 0x1830)), 2 < iVar14)) {
      *(undefined4 *)(iVar13 + 0x1834) = 2;
    }
    *(float *)(iVar13 + 0x1854) = (float)dVar26;
    *(float *)(iVar13 + 0x1858) = (float)dVar26;
    *(float *)(iVar13 + 0x185c) = (float)dVar27;
    *(float *)(iVar13 + 0x1860) = (float)dVar27;
    *(float *)(iVar13 + 0x192c) = (float)dVar28;
    *(float *)(iVar13 + 0x1930) = (float)dVar28;
    (**(code **)(*piVar16 + 0xc))(piVar16);
    *(undefined4 *)(iVar13 + 0x1904) = 1;
    *(undefined4 *)(iVar13 + 0x18c0) = *(undefined4 *)(iVar10 + 0x1d28);
    (**(code **)(*piVar16 + 0x1c))
              (-(double)(float)((double)*(float *)(iVar13 + 0x192c) * dVar25 -
                               (double)(float)(dVar29 + (double)*(float *)(iVar13 + 0x1890))),
               (double)((float)((double)CONCAT44(0x43300000,uVar15 ^ 0x80000000) - dVar24) *
                        *(float *)(iVar13 + 0x18a0) +
                       -(float)((double)*(float *)(iVar13 + 0x1930) * dVar25 - dVar30)),piVar16);
    *(undefined4 *)(iVar13 + 0x18d0) = 0;
    *(undefined4 *)(iVar13 + 0x1920) = *(undefined4 *)(iVar13 + 0x18ac);
    *(undefined4 *)(iVar13 + 0x1924) = *(undefined4 *)(iVar13 + 0x18b0);
    if ((*(int *)(iVar13 + 0x18c0) != 0) &&
       (iVar14 = FUN_8004c630(*(int *)(iVar13 + 0x18c0)), 0 < iVar14)) {
      *(undefined4 *)(iVar13 + 0x18c4) = 0;
    }
    *(float *)(iVar13 + 0x19bc) = (float)dVar31;
    *(float *)(iVar13 + 0x19c0) = (float)dVar28;
    (**(code **)(*piVar11 + 0xc))(piVar11);
    *(undefined4 *)(iVar13 + 0x1994) = 1;
    *(undefined4 *)(iVar13 + 0x1950) = *(undefined4 *)(iVar10 + 0x1d28);
    (**(code **)(*piVar11 + 0x1c))
              ((double)(float)(dVar20 + (double)(*(float *)(iVar13 + 0x1920) +
                                                *(float *)(iVar13 + 0x192c))),
               (double)((float)((double)CONCAT44(0x43300000,uVar15 ^ 0x80000000) - dVar24) *
                        *(float *)(iVar13 + 0x18a0) +
                       -(float)((double)*(float *)(iVar13 + 0x19c0) * dVar25 - dVar21)),
               (double)*(float *)(iVar13 + 0x19bc),piVar11);
    *(undefined4 *)(iVar13 + 0x1960) = 0;
    *(undefined4 *)(iVar13 + 0x19b0) = *(undefined4 *)(iVar13 + 0x193c);
    *(undefined4 *)(iVar13 + 0x19b4) = *(undefined4 *)(iVar13 + 0x1940);
    if ((*(int *)(iVar13 + 0x1950) != 0) &&
       (iVar14 = FUN_8004c630(*(int *)(iVar13 + 0x1950)), 3 < iVar14)) {
      *(undefined4 *)(iVar13 + 0x1954) = 3;
    }
    uVar15 = uVar15 + 1;
    piVar17 = piVar17 + 0x6c;
    piVar16 = piVar16 + 0x6c;
    piVar11 = piVar11 + 0x6c;
    iVar13 = iVar13 + 0x1b0;
  } while ((int)uVar15 < 3);
  piVar11 = (int *)FUN_800545e4();
  if (piVar11[4] == 0) {
    if (piVar11[8] == 0) {
      FUN_80040e98(*piVar11,iVar12);
    }
    else {
      FUN_80094ec0((int)(piVar11 + 9),iVar12);
    }
  }
  else {
    FUN_80040e98(*piVar11,iVar12);
  }
  fVar9 = FLOAT_80574e68;
  fVar8 = FLOAT_80574e64;
  fVar7 = FLOAT_80574e60;
  fVar6 = FLOAT_80574e5c;
  fVar5 = FLOAT_80574e58;
  fVar4 = FLOAT_80574d08;
  fVar2 = FLOAT_80574ce0;
  fVar1 = FLOAT_80574cd8;
  *(float *)(iVar10 + 0x18e4) = FLOAT_80574cd8;
  fVar3 = FLOAT_80574cec;
  *(float *)(iVar10 + 0x18e8) = fVar1;
  *(float *)(iVar10 + 0x18ec) = fVar5;
  *(float *)(iVar10 + 0x18f0) = fVar4;
  *(float *)(iVar10 + 0x1a94) = fVar5;
  *(float *)(iVar10 + 0x1a98) = fVar1;
  *(float *)(iVar10 + 0x1a9c) = fVar6;
  *(float *)(iVar10 + 0x1aa0) = fVar4;
  *(float *)(iVar10 + 0x1c44) = fVar7;
  *(float *)(iVar10 + 0x1c48) = fVar1;
  *(float *)(iVar10 + 0x1c4c) = fVar2;
  *(float *)(iVar10 + 0x1c50) = fVar8;
  *(undefined4 *)(iVar10 + 0x1d2c) = 0;
  *(undefined4 *)(iVar10 + 0x1d30) = 0;
  *(undefined4 *)(iVar10 + 0x1d34) = 0;
  *(float *)(iVar10 + 0x1d38) = fVar9;
  iVar12 = 3;
  iVar13 = iVar10;
  do {
    *(float *)(iVar13 + 0x182c) = *(float *)(iVar10 + 0x1810) * *(float *)(iVar13 + 0x189c);
    *(undefined4 *)(iVar13 + 0x1828) = *(undefined4 *)(iVar13 + 0x18a0);
    fVar1 = (fVar2 - *(float *)(iVar10 + 0x1810)) * (fVar3 - *(float *)(iVar13 + 0x1890));
    *(float *)(iVar13 + 0x18a4) = fVar1;
    *(float *)(iVar13 + 0x181c) = *(float *)(iVar13 + 0x1890) + fVar1;
    *(undefined4 *)(iVar13 + 0x1820) = *(undefined4 *)(iVar13 + 0x1894);
    *(float *)(iVar13 + 0x18bc) = *(float *)(iVar10 + 0x1810) * *(float *)(iVar13 + 0x192c);
    *(undefined4 *)(iVar13 + 0x18b8) = *(undefined4 *)(iVar13 + 0x1930);
    fVar1 = (fVar2 - *(float *)(iVar10 + 0x1810)) * (fVar3 - *(float *)(iVar13 + 0x1920));
    *(float *)(iVar13 + 0x1934) = fVar1;
    *(float *)(iVar13 + 0x18ac) = *(float *)(iVar13 + 0x1920) + fVar1;
    *(undefined4 *)(iVar13 + 0x18b0) = *(undefined4 *)(iVar13 + 0x1924);
    *(float *)(iVar13 + 0x194c) = *(float *)(iVar10 + 0x1810) * *(float *)(iVar13 + 0x19bc);
    *(undefined4 *)(iVar13 + 0x1948) = *(undefined4 *)(iVar13 + 0x19c0);
    fVar1 = (fVar2 - *(float *)(iVar10 + 0x1810)) * (fVar3 - *(float *)(iVar13 + 0x19b0));
    *(float *)(iVar13 + 0x19c4) = fVar1;
    *(float *)(iVar13 + 0x193c) = *(float *)(iVar13 + 0x19b0) + fVar1;
    *(undefined4 *)(iVar13 + 0x1940) = *(undefined4 *)(iVar13 + 0x19b4);
    iVar13 = iVar13 + 0x1b0;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  FUN_80255a3c();
  return;
}
