// ===== 8005d53c FUN_8005d53c =====

int FUN_8005d53c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  wchar_t *pwVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  float fVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  double dVar14;
  undefined8 uVar15;
  
  iVar13 = *(int *)(param_9 + 0xc);
  if (DAT_8049908a == 0) {
    return iVar13;
  }
  if (DAT_805711ec != 0) {
    return iVar13;
  }
  bVar1 = false;
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_8035414c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354180;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    iVar6 = FUN_800c4564(DAT_804863d8);
    if ((iVar6 == 0) || ((DAT_8057118c & 0x40000) == 0)) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      DAT_80488d68 = 0;
      iVar13 = *(int *)(param_9 + 0x30);
      *(undefined4 *)(param_9 + 0x2c) = 1;
      FUN_800d3704(iVar13);
      pwVar7 = FUN_801412f8(0xb,0x11,(int *)0x0);
      FUN_800d5450(iVar13,(ushort *)pwVar7);
      FUN_800d5940(iVar13,1);
      FUN_800d3858(*(int *)(param_9 + 0x30),(int)pwVar7);
      FUN_800d3824((double)FLOAT_805724c0,(double)FLOAT_805724c4,*(int *)(param_9 + 0x30));
      bVar1 = false;
      if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
        bVar1 = true;
      }
      if (((bVar1) && (puVar8 = FUN_8007d150(DAT_805706e8), *(int *)(puVar8 + 4) != 1)) &&
         (uVar4 = countLeadingZeros(DAT_80571188 & 8), uVar4 >> 5 != 0)) {
        FUN_800d585c(iVar13,1,1);
      }
      else {
        FUN_800d585c(iVar13,1,0);
      }
      FUN_800d395c(*(int *)(param_9 + 0x30));
      FUN_800d48d4(*(int *)(param_9 + 0x30));
      iVar13 = 0x11;
      DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
      *(uint *)(param_9 + 0x38) = DAT_8057118c & 0x8000;
      DAT_8057118c = DAT_8057118c & 0xffff7fff;
      FUN_800b8708(-0x7fb79258);
      bVar1 = true;
    }
    goto LAB_8005def8;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354150;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354184;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    iVar6 = FUN_800c463c(DAT_804863d8);
    if (iVar6 == 0) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      bVar1 = true;
      FUN_8005d3f8(param_9,0,0);
      iVar13 = 2;
      FUN_8006c388(DAT_804863d8);
    }
    goto LAB_8005def8;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_8035417c;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    iVar6 = FUN_800602c0();
    if (iVar6 == 0) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      dVar14 = (double)FLOAT_80572434;
      *(undefined4 *)(param_9 + 0x10) = 0xd;
      bVar1 = true;
      iVar13 = 2;
      FUN_800523b0(dVar14,3,0x12);
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),5);
      puVar9 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
      piVar3 = DAT_804863d8;
      fVar10 = (float)puVar9[1];
      iVar6 = DAT_805710e0 * 0x6d0;
      uVar11 = puVar9[2];
      fVar2 = FLOAT_805724c8 + (float)DAT_804863d8[0x2d];
      *(undefined4 *)(&DAT_803d1a80 + iVar6) = *puVar9;
      *(float *)(&DAT_803d1a84 + iVar6) = fVar10 + fVar2;
      *(undefined4 *)(&DAT_803d1a88 + iVar6) = uVar11;
      *(undefined4 *)(&DAT_803d1a8c + iVar6) = *(undefined4 *)(&DAT_803d19fc + iVar6);
      *(undefined4 *)(&DAT_803d1a90 + iVar6) = *(undefined4 *)(&DAT_803d1a00 + iVar6);
      *(undefined4 *)(&DAT_803d1a94 + iVar6) = *(undefined4 *)(&DAT_803d1a04 + iVar6);
      piVar3[0x27] = piVar3[0x27] | 0x40000000;
      FUN_8008c0c0();
      FUN_80141d6c(DAT_803d2a30,0);
    }
    goto LAB_8005def8;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354154;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354188;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 != 0) {
    iVar6 = FUN_800c4478(DAT_804863d8);
    if (iVar6 == 0) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      bVar1 = true;
      iVar13 = 0xf;
      FUN_801733ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
      FUN_800b8708(-0x7fb79258);
      FUN_8006c388(DAT_804863d8);
      FUN_8008c0c0();
    }
    goto LAB_8005def8;
  }
  iVar6 = FUN_800c471c(DAT_804863d8);
  if ((iVar6 != 0) && (uVar5 = FUN_800a8674(), uVar5 != 0)) {
    FUN_80097c0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    goto LAB_8005def8;
  }
  piVar3 = DAT_804863d8;
  if (DAT_805711e8 != 0) {
    iVar6 = FUN_800cf66c();
    if (iVar6 == 2) {
      iVar6 = FUN_800c38bc((int)piVar3);
      if ((iVar6 != 0) && (uVar5 = FUN_800c77b4(), uVar5 != 0)) {
        iVar13 = 5;
        *(undefined4 *)(param_9 + 0x18) = 1;
      }
    }
    else if (iVar6 < 2) {
      if ((iVar6 == 0) &&
         (((iVar6 = FUN_800c3728((int)piVar3), iVar6 != 0 && (iVar6 = FUN_800c74dc(), iVar6 != 0))
          || ((iVar6 = FUN_800c37fc((int)piVar3), iVar6 != 0 && (iVar6 = FUN_800c7648(), iVar6 != 0)
              ))))) {
        param_12 = DAT_804863d8;
        dVar14 = (double)FLOAT_805724cc;
        iVar13 = 5;
        uVar4 = 0;
        DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
        FUN_800bf1d4(dVar14,DAT_804863d8,1,0);
        *(undefined4 *)(param_9 + 0x18) = 1;
        FUN_800b8708(-0x7fb79258);
        param_1 = FUN_80052ecc();
      }
    }
    else if (iVar6 == 4) {
      iVar6 = FUN_800c3728((int)piVar3);
      if ((iVar6 != 0) && (iVar6 = FUN_800c74dc(), piVar12 = DAT_804863d8, iVar6 != 0)) {
        dVar14 = (double)FLOAT_805724cc;
        iVar13 = 5;
        uVar4 = 0;
        DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
        FUN_800bf1d4(dVar14,DAT_804863d8,1,0);
        *(undefined4 *)(param_9 + 0x18) = 1;
        FUN_800b8708(-0x7fb79258);
        param_1 = FUN_80052ecc();
        param_12 = piVar12;
      }
    }
    else if (iVar6 < 4) {
      iVar6 = *(int *)(DAT_805711e8 + 0x48);
      if (iVar6 == 7) {
        iVar6 = FUN_800c423c((int)piVar3);
        if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
          iVar13 = 5;
          DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
          *(undefined4 *)(param_9 + 0x18) = 1;
        }
      }
      else if (iVar6 < 7) {
        if (iVar6 == 3) {
          iVar6 = FUN_800c3668((int)piVar3);
          if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
            param_1 = FUN_800c4b50(DAT_804863d8);
            iVar13 = 5;
            DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
            *(undefined4 *)(param_9 + 0x18) = 1;
          }
        }
        else {
LAB_8005ddf0:
          iVar6 = FUN_800c3e14((int)piVar3);
          if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
            iVar13 = 5;
            DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
            *(undefined4 *)(param_9 + 0x18) = 1;
          }
        }
      }
      else {
        if (8 < iVar6) goto LAB_8005ddf0;
        iVar6 = FUN_800c43b4((int)piVar3);
        if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
          iVar13 = 5;
          *(undefined4 *)(param_9 + 0x18) = 1;
        }
      }
    }
    if (*(int *)(param_9 + 0x18) != 0) {
      bVar1 = true;
      goto LAB_8005def8;
    }
  }
  iVar6 = FUN_800c3668((int)piVar3);
  if ((iVar6 == 0) || (iVar6 = FUN_800c7d28(), iVar6 == 0)) {
    iVar6 = FUN_800c37fc((int)piVar3);
    if ((iVar6 != 0) && (iVar6 = FUN_800c7d28(), iVar6 != 0)) {
      uVar15 = FUN_800975f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar4 = FUN_80097c5c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fc2d608,0,uVar4,param_12,param_13,param_14,param_15,param_16);
      if (uVar4 != 0) {
        if (DAT_80571180 == 8) {
          iVar13 = *(int *)(param_9 + 0xc);
        }
        else {
          iVar13 = 4;
        }
      }
    }
  }
  else {
    uVar15 = FUN_800975d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = FUN_80097c5c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,
                         0,uVar4,param_12,param_13,param_14,param_15,param_16);
    if (uVar4 != 0) {
      if (DAT_80571180 == 8) {
        iVar13 = *(int *)(param_9 + 0xc);
      }
      else {
        iVar13 = 4;
      }
    }
  }
LAB_8005def8:
  if (iVar13 == 5) {
    FUN_80077b70(1);
    DAT_80571170 = 0;
  }
  if (bVar1) {
    FUN_80072f78();
  }
  return iVar13;
}
