// ===== 80199204 FUN_80199204 =====

void FUN_80199204(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined8 extraout_f1;
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  iVar7 = FUN_80255a00();
  if (*(int *)(iVar7 + 0x20) < 0) {
    *(undefined4 *)(iVar7 + 0x3c) = 4;
  }
  else {
    uVar12 = extraout_f1;
    piVar8 = (int *)FUN_800545e4();
    iVar9 = FUN_80050dd4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar8,0x557
                         ,1,0,0xffffffff);
    iVar10 = FUN_80045be0(iVar9);
    iVar10 = FUN_8004bf2c(iVar10,0);
    *(int *)(iVar7 + 0x48) = iVar10;
    piVar8 = (int *)FUN_800545e4();
    if (piVar8[4] == 0) {
      if (piVar8[8] == 0) {
        FUN_80040e98(*piVar8,iVar9);
      }
      else {
        FUN_80094ec0((int)(piVar8 + 9),iVar9);
      }
    }
    else {
      FUN_80040e98(*piVar8,iVar9);
    }
    fVar6 = FLOAT_80575698;
    fVar5 = FLOAT_80575688;
    fVar4 = FLOAT_80575684;
    fVar3 = FLOAT_80575680;
    fVar2 = FLOAT_8057567c;
    dVar14 = (double)FLOAT_80575684;
    dVar11 = DOUBLE_80575690 * dVar14;
    *(float *)(iVar7 + 0xc4) = FLOAT_8057567c;
    fVar1 = (float)dVar11;
    *(float *)(iVar7 + 200) = fVar3;
    *(float *)(iVar7 + 0xd0) = fVar4;
    *(float *)(iVar7 + 0xd4) = fVar5;
    *(float *)(iVar7 + 0xdc) = fVar1;
    *(float *)(iVar7 + 0xd8) = (float)(dVar14 - (double)fVar1) * fVar6 + fVar2;
    (**(code **)(*(int *)(iVar7 + 0x4c) + 0xc))(iVar7 + 0x4c);
    *(undefined4 *)(iVar7 + 0xa8) = 1;
    (**(code **)(*(int *)(iVar7 + 0x4c) + 0x1c))
              ((double)*(float *)(iVar7 + 0xc4),(double)*(float *)(iVar7 + 200),
               (double)*(float *)(iVar7 + 0xd0),(double)*(float *)(iVar7 + 0xd4),iVar7 + 0x4c);
    iVar9 = *(int *)(iVar7 + 0x48);
    *(int *)(iVar7 + 100) = iVar9;
    if ((iVar9 != 0) && (iVar9 = FUN_8004c630(iVar9), 3 < iVar9)) {
      *(undefined4 *)(iVar7 + 0x68) = 3;
    }
    fVar4 = FLOAT_805756a4;
    fVar3 = FLOAT_80575678;
    dVar16 = (double)FLOAT_805756a4;
    dVar11 = DOUBLE_80575690 * dVar16;
    fVar2 = *(float *)(iVar7 + 0xd0) * FLOAT_805756a0;
    dVar18 = (double)fVar2;
    dVar14 = (double)FLOAT_8057569c;
    fVar1 = (float)(dVar16 + (double)*(float *)(iVar7 + 0xd4));
    dVar15 = (double)fVar1;
    dVar17 = (double)FLOAT_80575678;
    dVar13 = (double)FLOAT_80575698;
    *(undefined1 *)(iVar7 + 0x78) = 0xff;
    *(undefined4 *)(iVar7 + 0x80) = 0;
    *(undefined4 *)(iVar7 + 0x84) = 0;
    *(undefined4 *)(iVar7 + 0xac) = 2;
    *(float *)(iVar7 + 0x88) = fVar3;
    *(float *)(iVar7 + 0x8c) = fVar3;
    *(float *)(iVar7 + 0x90) = fVar2;
    *(float *)(iVar7 + 0x94) = (float)((double)*(float *)(iVar7 + 0xd4) * dVar14);
    *(float *)(iVar7 + 0x448) = fVar4;
    *(float *)(iVar7 + 0x44c) = fVar1;
    *(undefined4 *)(iVar7 + 0x43c) = *(undefined4 *)(iVar7 + 0xc4);
    *(float *)(iVar7 + 0x440) = -(float)(dVar16 * dVar13 - (double)*(float *)(iVar7 + 200));
    *(float *)(iVar7 + 0x454) = (float)dVar11;
    *(undefined4 *)(iVar7 + 0x450) = *(undefined4 *)(iVar7 + 0xd8);
    (**(code **)(*(int *)(iVar7 + 0x3c4) + 0xc))(iVar7 + 0x3c4);
    (**(code **)(*(int *)(iVar7 + 0x3c4) + 0x1c))
              ((double)*(float *)(iVar7 + 0x43c),(double)*(float *)(iVar7 + 0x440),
               (double)*(float *)(iVar7 + 0x448),(double)*(float *)(iVar7 + 0x44c),iVar7 + 0x3c4);
    iVar9 = *(int *)(iVar7 + 0x48);
    *(int *)(iVar7 + 0x3dc) = iVar9;
    if ((iVar9 != 0) && (iVar9 = FUN_8004c630(iVar9), 4 < iVar9)) {
      *(undefined4 *)(iVar7 + 0x3e0) = 4;
    }
    *(undefined1 *)(iVar7 + 0x3f0) = 0xff;
    FUN_80199eac(iVar7);
    FUN_8019a078(iVar7);
    piVar8 = (int *)(iVar7 + 0xe0);
    iVar10 = 0;
    iVar9 = iVar7;
    do {
      (**(code **)(*piVar8 + 0xc))(piVar8);
      *(undefined4 *)(iVar9 + 0x13c) = 1;
      dVar11 = (double)*(float *)(iVar9 + 0x15c);
      dVar14 = (double)*(float *)(iVar9 + 0x164);
      dVar13 = (double)*(float *)(iVar9 + 0x168);
      uVar12 = (**(code **)(*piVar8 + 0x1c))((double)*(float *)(iVar9 + 0x158),piVar8);
      *(undefined4 *)(iVar9 + 0xf8) = 0xffffffff;
      iVar10 = iVar10 + 1;
      piVar8 = piVar8 + 0x25;
      *(undefined4 *)(iVar9 + 0x114) = 0;
      *(undefined4 *)(iVar9 + 0x118) = 0;
      *(undefined1 *)(iVar9 + 0x10c) = 0xff;
      iVar9 = iVar9 + 0x94;
    } while (iVar10 < 5);
    *(undefined1 *)(iVar7 + 300) = 0xfb;
    *(undefined1 *)(iVar7 + 0x12d) = 0x53;
    *(undefined1 *)(iVar7 + 0x12e) = 0x22;
    *(undefined1 *)(iVar7 + 0x12f) = 0xff;
    *(undefined1 *)(iVar7 + 0x130) = 0xff;
    *(undefined1 *)(iVar7 + 0x131) = 200;
    *(undefined1 *)(iVar7 + 0x132) = 0x37;
    *(undefined1 *)(iVar7 + 0x133) = 0xff;
    *(undefined1 *)(iVar7 + 0x134) = 0xfb;
    *(undefined1 *)(iVar7 + 0x135) = 0x53;
    *(undefined1 *)(iVar7 + 0x136) = 0x22;
    *(undefined1 *)(iVar7 + 0x137) = 0xff;
    *(undefined1 *)(iVar7 + 0x138) = 0xff;
    *(undefined1 *)(iVar7 + 0x139) = 200;
    *(undefined1 *)(iVar7 + 0x13a) = 0x37;
    *(undefined1 *)(iVar7 + 0x13b) = 0xff;
    *(undefined1 *)(iVar7 + 0x2e8) = 0xff;
    *(undefined1 *)(iVar7 + 0x2e9) = 200;
    *(undefined1 *)(iVar7 + 0x2ea) = 0x37;
    *(undefined1 *)(iVar7 + 0x2eb) = 0xff;
    *(undefined1 *)(iVar7 + 0x2ec) = 0xfb;
    *(undefined1 *)(iVar7 + 0x2ed) = 0x53;
    *(undefined1 *)(iVar7 + 0x2ee) = 0x22;
    *(undefined1 *)(iVar7 + 0x2ef) = 0xff;
    *(undefined1 *)(iVar7 + 0x2f0) = 0xff;
    *(undefined1 *)(iVar7 + 0x2f1) = 200;
    *(undefined1 *)(iVar7 + 0x2f2) = 0x37;
    *(undefined1 *)(iVar7 + 0x2f3) = 0xff;
    *(undefined1 *)(iVar7 + 0x2f4) = 0xfb;
    *(undefined1 *)(iVar7 + 0x2f5) = 0x53;
    *(undefined1 *)(iVar7 + 0x2f6) = 0x22;
    *(undefined1 *)(iVar7 + 0x2f7) = 0xff;
    *(undefined1 *)(iVar7 + 0x1c0) = 0x3e;
    *(undefined1 *)(iVar7 + 0x1c1) = 0xc5;
    *(undefined1 *)(iVar7 + 0x1c2) = 0xfd;
    *(undefined1 *)(iVar7 + 0x1c3) = 0xff;
    *(undefined1 *)(iVar7 + 0x1c4) = 0x3e;
    *(undefined1 *)(iVar7 + 0x1c5) = 0xc5;
    *(undefined1 *)(iVar7 + 0x1c6) = 0xfd;
    *(undefined1 *)(iVar7 + 0x1c7) = 0xff;
    *(undefined1 *)(iVar7 + 0x1c8) = 0x3e;
    *(undefined1 *)(iVar7 + 0x1c9) = 0xc5;
    *(undefined1 *)(iVar7 + 0x1ca) = 0xfd;
    *(undefined1 *)(iVar7 + 0x1cb) = 0xff;
    *(undefined1 *)(iVar7 + 0x1cc) = 0x3e;
    *(undefined1 *)(iVar7 + 0x1cd) = 0xc5;
    *(undefined1 *)(iVar7 + 0x1ce) = 0xfd;
    *(undefined1 *)(iVar7 + 0x1cf) = 0xff;
    *(undefined1 *)(iVar7 + 0x254) = 0x7f;
    *(undefined1 *)(iVar7 + 0x255) = 0xfa;
    *(undefined1 *)(iVar7 + 0x256) = 0x9e;
    *(undefined1 *)(iVar7 + 599) = 0xff;
    *(undefined1 *)(iVar7 + 600) = 0x97;
    *(undefined1 *)(iVar7 + 0x259) = 0xff;
    *(undefined1 *)(iVar7 + 0x25a) = 0x9a;
    *(undefined1 *)(iVar7 + 0x25b) = 0xff;
    *(undefined1 *)(iVar7 + 0x25c) = 0x7f;
    *(undefined1 *)(iVar7 + 0x25d) = 0xfa;
    *(undefined1 *)(iVar7 + 0x25e) = 0x9e;
    *(undefined1 *)(iVar7 + 0x25f) = 0xff;
    *(undefined1 *)(iVar7 + 0x260) = 0x97;
    *(undefined1 *)(iVar7 + 0x261) = 0xff;
    *(undefined1 *)(iVar7 + 0x262) = 0x9a;
    *(undefined1 *)(iVar7 + 0x263) = 0xff;
    *(undefined1 *)(iVar7 + 0x37c) = 0x97;
    *(undefined1 *)(iVar7 + 0x37d) = 0xff;
    *(undefined1 *)(iVar7 + 0x37e) = 0x9a;
    *(undefined1 *)(iVar7 + 0x37f) = 0xff;
    *(undefined1 *)(iVar7 + 0x380) = 0x7f;
    *(undefined1 *)(iVar7 + 0x381) = 0xfa;
    *(undefined1 *)(iVar7 + 0x382) = 0x9e;
    *(undefined1 *)(iVar7 + 899) = 0xff;
    *(undefined1 *)(iVar7 + 900) = 0x97;
    *(undefined1 *)(iVar7 + 0x385) = 0xff;
    *(undefined1 *)(iVar7 + 0x386) = 0x9a;
    *(undefined1 *)(iVar7 + 0x387) = 0xff;
    *(undefined1 *)(iVar7 + 0x388) = 0x7f;
    *(undefined1 *)(iVar7 + 0x389) = 0xfa;
    *(undefined1 *)(iVar7 + 0x38a) = 0x9e;
    *(undefined1 *)(iVar7 + 0x38b) = 0xff;
    FUN_8019b214(uVar12,dVar11,dVar14,dVar13,dVar15,dVar16,dVar17,dVar18,iVar7);
    *(float *)(iVar7 + 0x34) = FLOAT_805756a8;
    *(undefined4 *)(iVar7 + 0x458) = 0;
    *(undefined4 *)(iVar7 + 0x45c) = 0;
    *(undefined4 *)(iVar7 + 0x460) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x44) = 0;
    *(undefined4 *)(iVar7 + 0x3c) = 0;
    *(undefined4 *)(iVar7 + 0x40) = 3;
    uVar12 = FUN_8019a734(iVar7);
    if (DAT_80571100 == 1) {
      fVar1 = FLOAT_805756ac;
    }
    else {
      fVar1 = FLOAT_805756b0;
    }
    *(float *)(iVar7 + 0x514) = fVar1;
    FUN_80141170(uVar12,dVar11,dVar14,dVar13,dVar15,dVar16,dVar17,dVar18,0x15);
  }
  FUN_80255a4c();
  return;
}
