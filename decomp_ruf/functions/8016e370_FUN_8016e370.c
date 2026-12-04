// ===== 8016e370 FUN_8016e370 =====

/* WARNING: Removing unreachable block (ram,0x8016f7d0) */
/* WARNING: Removing unreachable block (ram,0x8016f7c8) */
/* WARNING: Removing unreachable block (ram,0x8016f7c0) */
/* WARNING: Removing unreachable block (ram,0x8016f7b8) */
/* WARNING: Removing unreachable block (ram,0x8016f7b0) */
/* WARNING: Removing unreachable block (ram,0x8016f7a8) */
/* WARNING: Removing unreachable block (ram,0x8016e3a8) */
/* WARNING: Removing unreachable block (ram,0x8016e3a0) */
/* WARNING: Removing unreachable block (ram,0x8016e398) */
/* WARNING: Removing unreachable block (ram,0x8016e390) */
/* WARNING: Removing unreachable block (ram,0x8016e388) */
/* WARNING: Removing unreachable block (ram,0x8016e380) */

void FUN_8016e370(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  int *piVar10;
  int *piVar11;
  sbyte sVar15;
  uint uVar12;
  int iVar13;
  int *piVar14;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined1 uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  undefined8 uVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  
  piVar10 = (int *)FUN_802559f8();
  FUN_80171dac((int)piVar10);
  iVar18 = 0;
  piVar14 = piVar10;
  do {
    if (piVar14[0x601] != 0) {
      iVar17 = piVar14[0x601] * 0xc;
      piVar11 = (int *)FUN_800545e4();
      if (iVar17 == 0) {
        iVar17 = 0;
      }
      else if (piVar11[4] == 0) {
        if (piVar11[8] == 0) {
          iVar17 = FUN_80040cd8(*piVar11,iVar17,piVar11[3],piVar11 + 6);
        }
        else {
          iVar17 = FUN_80094e80((int)(piVar11 + 9),0x20,iVar17);
        }
      }
      else {
        iVar17 = FUN_80040db8(*piVar11,iVar17,piVar11[3],piVar11 + 6);
      }
      piVar14[0x5e6] = iVar17;
    }
    iVar18 = iVar18 + 1;
    piVar14 = piVar14 + 1;
  } while (iVar18 < 3);
  iVar18 = 0;
  for (uVar16 = 0; uVar16 < (uint)piVar10[0x601]; uVar16 = uVar16 + 1) {
    *(undefined4 *)(piVar10[0x5e6] + iVar18) = 0;
    iVar17 = piVar10[0x5e6] + iVar18;
    iVar18 = iVar18 + 0xc;
    *(undefined4 *)(iVar17 + 4) = 0;
  }
  iVar18 = 0;
  for (uVar16 = 0; uVar16 < (uint)piVar10[0x602]; uVar16 = uVar16 + 1) {
    *(undefined4 *)(piVar10[0x5e7] + iVar18) = 0;
    iVar17 = piVar10[0x5e7] + iVar18;
    iVar18 = iVar18 + 0xc;
    *(undefined4 *)(iVar17 + 4) = 0;
  }
  iVar18 = 0;
  for (uVar16 = 0; uVar16 < (uint)piVar10[0x603]; uVar16 = uVar16 + 1) {
    *(undefined4 *)(piVar10[0x5e8] + iVar18) = 0;
    iVar17 = piVar10[0x5e8] + iVar18;
    iVar18 = iVar18 + 0xc;
    *(undefined4 *)(iVar17 + 4) = 0;
  }
  iVar17 = 0;
  iVar18 = 0;
  iVar22 = 0;
  iVar21 = 0;
  iVar20 = 0;
  do {
    uVar16 = (uint)*(ushort *)((int)&DAT_80499240 + iVar18);
    sVar15 = FUN_800cd6e4(uVar16);
    if (uVar16 != 0x2e8) {
      uVar12 = 1 << sVar15;
      uVar19 = (undefined1)iVar17;
      if ((uVar12 & 0x1fe0) == 0) {
        if ((uVar12 & 0x1e000) == 0) {
          if ((uVar12 & 0x60000) != 0) {
            *(undefined1 *)(piVar10[0x5e8] + iVar20 + 8) = uVar19;
            iVar13 = FUN_800bede4(-0x7fb8d0b8,uVar16);
            *(int *)(piVar10[0x5e8] + iVar20) = iVar13;
            piVar14 = (int *)FUN_800545e4();
            if (piVar14[4] == 0) {
              if (piVar14[8] == 0) {
                piVar14 = (int *)FUN_80040cd8(*piVar14,0x48,piVar14[3],piVar14 + 6);
              }
              else {
                piVar14 = (int *)FUN_80094e80((int)(piVar14 + 9),0x20,0x48);
              }
            }
            else {
              piVar14 = (int *)FUN_80040db8(*piVar14,0x48,piVar14[3],piVar14 + 6);
            }
            if (piVar14 != (int *)0x0) {
              FUN_800514a0(piVar14,*(int *)(piVar10[0x5e8] + iVar20));
            }
            iVar13 = piVar10[0x5e8] + iVar20;
            iVar20 = iVar20 + 0xc;
            *(int **)(iVar13 + 4) = piVar14;
          }
        }
        else {
          *(undefined1 *)(piVar10[0x5e7] + iVar21 + 8) = uVar19;
          iVar13 = FUN_800bede4(-0x7fb8d0b8,uVar16);
          *(int *)(piVar10[0x5e7] + iVar21) = iVar13;
          piVar14 = (int *)FUN_800545e4();
          if (piVar14[4] == 0) {
            if (piVar14[8] == 0) {
              piVar14 = (int *)FUN_80040cd8(*piVar14,0x48,piVar14[3],piVar14 + 6);
            }
            else {
              piVar14 = (int *)FUN_80094e80((int)(piVar14 + 9),0x20,0x48);
            }
          }
          else {
            piVar14 = (int *)FUN_80040db8(*piVar14,0x48,piVar14[3],piVar14 + 6);
          }
          if (piVar14 != (int *)0x0) {
            FUN_800514a0(piVar14,*(int *)(piVar10[0x5e7] + iVar21));
          }
          iVar13 = piVar10[0x5e7] + iVar21;
          iVar21 = iVar21 + 0xc;
          *(int **)(iVar13 + 4) = piVar14;
        }
      }
      else {
        *(undefined1 *)(piVar10[0x5e6] + iVar22 + 8) = uVar19;
        iVar13 = FUN_800bede4(-0x7fb8d0b8,uVar16);
        *(int *)(piVar10[0x5e6] + iVar22) = iVar13;
        piVar14 = (int *)FUN_800545e4();
        if (piVar14[4] == 0) {
          if (piVar14[8] == 0) {
            piVar14 = (int *)FUN_80040cd8(*piVar14,0x48,piVar14[3],piVar14 + 6);
          }
          else {
            piVar14 = (int *)FUN_80094e80((int)(piVar14 + 9),0x20,0x48);
          }
        }
        else {
          piVar14 = (int *)FUN_80040db8(*piVar14,0x48,piVar14[3],piVar14 + 6);
        }
        if (piVar14 != (int *)0x0) {
          FUN_800514a0(piVar14,*(int *)(piVar10[0x5e6] + iVar22));
        }
        iVar13 = piVar10[0x5e6] + iVar22;
        iVar22 = iVar22 + 0xc;
        *(int **)(iVar13 + 4) = piVar14;
      }
    }
    iVar17 = iVar17 + 1;
    iVar18 = iVar18 + 4;
  } while (iVar17 < 0x3c);
  uVar25 = FUN_80171eec((int)piVar10);
  uVar16 = FUN_80172618((int)piVar10,3,0);
  if (uVar16 == 0) {
    uVar16 = FUN_80172618((int)piVar10,0,0);
    if (uVar16 == 0) {
      uVar16 = FUN_80172618((int)piVar10,1,0);
      if (uVar16 == 0) {
        uVar16 = FUN_80172618((int)piVar10,2,0);
        if (uVar16 == 0) {
          piVar10[0x5be] = 3;
        }
        else {
          piVar10[0x5be] = 2;
        }
      }
      else {
        piVar10[0x5be] = 1;
      }
    }
    else {
      piVar10[0x5be] = 0;
    }
  }
  else {
    piVar10[0x5be] = 3;
  }
  if (DAT_80571100 == 1) {
    piVar10[0x604] = (int)FLOAT_80574cdc;
  }
  else {
    piVar10[0x604] = (int)FLOAT_80574ce0;
  }
  piVar10[0x1d] = -1;
  piVar10[0x7a] = -1;
  piVar10[0xd7] = -1;
  piVar10[0x134] = -1;
  piVar10[0x191] = -1;
  piVar10[0x1ee] = -1;
  piVar10[0x24b] = -1;
  piVar10[0x2a8] = -1;
  piVar10[0x605] = -1;
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar14,0x55f
                        ,1,0,0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  piVar10[0x1d] = iVar17;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      uVar25 = FUN_80040e98(*piVar14,iVar18);
    }
    else {
      uVar25 = FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    uVar25 = FUN_80040e98(*piVar14,iVar18);
  }
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar14,0x66c
                        ,1,0,0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  piVar10[0x605] = iVar17;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      FUN_80040e98(*piVar14,iVar18);
    }
    else {
      FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    FUN_80040e98(*piVar14,iVar18);
  }
  dVar38 = (double)FLOAT_80574ce4;
  dVar36 = (double)FLOAT_80574ce8;
  iVar18 = 0;
  dVar35 = (double)FLOAT_80574cec;
  dVar34 = (double)FLOAT_80574cf0;
  dVar32 = (double)FLOAT_80574cf8;
  dVar31 = (double)FLOAT_80574cfc;
  piVar14 = piVar10;
  do {
    piVar14[0x22] = (int)(float)dVar38;
    piVar14[0x21] = (int)(float)dVar38;
    (**(code **)(*piVar14 + 0xc))(piVar14);
    (**(code **)(*piVar14 + 0x1c))
              ((double)(float)piVar14[0x1e],(double)(float)piVar14[0x1f],
               (double)(float)piVar14[0x21],(double)(float)piVar14[0x22],piVar14);
    piVar14[8] = 1;
    piVar14[6] = piVar10[0x1d];
    *(undefined1 *)(piVar14 + 0xb) = 0xff;
    piVar14[10] = 0;
    piVar14[5] = (int)(float)dVar36;
    piVar14[4] = (int)(float)dVar36;
    (**(code **)(piVar14[0x23] + 0xc))(piVar14 + 0x23);
    piVar14[0x3a] = 1;
    (**(code **)(piVar14[0x23] + 0x1c))
              ((double)(float)(dVar35 * (double)(float)piVar10[0x604] + (double)(float)piVar14[0x1e]
                              ),(double)(float)piVar14[0x1f],
               (double)(float)(dVar34 * (double)(float)piVar10[0x604]),(double)FLOAT_80574cf4,
               piVar14 + 0x23);
    piVar14[0x29] = piVar10[0x605];
    piVar14[0x26] = (int)(float)dVar32;
    piVar14[0x2d] = 0;
    (**(code **)(piVar14[0x40] + 0xc))(piVar14 + 0x40);
    piVar14[0x57] = 1;
    dVar26 = (double)(float)piVar10[0x604];
    (**(code **)(piVar14[0x40] + 0x1c))
              (-(double)(float)(dVar31 * dVar26 -
                               (double)(float)(dVar35 * dVar26 + (double)(float)piVar14[0x1e])),
               (double)(float)piVar14[0x1f],(double)(float)(dVar34 * dVar26),(double)FLOAT_80574cf4,
               piVar14 + 0x40);
    iVar18 = iVar18 + 1;
    piVar14[0x46] = piVar10[0x605];
    piVar14[0x43] = (int)(float)dVar32;
    piVar14[0x4a] = 0;
    fVar4 = FLOAT_80574d0c;
    fVar3 = FLOAT_80574d08;
    fVar1 = FLOAT_80574d00;
    piVar14 = piVar14 + 0x5d;
  } while (iVar18 < 8);
  fVar2 = FLOAT_80574d00 * FLOAT_80574d08 - FLOAT_80574d04;
  piVar10[0x30a] = (int)FLOAT_80574d00;
  piVar10[0x309] = (int)fVar1;
  piVar10[0x306] = (int)-fVar2;
  piVar10[0x307] = (int)-(fVar1 * fVar3 - fVar4);
  (**(code **)(piVar10[0x2e8] + 0xc))(piVar10 + 0x2e8);
  (**(code **)(piVar10[0x2e8] + 0x1c))
            ((double)(float)piVar10[0x306],(double)(float)piVar10[0x307],
             (double)(float)piVar10[0x309],(double)(float)piVar10[0x30a],piVar10 + 0x2e8);
  iVar18 = piVar10[0x1d];
  piVar10[0x2ee] = iVar18;
  if ((iVar18 != 0) && (iVar18 = FUN_8004c630(iVar18), 1 < iVar18)) {
    piVar10[0x2ef] = 1;
  }
  fVar5 = FLOAT_80574d04;
  fVar2 = FLOAT_80574cd8;
  fVar4 = (float)piVar10[0x306] + FLOAT_80574cd8;
  dVar31 = (double)fVar4;
  fVar1 = FLOAT_80574d04 * FLOAT_80574d08 - FLOAT_80574d04;
  dVar32 = (double)(float)piVar10[0x307];
  fVar3 = FLOAT_80574d04 * FLOAT_80574d08 - FLOAT_80574d0c;
  *(undefined1 *)(piVar10 + 0x2f3) = 0xc0;
  piVar10[0x2f2] = 0;
  piVar10[0x2ed] = piVar10[0x309];
  piVar10[0x2ec] = piVar10[0x30a];
  piVar10[0x30b] = (int)fVar2;
  piVar10[0x2e9] = (int)fVar4;
  piVar10[0x2ea] = piVar10[0x307];
  piVar10[0x32e] = (int)fVar5;
  piVar10[0x32d] = (int)fVar5;
  piVar10[0x32a] = (int)-fVar1;
  piVar10[0x32b] = (int)-fVar3;
  (**(code **)(piVar10[0x30c] + 0xc))(piVar10 + 0x30c);
  (**(code **)(piVar10[0x30c] + 0x1c))
            ((double)(float)piVar10[0x32a],(double)(float)piVar10[0x32b],
             (double)(float)piVar10[0x32d],(double)(float)piVar10[0x32e],piVar10 + 0x30c);
  iVar18 = piVar10[0x1d];
  piVar10[0x312] = iVar18;
  if ((iVar18 != 0) && (iVar18 = FUN_8004c630(iVar18), 8 < iVar18)) {
    piVar10[0x313] = 8;
  }
  fVar4 = FLOAT_80574ce4;
  fVar3 = FLOAT_80574cd8;
  fVar1 = (float)piVar10[0x32a] + FLOAT_80574cd8;
  dVar34 = (double)(float)piVar10[0x32b];
  *(undefined1 *)(piVar10 + 0x317) = 0x40;
  piVar10[0x316] = 0;
  piVar10[0x311] = piVar10[0x32d];
  piVar10[0x310] = piVar10[0x32e];
  piVar10[0x323] = 1;
  piVar10[0x324] = 2;
  piVar10[0x32f] = (int)fVar3;
  piVar10[0x30d] = (int)fVar1;
  piVar10[0x30e] = piVar10[0x32b];
  piVar10[0x352] = (int)fVar4;
  piVar10[0x351] = (int)fVar4;
  (**(code **)(piVar10[0x330] + 0xc))(piVar10 + 0x330);
  piVar10[0x347] = 1;
  (**(code **)(piVar10[0x330] + 0x1c))
            ((double)(float)piVar10[0x34e],(double)(float)piVar10[0x34f],
             (double)(float)piVar10[0x351],(double)(float)piVar10[0x352],piVar10 + 0x330);
  iVar18 = piVar10[0x1d];
  piVar10[0x336] = iVar18;
  if ((iVar18 != 0) && (iVar18 = FUN_8004c630(iVar18), 8 < iVar18)) {
    piVar10[0x337] = 8;
  }
  fVar2 = FLOAT_80574d14;
  fVar4 = FLOAT_80574d10;
  fVar3 = FLOAT_80574d00;
  fVar1 = (float)piVar10[0x309] * FLOAT_80574d08 - FLOAT_80574d04;
  piVar10[0x33a] = 0;
  *(undefined1 *)(piVar10 + 0x5e5) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0x1795) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0x1796) = 0xff;
  *(undefined1 *)((int)piVar10 + 0x1797) = 0xff;
  *(undefined1 *)(piVar10 + 0x343) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0xd0d) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0xd0e) = 0xff;
  *(undefined1 *)((int)piVar10 + 0xd0f) = 0xff;
  *(undefined1 *)(piVar10 + 0x344) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0xd11) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0xd12) = 0xff;
  *(undefined1 *)((int)piVar10 + 0xd13) = 0xff;
  *(undefined1 *)(piVar10 + 0x345) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0xd15) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0xd16) = 0xff;
  *(undefined1 *)((int)piVar10 + 0xd17) = 0xff;
  *(undefined1 *)(piVar10 + 0x346) = 0x7f;
  *(undefined1 *)((int)piVar10 + 0xd19) = 0xe1;
  *(undefined1 *)((int)piVar10 + 0xd1a) = 0xff;
  *(undefined1 *)((int)piVar10 + 0xd1b) = 0xff;
  piVar10[0x372] = -1;
  piVar10[0x396] = -1;
  piVar10[0x3ba] = -1;
  piVar10[0x3de] = -1;
  piVar10[0x402] = -1;
  piVar10[0x376] = (int)fVar3;
  piVar10[0x377] = (int)fVar4;
  piVar10[0x373] = (int)-fVar1;
  piVar10[0x374] = (int)fVar2;
  (**(code **)(piVar10[0x355] + 0xc))(piVar10 + 0x355);
  piVar10[0x36c] = 1;
  (**(code **)(piVar10[0x355] + 0x1c))
            ((double)(float)piVar10[0x373],(double)(float)piVar10[0x374],
             (double)(float)piVar10[0x376],(double)(float)piVar10[0x377],piVar10 + 0x355);
  fVar1 = (FLOAT_80574d18 - (float)piVar10[0x376]) * FLOAT_80574d08;
  piVar10[0x35b] = -1;
  piVar10[0x36d] = 1;
  *(undefined1 *)(piVar10 + 0x368) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xda1) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xda2) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xda3) = 0xc0;
  *(undefined1 *)(piVar10 + 0x369) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xda5) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xda6) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xda7) = 0xc0;
  *(undefined1 *)(piVar10 + 0x36a) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xda9) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xdaa) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xdab) = 0xc0;
  *(undefined1 *)(piVar10 + 0x36b) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xdad) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xdae) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xdaf) = 0xc0;
  piVar10[0x35f] = 0;
  piVar10[0x39a] = (int)fVar1;
  piVar10[0x39b] = piVar10[0x377];
  piVar10[0x397] = (int)((float)piVar10[0x373] - fVar1);
  piVar10[0x398] = piVar10[0x374];
  (**(code **)(piVar10[0x379] + 0xc))(piVar10 + 0x379);
  piVar10[0x390] = 1;
  (**(code **)(piVar10[0x379] + 0x1c))
            ((double)(float)piVar10[0x397],(double)(float)piVar10[0x398],
             (double)(float)piVar10[0x39a],(double)(float)piVar10[0x39b],piVar10 + 0x379);
  fVar1 = (FLOAT_80574d18 - (float)piVar10[0x376]) * FLOAT_80574d08;
  piVar10[0x37f] = -1;
  piVar10[0x391] = 1;
  *(undefined1 *)(piVar10 + 0x38c) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xe31) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xe32) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xe33) = 0;
  *(undefined1 *)(piVar10 + 0x38d) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xe35) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xe36) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xe37) = 0xc0;
  *(undefined1 *)(piVar10 + 0x38e) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xe39) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xe3a) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xe3b) = 0;
  *(undefined1 *)(piVar10 + 0x38f) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xe3d) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xe3e) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xe3f) = 0xc0;
  piVar10[899] = 0;
  piVar10[0x3be] = (int)fVar1;
  piVar10[0x3bf] = piVar10[0x377];
  piVar10[0x3bb] = (int)((float)piVar10[0x373] + (float)piVar10[0x376]);
  piVar10[0x3bc] = piVar10[0x374];
  (**(code **)(piVar10[0x39d] + 0xc))(piVar10 + 0x39d);
  piVar10[0x3b4] = 1;
  dVar35 = (double)(float)piVar10[0x3bc];
  dVar36 = (double)(float)piVar10[0x3be];
  dVar38 = (double)(float)piVar10[0x3bf];
  uVar25 = (**(code **)(piVar10[0x39d] + 0x1c))((double)(float)piVar10[0x3bb],piVar10 + 0x39d);
  piVar10[0x3a3] = -1;
  piVar10[0x3b5] = 1;
  *(undefined1 *)(piVar10 + 0x3b0) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xec1) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xec2) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xec3) = 0xc0;
  *(undefined1 *)(piVar10 + 0x3b1) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xec5) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xec6) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xec7) = 0;
  *(undefined1 *)(piVar10 + 0x3b2) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xec9) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xeca) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xecb) = 0xc0;
  *(undefined1 *)(piVar10 + 0x3b3) = 0x58;
  *(undefined1 *)((int)piVar10 + 0xecd) = 0x28;
  *(undefined1 *)((int)piVar10 + 0xece) = 0xc;
  *(undefined1 *)((int)piVar10 + 0xecf) = 0;
  piVar10[0x3a7] = 0;
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,dVar35,dVar36,dVar38,dVar34,dVar31,dVar32,param_8,piVar14,0x562,1,0,
                        0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar20 = FUN_8004bf2c(iVar17,0);
  fVar2 = FLOAT_80574d28;
  fVar4 = FLOAT_80574d24;
  fVar3 = FLOAT_80574d20;
  fVar1 = FLOAT_80574d1c;
  piVar10[0x3de] = iVar20;
  piVar10[0x3e2] = (int)fVar1;
  piVar10[0x3e3] = (int)fVar3;
  piVar10[0x3df] = (int)fVar4;
  piVar10[0x3e0] = (int)fVar2;
  (**(code **)(piVar10[0x3c1] + 0xc))(piVar10 + 0x3c1);
  piVar10[0x3d8] = 1;
  (**(code **)(piVar10[0x3c1] + 0x1c))
            ((double)(float)piVar10[0x3df],(double)(float)piVar10[0x3e0],
             (double)(float)piVar10[0x3e2],(double)(float)piVar10[0x3e3],piVar10 + 0x3c1);
  piVar10[0x3cb] = 0;
  piVar10[0x3c7] = piVar10[0x3de];
  iVar17 = FUN_8004bf2c(iVar17,0);
  fVar2 = FLOAT_80574d2c;
  fVar4 = FLOAT_80574d28;
  fVar3 = FLOAT_80574d20;
  fVar1 = FLOAT_80574d1c;
  piVar10[0x402] = iVar17;
  piVar10[0x406] = (int)fVar1;
  piVar10[0x407] = (int)fVar3;
  piVar10[0x403] = (int)fVar2;
  piVar10[0x404] = (int)fVar4;
  (**(code **)(piVar10[0x3e5] + 0xc))(piVar10 + 0x3e5);
  piVar10[0x3fc] = 1;
  dVar35 = (double)(float)piVar10[0x404];
  dVar36 = (double)(float)piVar10[0x406];
  dVar38 = (double)(float)piVar10[0x407];
  (**(code **)(piVar10[0x3e5] + 0x1c))((double)(float)piVar10[0x403],piVar10 + 0x3e5);
  fVar3 = FLOAT_80574ce0;
  fVar1 = FLOAT_80574cd8;
  piVar10[0x3f4] = (int)FLOAT_80574ce0;
  piVar10[0x3f5] = (int)fVar1;
  piVar10[0x3f6] = (int)fVar1;
  piVar10[0x3f7] = (int)fVar3;
  piVar10[0x3eb] = piVar10[0x402];
  piVar10[0x3ef] = 0;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      uVar25 = FUN_80040e98(*piVar14,iVar18);
    }
    else {
      uVar25 = FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    uVar25 = FUN_80040e98(*piVar14,iVar18);
  }
  piVar10[0x426] = -1;
  piVar10[0x44a] = -1;
  piVar10[0x46e] = -1;
  piVar10[0x492] = -1;
  piVar10[0x4b6] = -1;
  piVar10[0x4da] = -1;
  piVar10[0x4fe] = -1;
  piVar10[0x522] = -1;
  piVar10[0x546] = -1;
  piVar10[0x56a] = -1;
  piVar10[0x58e] = -1;
  piVar10[0x5b2] = -1;
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,dVar35,dVar36,dVar38,dVar34,dVar31,dVar32,param_8,piVar14,0x574,1,0,
                        0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  piVar10[0x426] = iVar17;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      uVar25 = FUN_80040e98(*piVar14,iVar18);
    }
    else {
      uVar25 = FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    uVar25 = FUN_80040e98(*piVar14,iVar18);
  }
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(uVar25,dVar35,dVar36,dVar38,dVar34,dVar31,dVar32,param_8,piVar14,0x560,1,0,
                        0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  piVar10[0x46e] = iVar17;
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      FUN_80040e98(*piVar14,iVar18);
    }
    else {
      FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    FUN_80040e98(*piVar14,iVar18);
  }
  fVar9 = FLOAT_80574d50;
  fVar8 = FLOAT_80574d4c;
  fVar7 = FLOAT_80574d48;
  fVar6 = FLOAT_80574d44;
  fVar5 = FLOAT_80574d40;
  fVar2 = FLOAT_80574d3c;
  fVar4 = FLOAT_80574d38;
  fVar3 = FLOAT_80574d34;
  fVar1 = FLOAT_80574d30;
  piVar11 = piVar10 + 0x409;
  piVar23 = piVar10 + 0x42d;
  dVar38 = (double)FLOAT_80574d34;
  piVar24 = piVar10 + 0x451;
  dVar34 = -(double)(FLOAT_80574d30 * FLOAT_80574d08 - FLOAT_80574d04);
  dVar36 = (double)FLOAT_80574d38;
  dVar35 = (double)FLOAT_80574d3c;
  iVar18 = 0;
  piVar10[0x42a] = (int)FLOAT_80574d30;
  dVar33 = (double)FLOAT_80574cd8;
  piVar10[0x42b] = (int)fVar3;
  dVar31 = DOUBLE_80574d58;
  piVar10[0x44e] = (int)fVar3;
  dVar32 = DOUBLE_80574d60;
  piVar10[0x44f] = (int)fVar3;
  dVar37 = (double)FLOAT_80574d68;
  piVar10[0x472] = (int)fVar4;
  dVar39 = (double)FLOAT_80574d6c;
  piVar10[0x473] = (int)fVar2;
  dVar26 = (double)FLOAT_80574d70;
  piVar10[0x496] = (int)fVar1;
  piVar10[0x497] = (int)fVar3;
  piVar10[0x4ba] = (int)fVar3;
  piVar10[0x4bb] = (int)fVar3;
  piVar10[0x4de] = (int)fVar4;
  piVar10[0x4df] = (int)fVar2;
  piVar10[0x502] = (int)fVar1;
  piVar10[0x503] = (int)fVar3;
  piVar10[0x526] = (int)fVar3;
  piVar10[0x527] = (int)fVar3;
  piVar10[0x54a] = (int)fVar4;
  piVar10[0x54b] = (int)fVar2;
  piVar10[0x56e] = (int)fVar1;
  piVar10[0x56f] = (int)fVar3;
  piVar10[0x592] = (int)fVar3;
  piVar10[0x593] = (int)fVar3;
  piVar10[0x5b6] = (int)fVar4;
  piVar10[0x5b7] = (int)fVar2;
  piVar10[0x427] = (int)(float)dVar34;
  piVar10[0x428] = (int)fVar5;
  piVar10[0x493] = (int)fVar6;
  piVar10[0x494] = (int)fVar7;
  piVar10[0x4ff] = (int)(float)dVar34;
  piVar10[0x500] = (int)fVar8;
  piVar10[0x56b] = (int)fVar9;
  piVar10[0x56c] = (int)fVar7;
  piVar14 = piVar10;
  do {
    (**(code **)(*piVar11 + 0xc))(piVar11);
    (**(code **)(*piVar11 + 0x1c))
              ((double)(float)piVar14[0x427],(double)(float)piVar14[0x428],
               (double)(float)piVar14[0x42a],(double)(float)piVar14[0x42b],piVar11);
    iVar17 = piVar10[0x426];
    piVar14[0x40f] = iVar17;
    if ((iVar17 != 0) && (iVar17 = FUN_8004c630(iVar17), 2 < iVar17)) {
      piVar14[0x410] = 2;
    }
    *(undefined1 *)(piVar14 + 0x414) = 0xff;
    piVar14[0x413] = 0;
    piVar14[0x42c] = (int)(float)dVar33;
    piVar14[0x40e] = (int)((float)piVar10[0x604] * (float)piVar14[0x42a]);
    piVar14[0x40d] = piVar14[0x42b];
    fVar1 = (float)((dVar31 - (double)(float)piVar10[0x604]) * (double)(float)piVar14[0x42a] *
                   dVar32);
    piVar14[0x42c] = (int)fVar1;
    piVar14[0x40a] = (int)((float)piVar14[0x427] + fVar1);
    piVar14[0x40b] = piVar14[0x428];
    piVar14[1099] = (int)(float)(dVar37 + (double)(float)piVar14[0x427]);
    piVar14[0x44c] = piVar14[0x428];
    (**(code **)(*piVar23 + 0xc))(piVar23);
    (**(code **)(*piVar23 + 0x1c))
              ((double)(float)piVar14[1099],(double)(float)piVar14[0x44c],
               (double)(float)piVar14[0x44e],(double)(float)piVar14[0x44f],piVar23);
    iVar17 = piVar10[0x1d];
    piVar14[0x433] = iVar17;
    if (iVar17 != 0) {
      iVar17 = FUN_8004c630(iVar17);
      if (iVar18 + 2 < iVar17) {
        piVar14[0x434] = iVar18 + 2;
      }
    }
    *(undefined1 *)(piVar14 + 0x438) = 0xff;
    piVar14[0x437] = 0;
    piVar14[0x450] = (int)(float)dVar33;
    piVar14[0x432] = (int)((float)piVar10[0x604] * (float)piVar14[0x44e]);
    piVar14[0x431] = piVar14[0x44f];
    fVar1 = (float)((dVar31 - (double)(float)piVar10[0x604]) * (double)(float)piVar14[0x42a] *
                   dVar32);
    piVar14[0x450] = (int)fVar1;
    piVar14[0x42e] = (int)((float)piVar14[1099] + fVar1);
    piVar14[0x42f] = piVar14[0x44c];
    piVar14[0x46f] = (int)(float)(dVar39 + (double)(float)piVar14[0x427]);
    piVar14[0x470] = (int)(float)(dVar26 + (double)(float)piVar14[0x428]);
    (**(code **)(*piVar24 + 0xc))(piVar24);
    dVar29 = (double)(float)piVar14[0x472];
    dVar30 = (double)(float)piVar14[0x473];
    (**(code **)(*piVar24 + 0x1c))
              ((double)(float)piVar14[0x46f],(double)(float)piVar14[0x470],piVar24);
    iVar18 = iVar18 + 1;
    piVar11 = piVar11 + 0x6c;
    piVar14[0x457] = piVar10[0x46e];
    piVar23 = piVar23 + 0x6c;
    piVar24 = piVar24 + 0x6c;
    *(undefined1 *)(piVar14 + 0x45c) = 0xff;
    piVar14[0x45b] = 0;
    piVar14[0x474] = (int)(float)dVar33;
    piVar14[0x456] = (int)((float)piVar10[0x604] * (float)piVar14[0x472]);
    piVar14[0x455] = piVar14[0x473];
    fVar1 = (float)((dVar31 - (double)(float)piVar10[0x604]) * (double)(float)piVar14[0x44e] *
                   dVar32);
    dVar27 = (double)fVar1;
    piVar14[0x474] = (int)fVar1;
    dVar28 = (double)(float)piVar14[0x470];
    piVar14[0x452] = (int)(float)((double)(float)piVar14[0x46f] + dVar27);
    piVar14[0x453] = piVar14[0x470];
    piVar14 = piVar14 + 0x6c;
  } while (iVar18 < 4);
  if ((piVar10[0x457] != 0) && (iVar18 = FUN_8004c630(piVar10[0x457]), 0 < iVar18)) {
    piVar10[0x458] = 0;
  }
  if ((piVar10[0x4c3] != 0) && (iVar18 = FUN_8004c630(piVar10[0x4c3]), 0 < iVar18)) {
    piVar10[0x4c4] = 0;
  }
  if ((piVar10[0x52f] != 0) && (iVar18 = FUN_8004c630(piVar10[0x52f]), 0 < iVar18)) {
    piVar10[0x530] = 0;
  }
  if ((piVar10[0x59b] != 0) && (iVar18 = FUN_8004c630(piVar10[0x59b]), 0 < iVar18)) {
    piVar10[0x59c] = 0;
  }
  fVar1 = FLOAT_80574cd8;
  *(undefined1 *)(piVar10 + 0x5bc) = 8;
  *(undefined1 *)(piVar10 + 0x5b9) = 8;
  piVar10[0x5bd] = 0;
  piVar10[0x5ba] = (int)fVar1;
  piVar10[0x5bb] = (int)fVar1;
  piVar10[0x5de] = -1;
  piVar14 = (int *)FUN_800545e4();
  iVar18 = FUN_80050dd4(dVar27,dVar28,dVar29,dVar30,dVar34,dVar35,dVar36,dVar38,piVar14,0x561,1,0,
                        0xffffffff);
  iVar17 = FUN_80045be0(iVar18);
  iVar17 = FUN_8004bf2c(iVar17,0);
  fVar4 = FLOAT_80574d78;
  fVar3 = FLOAT_80574d74;
  fVar1 = FLOAT_80574d3c;
  dVar26 = (double)FLOAT_80574d74;
  dVar31 = DOUBLE_80574d58 - (double)(float)piVar10[0x604];
  dVar35 = (double)FLOAT_80574d3c;
  piVar10[0x5de] = iVar17;
  dVar34 = (double)FLOAT_80574d08;
  dVar32 = (double)FLOAT_80574d04;
  dVar31 = dVar26 * dVar31 * DOUBLE_80574d60;
  piVar10[0x5e2] = (int)fVar3;
  piVar10[0x5e3] = (int)fVar1;
  piVar10[0x5e0] = (int)fVar4;
  piVar10[0x5df] = (int)-(float)(dVar26 * dVar34 - dVar32);
  piVar10[0x5e4] = (int)(float)dVar31;
  (**(code **)(piVar10[0x5c1] + 0xc))(piVar10 + 0x5c1);
  piVar10[0x5d8] = 1;
  (**(code **)(piVar10[0x5c1] + 0x1c))
            ((double)(float)piVar10[0x5df],(double)(float)piVar10[0x5e0],
             (double)(float)piVar10[0x5e2],(double)(float)piVar10[0x5e3],piVar10 + 0x5c1);
  dVar31 = (double)(float)piVar10[0x5e0];
  dVar34 = (double)(float)piVar10[0x5e3];
  dVar32 = (double)(float)piVar10[0x5e2];
  piVar10[0x5c4] = (int)FLOAT_80574d7c;
  piVar10[0x5c7] = piVar10[0x5de];
  piVar10[0x5d9] = 1;
  piVar10[0x5cb] = 0;
  *(undefined1 *)(piVar10 + 0x5d4) = 0x58;
  *(undefined1 *)((int)piVar10 + 0x1751) = 0x28;
  *(undefined1 *)((int)piVar10 + 0x1752) = 0xc;
  *(undefined1 *)((int)piVar10 + 0x1753) = 0xc0;
  *(undefined1 *)(piVar10 + 0x5d5) = 0x58;
  *(undefined1 *)((int)piVar10 + 0x1755) = 0x28;
  *(undefined1 *)((int)piVar10 + 0x1756) = 0xc;
  *(undefined1 *)((int)piVar10 + 0x1757) = 0xc0;
  *(undefined1 *)(piVar10 + 0x5d6) = 0x58;
  *(undefined1 *)((int)piVar10 + 0x1759) = 0x28;
  *(undefined1 *)((int)piVar10 + 0x175a) = 0xc;
  *(undefined1 *)((int)piVar10 + 0x175b) = 0xc0;
  *(undefined1 *)(piVar10 + 0x5d7) = 0x58;
  *(undefined1 *)((int)piVar10 + 0x175d) = 0x28;
  *(undefined1 *)((int)piVar10 + 0x175e) = 0xc;
  *(undefined1 *)((int)piVar10 + 0x175f) = 0xc0;
  piVar10[0x5c2] = piVar10[0x5df];
  piVar10[0x5c3] = piVar10[0x5e0];
  piVar10[0x5c6] = piVar10[0x5e2];
  piVar10[0x5c5] = piVar10[0x5e3];
  piVar14 = (int *)FUN_800545e4();
  if (piVar14[4] == 0) {
    if (piVar14[8] == 0) {
      uVar25 = FUN_80040e98(*piVar14,iVar18);
    }
    else {
      uVar25 = FUN_80094ec0((int)(piVar14 + 9),iVar18);
    }
  }
  else {
    uVar25 = FUN_80040e98(*piVar14,iVar18);
  }
  FUN_80141170(uVar25,dVar31,dVar32,dVar34,dVar35,dVar26,dVar36,dVar38,0x15);
  FUN_80172770(uVar25,dVar31,dVar32,dVar34,dVar35,dVar26,dVar36,dVar38);
  FUN_80255a44();
  return;
}
