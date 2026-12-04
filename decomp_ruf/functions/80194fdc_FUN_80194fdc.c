// ===== 80194fdc FUN_80194fdc =====

/* WARNING: Removing unreachable block (ram,0x80195b0c) */
/* WARNING: Removing unreachable block (ram,0x80195b04) */
/* WARNING: Removing unreachable block (ram,0x80195afc) */
/* WARNING: Removing unreachable block (ram,0x80195af4) */
/* WARNING: Removing unreachable block (ram,0x80195aec) */
/* WARNING: Removing unreachable block (ram,0x8019500c) */
/* WARNING: Removing unreachable block (ram,0x80195004) */
/* WARNING: Removing unreachable block (ram,0x80194ffc) */
/* WARNING: Removing unreachable block (ram,0x80194ff4) */
/* WARNING: Removing unreachable block (ram,0x80194fec) */

void FUN_80194fdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int *piVar31;
  uint uVar32;
  int iVar33;
  undefined8 extraout_f1;
  double dVar34;
  undefined8 uVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  undefined8 uVar44;
  
  uVar44 = FUN_80255a00();
  piVar26 = (int *)((ulonglong)uVar44 >> 0x20);
  uVar35 = extraout_f1;
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar27,0x566
                        ,1,0,0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  fVar9 = FLOAT_80575428;
  fVar8 = FLOAT_80575410;
  dVar41 = (double)FLOAT_80575410;
  dVar38 = (double)FLOAT_80575418;
  dVar43 = (double)FLOAT_8057540c;
  dVar36 = (double)FLOAT_80575414;
  dVar34 = DOUBLE_80575420 - (double)(float)(dVar41 * dVar38);
  piVar26[0x21] = (int)FLOAT_8057540c;
  piVar26[0x22] = (int)fVar8;
  piVar26[0x1e] = (int)-(float)(dVar43 * dVar38 - dVar36);
  piVar26[0x1f] = (int)(float)dVar34;
  piVar26[0x20] = (int)fVar9;
  iVar29 = FUN_8004bf2c(iVar29,0);
  piVar26[0x1d] = iVar29;
  (**(code **)(*piVar26 + 0xc))(piVar26);
  dVar34 = (double)(float)piVar26[0x1f];
  dVar36 = (double)(float)piVar26[0x21];
  dVar38 = (double)(float)piVar26[0x22];
  (**(code **)(*piVar26 + 0x1c))((double)(float)piVar26[0x1e],piVar26);
  *(undefined1 *)(piVar26 + 0xb) = 0;
  piVar26[6] = piVar26[0x1d];
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      uVar35 = FUN_80040e98(*piVar27,iVar28);
    }
    else {
      uVar35 = FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    uVar35 = FUN_80040e98(*piVar27,iVar28);
  }
  piVar27 = (int *)FUN_800545e4();
  iVar29 = FUN_80050dd4(uVar35,dVar34,dVar36,dVar38,dVar41,dVar43,param_7,param_8,piVar27,0x565,1,0,
                        0xffffffff);
  piVar26[0x1e1] = iVar29;
  iVar28 = FUN_80045be0(iVar28);
  fVar10 = FLOAT_80575428;
  fVar9 = FLOAT_80575410;
  fVar8 = FLOAT_8057540c;
  dVar42 = (double)FLOAT_8057540c;
  dVar41 = (double)FLOAT_80575410;
  dVar38 = (double)FLOAT_80575418;
  dVar34 = (double)FLOAT_80575414;
  dVar36 = (double)FLOAT_8057542c;
  piVar26[0x1e2] = iVar28;
  piVar26[0x46] = (int)fVar8;
  piVar26[0x47] = (int)fVar9;
  piVar26[0x43] = (int)-(float)(dVar42 * dVar38 - dVar34);
  piVar26[0x44] = (int)-(float)(dVar41 * dVar38 - dVar36);
  piVar26[0x45] = (int)fVar10;
  iVar28 = FUN_8004bf2c(iVar28,0);
  piVar26[0x42] = iVar28;
  (**(code **)(piVar26[0x25] + 0xc))(piVar26 + 0x25);
  dVar34 = (double)(float)piVar26[0x44];
  dVar36 = (double)(float)piVar26[0x46];
  dVar38 = (double)(float)piVar26[0x47];
  uVar35 = (**(code **)(piVar26[0x25] + 0x1c))((double)(float)piVar26[0x43],piVar26 + 0x25);
  *(undefined1 *)(piVar26 + 0x30) = 0x80;
  piVar26[0x2b] = piVar26[0x42];
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,dVar34,dVar36,dVar38,dVar42,dVar43,param_7,param_8,piVar27,0x564,1,0,
                        0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  iVar29 = FUN_8004bf2c(iVar29,0);
  fVar25 = FLOAT_8057546c;
  fVar24 = FLOAT_80575468;
  fVar23 = FLOAT_80575464;
  fVar22 = FLOAT_80575460;
  fVar21 = FLOAT_8057545c;
  fVar20 = FLOAT_80575458;
  fVar19 = FLOAT_80575454;
  fVar18 = FLOAT_80575450;
  fVar17 = FLOAT_8057544c;
  fVar16 = FLOAT_80575448;
  fVar15 = FLOAT_80575444;
  fVar14 = FLOAT_80575440;
  fVar13 = FLOAT_8057543c;
  fVar12 = FLOAT_80575438;
  fVar11 = FLOAT_80575434;
  fVar10 = FLOAT_80575430;
  fVar9 = FLOAT_8057542c;
  fVar8 = FLOAT_80575414;
  piVar31 = piVar26 + 0x4a;
  iVar33 = 0;
  dVar41 = (double)FLOAT_8057544c;
  dVar38 = (double)FLOAT_80575450;
  dVar36 = (double)FLOAT_80575454;
  dVar34 = (double)FLOAT_80575458;
  piVar26[0x67] = iVar29;
  dVar43 = (double)FLOAT_80575428;
  piVar26[0x6b] = (int)fVar10;
  piVar26[0x6c] = (int)fVar11;
  piVar26[0x68] = (int)fVar12;
  piVar26[0x69] = (int)fVar8;
  piVar26[0x90] = (int)fVar13;
  piVar26[0x91] = (int)fVar14;
  piVar26[0x8d] = (int)fVar9;
  piVar26[0x8e] = (int)fVar9;
  piVar26[0xb5] = (int)fVar15;
  piVar26[0xb6] = (int)fVar16;
  piVar26[0xb2] = (int)fVar17;
  piVar26[0xb3] = (int)fVar18;
  piVar26[0xda] = (int)fVar13;
  piVar26[0xdb] = (int)fVar14;
  piVar26[0xd7] = (int)fVar19;
  piVar26[0xd8] = (int)fVar20;
  piVar26[0xff] = (int)fVar21;
  piVar26[0x100] = (int)fVar10;
  piVar26[0xfc] = (int)fVar22;
  piVar26[0xfd] = (int)fVar23;
  piVar26[0x124] = (int)fVar14;
  piVar26[0x125] = (int)fVar14;
  piVar26[0x121] = (int)fVar24;
  piVar26[0x122] = (int)fVar25;
  piVar27 = piVar26;
  do {
    piVar27[0x6a] = (int)(float)dVar43;
    (**(code **)(*piVar31 + 0xc))(piVar31);
    dVar42 = (double)(float)piVar27[0x69];
    dVar37 = (double)(float)piVar27[0x6b];
    dVar39 = (double)(float)piVar27[0x6c];
    (**(code **)(*piVar31 + 0x1c))((double)(float)piVar27[0x68],piVar31);
    iVar29 = piVar26[0x67];
    piVar27[0x50] = iVar29;
    if (iVar29 != 0) {
      iVar30 = FUN_8004c630(iVar29);
      iVar29 = 6;
      if (iVar33 != 5) {
        iVar29 = iVar33;
      }
      if (iVar29 < iVar30) {
        iVar29 = 6;
        if (iVar33 != 5) {
          iVar29 = iVar33;
        }
        piVar27[0x51] = iVar29;
      }
    }
    iVar33 = iVar33 + 1;
    *(undefined1 *)(piVar27 + 0x55) = 0;
    piVar27 = piVar27 + 0x25;
    piVar31 = piVar31 + 0x25;
  } while (iVar33 < 6);
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      uVar35 = FUN_80040e98(*piVar27,iVar28);
    }
    else {
      uVar35 = FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    uVar35 = FUN_80040e98(*piVar27,iVar28);
  }
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,dVar42,dVar37,dVar39,dVar34,dVar36,dVar38,dVar41,piVar27,0x567,1,0,
                        0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  fVar8 = FLOAT_80575440;
  piVar26[0x149] = (int)FLOAT_80575440;
  piVar26[0x14a] = (int)fVar8;
  FUN_801966e4((int)piVar26,(float *)(piVar26 + 0x146),(char)DAT_805706e8,(int)uVar44);
  fVar8 = (float)piVar26[0x147] + FLOAT_80575474;
  piVar26[0x146] = (int)((float)piVar26[0x146] - FLOAT_80575470);
  piVar26[0x147] = (int)fVar8;
  iVar29 = FUN_8004bf2c(iVar29,0);
  piVar26[0x145] = iVar29;
  (**(code **)(piVar26[0x128] + 0xc))(piVar26 + 0x128);
  dVar42 = (double)(float)piVar26[0x149];
  dVar37 = (double)(float)piVar26[0x14a];
  dVar43 = -(double)(float)(dVar37 * (double)FLOAT_80575418 - (double)(float)piVar26[0x147]);
  (**(code **)(piVar26[0x128] + 0x1c))
            (-(double)(float)(dVar42 * (double)FLOAT_80575418 - (double)(float)piVar26[0x146]),
             piVar26 + 0x128);
  iVar29 = piVar26[0x145];
  piVar26[0x12e] = iVar29;
  if ((iVar29 != 0) && (iVar29 = FUN_8004c630(iVar29), 0 < iVar29)) {
    piVar26[0x12f] = 0;
  }
  *(undefined1 *)(piVar26 + 0x133) = 0;
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      uVar35 = FUN_80040e98(*piVar27,iVar28);
    }
    else {
      uVar35 = FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    uVar35 = FUN_80040e98(*piVar27,iVar28);
  }
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,dVar43,dVar42,dVar37,dVar34,dVar36,dVar38,dVar41,piVar27,0x564,1,0,
                        0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  fVar8 = FLOAT_80575440;
  piVar26[0x16e] = (int)FLOAT_80575440;
  piVar26[0x16f] = (int)fVar8;
  FUN_801966e4((int)piVar26,(float *)(piVar26 + 0x16b),(char)DAT_805706e8,(int)uVar44);
  piVar26[0x16c] = (int)((float)piVar26[0x16c] - FLOAT_80575470);
  iVar29 = FUN_8004bf2c(iVar29,0);
  piVar26[0x16a] = iVar29;
  (**(code **)(piVar26[0x14d] + 0xc))(piVar26 + 0x14d);
  (**(code **)(piVar26[0x14d] + 0x1c))
            (-(double)((float)piVar26[0x16e] * FLOAT_80575418 - (float)piVar26[0x16b]),
             -(double)((float)piVar26[0x16f] * FLOAT_80575418 - (float)piVar26[0x16c]),
             piVar26 + 0x14d);
  iVar29 = piVar26[0x16a];
  piVar26[0x153] = iVar29;
  if ((iVar29 != 0) && (iVar29 = FUN_8004c630(iVar29), 5 < iVar29)) {
    piVar26[0x154] = 5;
  }
  *(undefined1 *)(piVar26 + 0x158) = 0;
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      FUN_80040e98(*piVar27,iVar28);
    }
    else {
      FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    FUN_80040e98(*piVar27,iVar28);
  }
  fVar12 = FLOAT_8057547c;
  fVar11 = FLOAT_80575478;
  fVar10 = FLOAT_80575448;
  fVar9 = FLOAT_80575428;
  fVar8 = FLOAT_80575408;
  *(undefined1 *)(piVar26 + 0x1e5) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x795) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x796) = 0xc;
  *(undefined1 *)(piVar26 + 0x1e6) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x799) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x79a) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x797) = 0xa0;
  *(undefined1 *)((int)piVar26 + 0x79b) = 0xc0;
  piVar26[0x193] = (int)fVar11;
  piVar26[0x194] = (int)fVar10;
  piVar26[400] = (int)fVar8;
  piVar26[0x191] = (int)fVar12;
  piVar26[0x192] = (int)fVar9;
  (**(code **)(piVar26[0x172] + 0xc))(piVar26 + 0x172);
  piVar26[0x189] = 1;
  (**(code **)(piVar26[0x172] + 0x1c))
            ((double)(float)piVar26[400],(double)(float)piVar26[0x191],(double)(float)piVar26[0x193]
             ,(double)(float)piVar26[0x194],piVar26 + 0x172);
  uVar1 = *(undefined1 *)(piVar26 + 0x1e5);
  uVar2 = *(undefined1 *)((int)piVar26 + 0x795);
  uVar3 = *(undefined1 *)((int)piVar26 + 0x796);
  piVar31 = piVar26 + 0x197;
  uVar4 = *(undefined1 *)((int)piVar26 + 0x797);
  uVar5 = *(undefined1 *)(piVar26 + 0x1e5);
  iVar28 = 1;
  uVar6 = *(undefined1 *)((int)piVar26 + 0x795);
  uVar7 = *(undefined1 *)((int)piVar26 + 0x796);
  *(undefined1 *)(piVar26 + 0x185) = uVar1;
  dVar42 = (double)FLOAT_80575480;
  *(undefined1 *)((int)piVar26 + 0x615) = uVar2;
  dVar43 = (double)FLOAT_80575428;
  *(undefined1 *)((int)piVar26 + 0x616) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x617) = uVar4;
  *(undefined1 *)(piVar26 + 0x186) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x619) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x61a) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x61b) = uVar4;
  *(undefined1 *)(piVar26 + 0x187) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x61d) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x61e) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x61f) = uVar4;
  *(undefined1 *)(piVar26 + 0x188) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x621) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x622) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x623) = uVar4;
  piVar26[0x178] = -1;
  *(undefined1 *)(piVar26 + 0x17d) = 0;
  piVar26[0x1b5] = (int)((float)piVar26[400] - (float)piVar26[0x1b8]);
  piVar26[0x1da] = (int)((float)piVar26[400] + (float)piVar26[0x193]);
  piVar27 = piVar26;
  do {
    piVar27[0x1b8] = (int)(float)dVar42;
    piVar27[0x1b9] = piVar26[0x194];
    piVar27[0x1b6] = piVar26[0x191];
    piVar27[0x1b7] = (int)(float)dVar43;
    (**(code **)(*piVar31 + 0xc))(piVar31);
    piVar27[0x1ae] = 1;
    dVar37 = (double)(float)piVar27[0x1b6];
    dVar39 = (double)(float)piVar27[0x1b8];
    dVar40 = (double)(float)piVar27[0x1b9];
    uVar35 = (**(code **)(*piVar31 + 0x1c))((double)(float)piVar27[0x1b5],piVar31);
    iVar28 = iVar28 + 1;
    piVar31 = piVar31 + 0x25;
    piVar27 = piVar27 + 0x25;
  } while (iVar28 < 3);
  uVar1 = *(undefined1 *)(piVar26 + 0x1e5);
  uVar2 = *(undefined1 *)((int)piVar26 + 0x795);
  uVar3 = *(undefined1 *)((int)piVar26 + 0x796);
  uVar4 = *(undefined1 *)((int)piVar26 + 0x797);
  *(undefined1 *)(piVar26 + 0x1aa) = uVar5;
  *(undefined1 *)((int)piVar26 + 0x6a9) = uVar6;
  *(undefined1 *)((int)piVar26 + 0x6aa) = uVar7;
  *(undefined1 *)((int)piVar26 + 0x6ab) = 0;
  *(undefined1 *)(piVar26 + 0x1ab) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x6ad) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x6ae) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x6af) = uVar4;
  *(undefined1 *)(piVar26 + 0x1ac) = uVar5;
  *(undefined1 *)((int)piVar26 + 0x6b1) = uVar6;
  *(undefined1 *)((int)piVar26 + 0x6b2) = uVar7;
  *(undefined1 *)((int)piVar26 + 0x6b3) = 0;
  *(undefined1 *)(piVar26 + 0x1ad) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x6b5) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x6b6) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x6b7) = uVar4;
  *(undefined1 *)(piVar26 + 0x1cf) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x73d) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x73e) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x73f) = uVar4;
  *(undefined1 *)(piVar26 + 0x1d0) = uVar5;
  *(undefined1 *)((int)piVar26 + 0x741) = uVar6;
  *(undefined1 *)((int)piVar26 + 0x742) = uVar7;
  *(undefined1 *)((int)piVar26 + 0x743) = 0;
  *(undefined1 *)(piVar26 + 0x1d1) = uVar1;
  *(undefined1 *)((int)piVar26 + 0x745) = uVar2;
  *(undefined1 *)((int)piVar26 + 0x746) = uVar3;
  *(undefined1 *)((int)piVar26 + 0x747) = uVar4;
  *(undefined1 *)(piVar26 + 0x1d2) = uVar5;
  *(undefined1 *)((int)piVar26 + 0x749) = uVar6;
  *(undefined1 *)((int)piVar26 + 0x74a) = uVar7;
  *(undefined1 *)((int)piVar26 + 0x74b) = 0;
  *(undefined1 *)(piVar26 + 0x1e4) = 1;
  piVar26[0x1e3] = 0;
  *(undefined1 *)((int)piVar26 + 0x792) = 0;
  *(undefined1 *)((int)piVar26 + 0x791) = 1;
  *(undefined1 *)((int)piVar26 + 0x793) = 0xff;
  FUN_80141170(uVar35,dVar37,dVar39,dVar40,dVar34,dVar36,dVar38,dVar41,0x15);
  fVar9 = FLOAT_80575464;
  fVar8 = FLOAT_80575408;
  *(undefined1 *)(piVar26 + 0x6d1) = 0;
  piVar26[0x208] = (int)fVar9;
  piVar26[0x209] = (int)fVar8;
  piVar26[0x205] = (int)fVar8;
  piVar26[0x206] = (int)fVar8;
  (**(code **)(piVar26[0x1e7] + 0xc))(piVar26 + 0x1e7);
  piVar26[0x1fe] = 1;
  dVar43 = (double)(float)piVar26[0x206];
  dVar42 = (double)(float)piVar26[0x208];
  dVar37 = (double)(float)piVar26[0x209];
  uVar35 = (**(code **)(piVar26[0x1e7] + 0x1c))((double)(float)piVar26[0x205],piVar26 + 0x1e7);
  *(undefined1 *)(piVar26 + 0x1fa) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x7e9) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x7ea) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x7eb) = 0xc0;
  *(undefined1 *)(piVar26 + 0x1fb) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x7ed) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x7ee) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x7ef) = 0xc0;
  *(undefined1 *)(piVar26 + 0x1fc) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x7f1) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x7f2) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x7f3) = 0xc0;
  *(undefined1 *)(piVar26 + 0x1fd) = 0x58;
  *(undefined1 *)((int)piVar26 + 0x7f5) = 0x28;
  *(undefined1 *)((int)piVar26 + 0x7f6) = 0xc;
  *(undefined1 *)((int)piVar26 + 0x7f7) = 0xc0;
  piVar26[0x1ed] = -1;
  piVar27 = (int *)FUN_800545e4();
  iVar28 = FUN_80050dd4(uVar35,dVar43,dVar42,dVar37,dVar34,dVar36,dVar38,dVar41,piVar27,0x574,1,0,
                        0xffffffff);
  iVar29 = FUN_80045be0(iVar28);
  iVar29 = FUN_8004bf2c(iVar29,0);
  piVar26[0x229] = iVar29;
  piVar27 = (int *)FUN_800545e4();
  if (piVar27[4] == 0) {
    if (piVar27[8] == 0) {
      FUN_80040e98(*piVar27,iVar28);
    }
    else {
      FUN_80094ec0((int)(piVar27 + 9),iVar28);
    }
  }
  else {
    FUN_80040e98(*piVar27,iVar28);
  }
  dVar36 = (double)FLOAT_80575464;
  piVar31 = piVar26 + 0x20c;
  iVar28 = 0;
  dVar38 = (double)FLOAT_80575478;
  uVar32 = 0;
  dVar41 = -(double)(float)(dVar36 * (double)FLOAT_80575418 - (double)FLOAT_80575484);
  dVar43 = (double)FLOAT_80575488;
  piVar27 = piVar26;
  dVar34 = DOUBLE_80575498;
  do {
    piVar27[0x22d] = (int)(float)dVar36;
    piVar27[0x22e] = (int)(float)dVar38;
    piVar27[0x22a] = (int)(float)dVar41;
    piVar27[0x22b] =
         (int)(float)((double)(float)(dVar36 + (double)(float)((double)CONCAT44(0x43300000,
                                                                                uVar32 ^ 0x80000000)
                                                              - dVar34)) - dVar43);
    (**(code **)(*piVar31 + 0xc))(piVar31);
    piVar27[0x223] = 1;
    (**(code **)(*piVar31 + 0x1c))
              ((double)(float)piVar27[0x22a],(double)(float)piVar27[0x22b],
               (double)(float)piVar27[0x22d],(double)(float)piVar27[0x22e],piVar31);
    iVar29 = piVar26[0x229];
    piVar27[0x212] = iVar29;
    if ((iVar29 != 0) && (iVar29 = FUN_8004c630(iVar29), 2 < iVar29)) {
      piVar27[0x213] = 2;
    }
    iVar28 = iVar28 + 1;
    uVar32 = uVar32 + 0x16;
    piVar31 = piVar31 + 0x25;
    piVar27 = piVar27 + 0x25;
  } while (iVar28 < 0x21);
  if (DAT_80571100 == 0) {
    fVar8 = FLOAT_8057548c;
  }
  else {
    fVar8 = FLOAT_80575490;
  }
  piVar26[0x6d2] = (int)fVar8;
  FUN_80255a4c();
  return;
}
