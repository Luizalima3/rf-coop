// ===== 8005cc54 FUN_8005cc54 =====

int FUN_8005cc54(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
                undefined4 param_10,float *param_11,int *param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 extraout_r4;
  int *piVar16;
  uint uVar17;
  int iVar18;
  double dVar19;
  
  dVar19 = (double)FUN_800731ec();
  piVar16 = DAT_804863d8;
  iVar18 = 1;
  switch(*(undefined4 *)(param_9 + 0xc)) {
  case 0:
    DAT_805710a0 = 0;
    DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
    FUN_8005df40(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x1b0,
                 piVar16,param_12,param_13,param_14,param_15,param_16);
    FUN_8005df48(param_9,0x37);
    *(undefined4 *)(param_9 + 0x10) = 0x12;
    uVar17 = 0;
    do {
      dVar19 = (double)FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      uVar17 = uVar17 + 1;
    } while (uVar17 < 100);
    if (DAT_80571190 != 0) {
      DAT_80571190 = 0;
      FUN_800c4d38((int)DAT_804863d8);
      dVar19 = (double)(**(code **)(*DAT_804863d8 + 0x24))((double)FLOAT_80572430);
      fVar15 = FLOAT_80572498;
      fVar14 = FLOAT_80572488;
      fVar13 = FLOAT_80572484;
      fVar12 = FLOAT_80572474;
      fVar11 = FLOAT_80572468;
      fVar10 = FLOAT_80572464;
      fVar9 = FLOAT_80572458;
      fVar8 = FLOAT_80572454;
      fVar7 = FLOAT_8057244c;
      fVar6 = FLOAT_80572440;
      fVar5 = FLOAT_8057243c;
      fVar4 = FLOAT_80572430;
      iVar3 = DAT_80571140;
      piVar2 = DAT_804863d8;
      if (DAT_805706e8 == 0x24) {
        dVar19 = (double)FLOAT_80572474;
        bVar1 = DAT_80571140 != 0;
        DAT_804863d8[0x21] = (int)FLOAT_80572474;
        fVar4 = FLOAT_80572478;
        param_2 = (double)FLOAT_80572478;
        piVar2[0x22] = (int)fVar7;
        piVar2[0x23] = (int)fVar4;
        piVar2[1] = (int)fVar12;
        piVar2[2] = (int)fVar7;
        piVar2[3] = (int)fVar4;
        fVar6 = FLOAT_80572480;
        fVar5 = FLOAT_8057247c;
        if (bVar1) {
          dVar19 = (double)FLOAT_8057247c;
          *(float *)(iVar3 + 0x84) = FLOAT_8057247c;
          *(float *)(iVar3 + 0x88) = fVar6;
          *(float *)(iVar3 + 0x8c) = fVar4;
          *(float *)(iVar3 + 4) = fVar5;
          *(float *)(iVar3 + 8) = fVar6;
          *(float *)(iVar3 + 0xc) = fVar4;
        }
      }
      else if (DAT_805706e8 < 0x24) {
        if (DAT_805706e8 == 0x18) {
          bVar1 = DAT_80571140 != 0;
          param_2 = (double)FLOAT_80572458;
          DAT_804863d8[0x21] = (int)FLOAT_80572454;
          fVar4 = FLOAT_8057245c;
          dVar19 = (double)FLOAT_8057245c;
          piVar2[0x22] = (int)fVar9;
          piVar2[0x23] = (int)fVar4;
          piVar2[1] = (int)fVar8;
          piVar2[2] = (int)fVar9;
          piVar2[3] = (int)fVar4;
          fVar5 = FLOAT_80572460;
          if (bVar1) {
            *(float *)(iVar3 + 0x84) = FLOAT_80572460;
            *(float *)(iVar3 + 0x88) = fVar9;
            *(float *)(iVar3 + 0x8c) = fVar4;
            *(float *)(iVar3 + 4) = fVar5;
            *(float *)(iVar3 + 8) = fVar9;
            *(float *)(iVar3 + 0xc) = fVar4;
          }
        }
        else if (DAT_805706e8 < 0x18) {
          if (DAT_805706e8 == 0) {
            param_2 = (double)FLOAT_8057243c;
            bVar1 = DAT_80571140 != 0;
            dVar19 = (double)FLOAT_80572440;
            DAT_804863d8[0x21] = (int)FLOAT_8057243c;
            fVar4 = FLOAT_80572444;
            piVar2[0x22] = (int)fVar6;
            piVar2[0x23] = (int)fVar4;
            piVar2[1] = (int)fVar5;
            piVar2[2] = (int)fVar6;
            piVar2[3] = (int)fVar4;
            fVar5 = FLOAT_8057244c;
            fVar4 = FLOAT_80572448;
            if (bVar1) {
              param_2 = (double)FLOAT_80572448;
              dVar19 = (double)FLOAT_8057244c;
              *(float *)(iVar3 + 0x84) = FLOAT_80572448;
              fVar6 = FLOAT_80572450;
              *(float *)(iVar3 + 0x88) = fVar5;
              *(float *)(iVar3 + 0x8c) = fVar6;
              *(float *)(iVar3 + 4) = fVar4;
              *(float *)(iVar3 + 8) = fVar5;
              *(float *)(iVar3 + 0xc) = fVar6;
            }
          }
        }
        else if (DAT_805706e8 == 0x1b) {
          param_2 = (double)FLOAT_80572464;
          bVar1 = DAT_80571140 != 0;
          dVar19 = (double)FLOAT_80572468;
          DAT_804863d8[0x21] = (int)FLOAT_80572464;
          fVar4 = FLOAT_8057246c;
          piVar2[0x22] = (int)fVar11;
          piVar2[0x23] = (int)fVar4;
          piVar2[1] = (int)fVar10;
          piVar2[2] = (int)fVar11;
          piVar2[3] = (int)fVar4;
          if (bVar1) {
            *(float *)(iVar3 + 0x84) = fVar10;
            fVar4 = FLOAT_80572470;
            *(float *)(iVar3 + 0x88) = fVar11;
            *(float *)(iVar3 + 0x8c) = fVar4;
            *(float *)(iVar3 + 4) = fVar10;
            *(float *)(iVar3 + 8) = fVar11;
            *(float *)(iVar3 + 0xc) = fVar4;
          }
        }
      }
      else if (DAT_805706e8 == 0x2e) {
        param_2 = (double)FLOAT_80572498;
        bVar1 = DAT_80571140 != 0;
        dVar19 = (double)FLOAT_80572430;
        DAT_804863d8[0x21] = (int)FLOAT_80572498;
        fVar5 = FLOAT_8057249c;
        piVar2[0x22] = (int)fVar4;
        piVar2[0x23] = (int)fVar5;
        piVar2[1] = (int)fVar15;
        piVar2[2] = (int)fVar4;
        piVar2[3] = (int)fVar5;
        fVar4 = FLOAT_805724a0;
        if (bVar1) {
          dVar19 = (double)FLOAT_805724a0;
          *(float *)(iVar3 + 0x84) = fVar15;
          fVar5 = FLOAT_805724a4;
          *(float *)(iVar3 + 0x88) = fVar4;
          *(float *)(iVar3 + 0x8c) = fVar5;
          *(float *)(iVar3 + 4) = fVar15;
          *(float *)(iVar3 + 8) = fVar4;
          *(float *)(iVar3 + 0xc) = fVar5;
        }
      }
      else if ((DAT_805706e8 < 0x2e) && (DAT_805706e8 == 0x28)) {
        param_2 = (double)FLOAT_80572484;
        bVar1 = DAT_80571140 != 0;
        dVar19 = (double)FLOAT_80572488;
        DAT_804863d8[0x21] = (int)FLOAT_80572484;
        fVar4 = FLOAT_8057248c;
        piVar2[0x22] = (int)fVar14;
        piVar2[0x23] = (int)fVar4;
        piVar2[1] = (int)fVar13;
        piVar2[2] = (int)fVar14;
        piVar2[3] = (int)fVar4;
        fVar4 = FLOAT_80572490;
        if (bVar1) {
          dVar19 = (double)FLOAT_80572490;
          *(float *)(iVar3 + 0x84) = fVar13;
          fVar5 = FLOAT_80572494;
          *(float *)(iVar3 + 0x88) = fVar4;
          *(float *)(iVar3 + 0x8c) = fVar5;
          *(float *)(iVar3 + 4) = fVar13;
          *(float *)(iVar3 + 8) = fVar4;
          *(float *)(iVar3 + 0xc) = fVar5;
        }
      }
    }
    FUN_800cf350();
    if (DAT_805706d0 == 7) {
      if (*(int *)(param_9 + 0x28) == 0) {
        *(undefined4 *)(param_9 + 0xc) = 1;
        FUN_80067334(DAT_804863d8);
      }
      else {
        *(undefined4 *)(param_9 + 0xc) = 0x11;
        uVar17 = FUN_80097c5c(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              -0x7fc2d608,0,piVar16,param_12,param_13,param_14,param_15,param_16);
        if (uVar17 != 0) {
          FUN_800c11d4((int)DAT_804863d8);
          *(undefined4 *)(param_9 + 0xc) = 1;
          *(undefined4 *)(param_9 + 0x28) = 0;
          DAT_8057118c = DAT_8057118c | 0x100;
        }
      }
      DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
      FUN_800520b0();
      FUN_800510b0();
    }
    break;
  case 1:
    iVar18 = FUN_8005df7c(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 2:
    iVar18 = FUN_8005f108(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 4:
    iVar18 = FUN_800600f8(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    break;
  case 5:
    FUN_8005edc0(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    iVar18 = param_9;
    break;
  case 6:
    iVar18 = FUN_8006026c(param_9);
    break;
  case 7:
    iVar18 = FUN_8005f6a0(param_9);
    break;
  case 8:
    iVar18 = FUN_8005e7b0(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 9:
    iVar18 = FUN_8005e944(param_9);
    break;
  case 10:
    iVar18 = FUN_8005e970(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0xb:
    iVar18 = FUN_8005eb60(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0xd:
    iVar18 = FUN_8005f3a4(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0xe:
    iVar18 = FUN_8005eaa4(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    break;
  case 0xf:
    iVar18 = FUN_8005f748(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0x10:
    iVar18 = FUN_8005e340(param_9);
    break;
  case 0x11:
    iVar18 = FUN_8005fb58(dVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_8007787c();
  return iVar18;
}
