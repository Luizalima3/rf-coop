// ===== 800bcf20 FUN_800bcf20 =====

/* WARNING: Removing unreachable block (ram,0x800bd45c) */
/* WARNING: Removing unreachable block (ram,0x800bd454) */
/* WARNING: Removing unreachable block (ram,0x800bd44c) */
/* WARNING: Removing unreachable block (ram,0x800bd444) */
/* WARNING: Removing unreachable block (ram,0x800bd43c) */
/* WARNING: Removing unreachable block (ram,0x800bd434) */
/* WARNING: Removing unreachable block (ram,0x800bd42c) */
/* WARNING: Removing unreachable block (ram,0x800bd424) */
/* WARNING: Removing unreachable block (ram,0x800bd41c) */
/* WARNING: Removing unreachable block (ram,0x800bd414) */
/* WARNING: Removing unreachable block (ram,0x800bd40c) */
/* WARNING: Removing unreachable block (ram,0x800bd404) */
/* WARNING: Removing unreachable block (ram,0x800bd3fc) */
/* WARNING: Removing unreachable block (ram,0x800bcf90) */
/* WARNING: Removing unreachable block (ram,0x800bcf88) */
/* WARNING: Removing unreachable block (ram,0x800bcf80) */
/* WARNING: Removing unreachable block (ram,0x800bcf78) */
/* WARNING: Removing unreachable block (ram,0x800bcf70) */
/* WARNING: Removing unreachable block (ram,0x800bcf68) */
/* WARNING: Removing unreachable block (ram,0x800bcf60) */
/* WARNING: Removing unreachable block (ram,0x800bcf58) */
/* WARNING: Removing unreachable block (ram,0x800bcf50) */
/* WARNING: Removing unreachable block (ram,0x800bcf48) */
/* WARNING: Removing unreachable block (ram,0x800bcf40) */
/* WARNING: Removing unreachable block (ram,0x800bcf38) */
/* WARNING: Removing unreachable block (ram,0x800bcf30) */

void FUN_800bcf20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined8 extraout_f1;
  undefined8 uVar17;
  double dVar18;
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
  
  iVar8 = FUN_802559f0();
  uVar17 = extraout_f1;
  piVar9 = (int *)FUN_800545e4();
  iVar10 = FUN_80050dd4(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar9,0x574,
                        1,0,0xffffffff);
  iVar11 = FUN_80045be0(iVar10);
  iVar11 = FUN_8004bf2c(iVar11,0);
  *(int *)(iVar8 + 0x1db0) = iVar11;
  dVar19 = (double)FLOAT_80572e20;
  piVar16 = (int *)(iVar8 + 0x16d8);
  dVar20 = (double)FLOAT_80572df0;
  piVar15 = (int *)(iVar8 + 0x1768);
  piVar14 = (int *)(iVar8 + 0x17f8);
  dVar22 = (double)FLOAT_80572e14;
  piVar9 = (int *)(iVar8 + 0x1888);
  dVar23 = (double)FLOAT_80572e24;
  iVar13 = 0;
  dVar24 = (double)FLOAT_80572c98;
  dVar25 = (double)FLOAT_80572ca0;
  dVar26 = (double)FLOAT_80572d00;
  dVar27 = (double)FLOAT_80572cc8;
  dVar28 = (double)FLOAT_80572e28;
  dVar29 = (double)FLOAT_80572e2c;
  dVar30 = (double)FLOAT_80572d10;
  dVar31 = (double)FLOAT_80572ccc;
  iVar11 = iVar8;
  dVar21 = DOUBLE_80572d08;
  do {
    *(float *)(iVar11 + 0x175c) = (float)dVar19;
    *(float *)(iVar11 + 0x1760) = (float)dVar20;
    (**(code **)(*piVar16 + 0xc))(piVar16);
    *(undefined4 *)(iVar11 + 0x1734) = 1;
    dVar18 = (double)FLOAT_80572cc8;
    *(undefined4 *)(iVar11 + 0x16f0) = *(undefined4 *)(iVar8 + 0x1db0);
    (**(code **)(*piVar16 + 0x1c))
              (dVar18,(double)(float)((double)(float)((double)(CONCAT44(0x43300000,iVar13) ^
                                                              0x80000000) - dVar21) *
                                      (double)*(float *)(iVar11 + 0x1760) +
                                     -(double)(float)((double)*(float *)(iVar11 + 0x1760) * dVar22 -
                                                     dVar23)),(double)*(float *)(iVar11 + 0x175c),
               piVar16);
    *(undefined4 *)(iVar11 + 0x1700) = 0;
    *(undefined4 *)(iVar11 + 0x1750) = *(undefined4 *)(iVar11 + 0x16dc);
    *(undefined4 *)(iVar11 + 0x1754) = *(undefined4 *)(iVar11 + 0x16e0);
    if ((*(int *)(iVar11 + 0x16f0) != 0) &&
       (iVar12 = FUN_8004c630(*(int *)(iVar11 + 0x16f0)), 2 < iVar12)) {
      *(undefined4 *)(iVar11 + 0x16f4) = 2;
    }
    *(float *)(iVar11 + 0x1714) = (float)dVar24;
    *(float *)(iVar11 + 0x1718) = (float)dVar24;
    *(float *)(iVar11 + 0x171c) = (float)dVar25;
    *(float *)(iVar11 + 0x1720) = (float)dVar25;
    *(float *)(iVar11 + 0x17ec) = (float)dVar26;
    *(float *)(iVar11 + 0x17f0) = (float)dVar26;
    (**(code **)(*piVar15 + 0xc))(piVar15);
    *(undefined4 *)(iVar11 + 0x17c4) = 1;
    *(undefined4 *)(iVar11 + 0x1780) = *(undefined4 *)(iVar8 + 0x1db0);
    (**(code **)(*piVar15 + 0x1c))
              (-(double)(float)((double)*(float *)(iVar11 + 0x17ec) * dVar22 -
                               (double)(float)(dVar27 + (double)*(float *)(iVar11 + 0x1750))),
               (double)((float)((double)(CONCAT44(0x43300000,iVar13) ^ 0x80000000) - dVar21) *
                        *(float *)(iVar11 + 0x1760) +
                       -(float)((double)*(float *)(iVar11 + 0x17f0) * dVar22 - dVar28)),piVar15);
    *(undefined4 *)(iVar11 + 0x1790) = 0;
    *(undefined4 *)(iVar11 + 0x17e0) = *(undefined4 *)(iVar11 + 0x176c);
    *(undefined4 *)(iVar11 + 0x17e4) = *(undefined4 *)(iVar11 + 6000);
    if ((*(int *)(iVar11 + 0x1780) != 0) &&
       (iVar12 = FUN_8004c630(*(int *)(iVar11 + 0x1780)), 0 < iVar12)) {
      *(undefined4 *)(iVar11 + 0x1784) = 0;
    }
    *(float *)(iVar11 + 0x187c) = (float)dVar29;
    *(float *)(iVar11 + 0x1880) = (float)dVar26;
    (**(code **)(*piVar14 + 0xc))(piVar14);
    *(undefined4 *)(iVar11 + 0x1854) = 1;
    *(undefined4 *)(iVar11 + 0x1810) = *(undefined4 *)(iVar8 + 0x1db0);
    (**(code **)(*piVar14 + 0x1c))
              ((double)(float)(dVar30 + (double)(*(float *)(iVar11 + 0x17e0) +
                                                *(float *)(iVar11 + 0x17ec))),
               (double)((float)((double)(CONCAT44(0x43300000,iVar13) ^ 0x80000000) - dVar21) *
                        *(float *)(iVar11 + 0x1760) +
                       -(float)((double)*(float *)(iVar11 + 0x1880) * dVar22 - dVar23)),
               (double)*(float *)(iVar11 + 0x187c),piVar14);
    *(undefined4 *)(iVar11 + 0x1820) = 0;
    *(undefined4 *)(iVar11 + 0x1870) = *(undefined4 *)(iVar11 + 0x17fc);
    *(undefined4 *)(iVar11 + 0x1874) = *(undefined4 *)(iVar11 + 0x1800);
    if ((*(int *)(iVar11 + 0x1810) != 0) &&
       (iVar12 = FUN_8004c630(*(int *)(iVar11 + 0x1810)), 3 < iVar12)) {
      *(undefined4 *)(iVar11 + 0x1814) = 3;
    }
    *(float *)(iVar11 + 0x190c) = (float)dVar26;
    *(float *)(iVar11 + 0x1910) = (float)dVar26;
    (**(code **)(*piVar9 + 0xc))(piVar9);
    *(undefined4 *)(iVar11 + 0x18e4) = 1;
    *(undefined4 *)(iVar11 + 0x18a0) = *(undefined4 *)(iVar8 + 0x1db0);
    (**(code **)(*piVar9 + 0x1c))
              (-(double)(float)((double)*(float *)(iVar11 + 0x190c) * dVar22 -
                               (double)(float)(dVar31 + (double)*(float *)(iVar8 + 0x1750))),
               (double)((float)((double)(CONCAT44(0x43300000,iVar13) ^ 0x80000000) - dVar21) *
                        *(float *)(iVar11 + 0x1760) +
                       -(float)((double)*(float *)(iVar11 + 0x1910) * dVar22 - dVar23)),piVar9);
    *(undefined4 *)(iVar11 + 0x18b0) = 0;
    *(undefined4 *)(iVar11 + 0x1900) = *(undefined4 *)(iVar11 + 0x188c);
    *(undefined4 *)(iVar11 + 0x1904) = *(undefined4 *)(iVar11 + 0x1890);
    if ((*(int *)(iVar11 + 0x18a0) != 0) &&
       (iVar12 = FUN_8004c630(*(int *)(iVar11 + 0x18a0)), 0 < iVar12)) {
      *(undefined4 *)(iVar11 + 0x18a4) = 0;
    }
    iVar13 = iVar13 + 1;
    piVar16 = piVar16 + 0x92;
    piVar15 = piVar15 + 0x92;
    piVar14 = piVar14 + 0x92;
    piVar9 = piVar9 + 0x92;
    iVar11 = iVar11 + 0x248;
  } while (iVar13 < 3);
  piVar9 = (int *)FUN_800545e4();
  if (piVar9[4] == 0) {
    if (piVar9[8] == 0) {
      FUN_80040e98(*piVar9,iVar10);
    }
    else {
      FUN_80094ec0((int)(piVar9 + 9),iVar10);
    }
  }
  else {
    FUN_80040e98(*piVar9,iVar10);
  }
  fVar7 = FLOAT_80572e3c;
  fVar6 = FLOAT_80572e38;
  fVar5 = FLOAT_80572e34;
  fVar4 = FLOAT_80572e30;
  fVar3 = FLOAT_80572e14;
  fVar2 = FLOAT_80572ca0;
  fVar1 = FLOAT_80572c98;
  *(float *)(iVar8 + 0x17a4) = FLOAT_80572c98;
  *(float *)(iVar8 + 0x17a8) = fVar1;
  *(float *)(iVar8 + 0x17ac) = fVar4;
  *(float *)(iVar8 + 0x17b0) = fVar3;
  *(float *)(iVar8 + 0x19ec) = fVar4;
  *(float *)(iVar8 + 0x19f0) = fVar1;
  *(float *)(iVar8 + 0x19f4) = fVar5;
  *(float *)(iVar8 + 0x19f8) = fVar3;
  *(float *)(iVar8 + 0x1c34) = fVar6;
  *(float *)(iVar8 + 0x1c38) = fVar1;
  *(float *)(iVar8 + 0x1c3c) = fVar2;
  *(float *)(iVar8 + 0x1c40) = fVar7;
  *(float *)(iVar8 + 0x18c4) = fVar4;
  *(float *)(iVar8 + 0x18c8) = fVar1;
  *(float *)(iVar8 + 0x18cc) = fVar5;
  *(float *)(iVar8 + 0x18d0) = fVar3;
  if ((*(int *)(iVar8 + 0x1ae8) != 0) &&
     (iVar11 = FUN_8004c630(*(int *)(iVar8 + 0x1ae8)), 2 < iVar11)) {
    *(undefined4 *)(iVar8 + 0x1aec) = 2;
  }
  fVar6 = FLOAT_80572e3c;
  fVar5 = FLOAT_80572e38;
  fVar4 = FLOAT_80572dc4;
  fVar3 = FLOAT_80572ca0;
  fVar2 = FLOAT_80572c9c;
  fVar1 = FLOAT_80572c98;
  *(float *)(iVar8 + 0x1b0c) = FLOAT_80572c98;
  *(float *)(iVar8 + 0x1b10) = fVar1;
  *(float *)(iVar8 + 0x1b14) = fVar3;
  *(float *)(iVar8 + 0x1b18) = fVar3;
  *(float *)(iVar8 + 0x1d54) = fVar2;
  *(float *)(iVar8 + 0x1d58) = fVar1;
  *(float *)(iVar8 + 0x1d5c) = fVar5;
  *(float *)(iVar8 + 0x1d60) = fVar6;
  *(undefined4 *)(iVar8 + 0x1918) = 0;
  *(undefined4 *)(iVar8 + 0x1b60) = 0;
  *(undefined4 *)(iVar8 + 0x1da8) = 0;
  *(float *)(iVar8 + 0x191c) = fVar4;
  *(float *)(iVar8 + 0x1b64) = fVar4;
  *(float *)(iVar8 + 0x1dac) = fVar4;
  *(float *)(iVar8 + 0x1db4) = fVar4;
  FUN_80255a3c();
  return;
}
