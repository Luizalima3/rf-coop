// ===== 8023d0c0 FUN_8023d0c0 =====

void FUN_8023d0c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint extraout_r4;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  uint in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint unaff_r29;
  undefined8 uVar11;
  undefined8 uVar12;
  ushort local_2e8;
  short local_2e6 [3];
  undefined1 auStack_2e0 [736];
  
  FUN_80255a08();
  uVar8 = DAT_cc002030;
  if ((uVar8 & 0x8000) != 0) {
    DAT_cc002030 = uVar8 & 0x7fff;
  }
  uVar8 = DAT_cc002034;
  if ((uVar8 & 0x8000) != 0) {
    DAT_cc002034 = uVar8 & 0x7fff;
  }
  uVar8 = DAT_cc002038;
  bVar1 = (uVar8 & 0x8000) != 0;
  if (bVar1) {
    DAT_cc002038 = uVar8 & 0x7fff;
  }
  uVar8 = DAT_cc00203c;
  bVar2 = (uVar8 & 0x8000) != 0;
  if (bVar2) {
    DAT_cc00203c = uVar8 & 0x7fff;
  }
  uVar3 = DAT_cc00203c;
  if ((bVar1) || (bVar2)) {
    FUN_80228148((int)auStack_2e0);
    FUN_80227f20((uint)auStack_2e0);
    if (DAT_805716c8 != (code *)0x0) {
      uVar8 = DAT_cc00202c;
      uVar5 = uVar8 & 0x7ff;
      do {
        uVar9 = DAT_cc00202e;
        uVar8 = DAT_cc00202c;
        uVar7 = uVar8 & 0x7ff;
        bVar1 = uVar5 != uVar7;
        uVar5 = uVar7;
      } while (bVar1);
      FUN_8023f5a8(uVar9 & 0x7ff,uVar7,local_2e6,&local_2e8);
      (*DAT_805716c8)((int)local_2e6[0],(int)(short)local_2e8);
    }
    FUN_80228148((int)auStack_2e0);
    FUN_80227f20(extraout_r4);
    goto LAB_8023d8b8;
  }
  DAT_8057174c = DAT_8057174c + 1;
  FUN_80228148((int)auStack_2e0);
  uVar11 = FUN_80227f20((uint)auStack_2e0);
  if (DAT_80571720 != (code *)0x0) {
    uVar11 = (*DAT_80571720)(DAT_8057174c);
  }
  if (DAT_805716a8 != 0) {
    uVar8 = DAT_cc00202c;
    uVar8 = uVar8 & 0x7ff;
    do {
      uVar3 = DAT_cc00202e;
      uVar9 = DAT_cc00202c;
      uVar9 = uVar9 & 0x7ff;
      bVar1 = uVar8 != uVar9;
      uVar8 = uVar9;
    } while (bVar1);
    if ((uVar9 != 1) && (uVar9 != (ushort)((*(ushort *)(DAT_80571714 + 0x18) >> 1) + 1))) {
      DAT_805716a4 = DAT_805716a4 + 1;
    }
  }
  if (DAT_80571748 != 0) {
    if (DAT_805716e0 == 1) {
      uVar8 = DAT_cc00202c;
      uVar5 = uVar8 & 0x7ff;
      do {
        uVar9 = DAT_cc00202e;
        uVar8 = DAT_cc00202c;
        in_r7 = uVar8 & 0x7ff;
        bVar1 = uVar5 != in_r7;
        uVar5 = in_r7;
      } while (bVar1);
      uVar7 = (uVar9 & 0x7ff) - 1;
      iVar10 = (in_r7 - 1) * 2;
      uVar5 = (uint)*(ushort *)(DAT_80571714 + 0x18);
      iVar4 = countLeadingZeros(uVar5 ^ iVar10 + uVar7 / *(ushort *)(DAT_80571714 + 0x1a));
      if ((int)(uVar5 << iVar4) < 0) goto LAB_8023d35c;
      iVar4 = 0;
    }
    else {
LAB_8023d35c:
      for (; DAT_805716ec != 0 || DAT_805716e8 != 0; DAT_805716ec = DAT_805716ec & ~(uint)uVar12) {
        iVar10 = countLeadingZeros(DAT_805716e8);
        if (0x1f < iVar10) {
          iVar10 = countLeadingZeros(DAT_805716ec);
          iVar10 = iVar10 + 0x20;
        }
        (&DAT_cc002000)[iVar10] = *(undefined2 *)(&DAT_804e6140 + iVar10 * 2);
        uVar12 = FUN_80255e84(0,1,0x3f - iVar10);
        DAT_805716e8 = DAT_805716e8 & ~(uint)((ulonglong)uVar12 >> 0x20);
      }
      iVar10 = 0;
      iVar4 = 1;
      DAT_805716e0 = 0;
      DAT_80571714 = DAT_804e6284;
      DAT_80571710 = DAT_804e6258;
      DAT_80571708 = DAT_8057170c;
      uVar5 = DAT_804e6258;
      uVar7 = DAT_804e6284;
    }
    if (iVar4 != 0) {
      DAT_80571748 = 0;
      FUN_802661b0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar7,iVar10
                   ,iVar4,in_r7,in_r8,in_r9,in_r10);
    }
  }
  FUN_8022c2b0();
  uVar8 = DAT_cc00206e;
  FUN_8022c2d8();
  uVar5 = uVar8 & 1;
  if (uVar5 != DAT_80570b08) {
    FUN_80240374((char)uVar5);
  }
  DAT_80570b08 = uVar5;
  FUN_8022c2b0();
  switch(DAT_80571710) {
  case 0:
  case 3:
  case 6:
  case 7:
  case 8:
    unaff_r29 = 0;
    break;
  case 1:
  case 4:
    unaff_r29 = 1;
    break;
  case 2:
  case 5:
    unaff_r29 = DAT_80571710;
  }
  FUN_8022c2d8();
  if (unaff_r29 != DAT_80570b0c) {
    if (unaff_r29 == 5) {
      FUN_80240418(1);
    }
    else {
      FUN_80240418(0);
    }
    if (unaff_r29 == 1) {
      if (DAT_80571738 == 2) {
        DAT_805716b4 = 45000;
      }
      else if ((DAT_80571738 < 2) && (0 < DAT_80571738)) {
        DAT_805716b4 = 30000;
      }
      else {
        DAT_805716b4 = 15000;
      }
      DAT_805716b8 = 90000;
    }
    else {
      if (DAT_80571738 == 2) {
        DAT_805716b4 = 54000;
      }
      else if ((DAT_80571738 < 2) && (0 < DAT_80571738)) {
        DAT_805716b4 = 36000;
      }
      else {
        DAT_805716b4 = 18000;
      }
      DAT_805716b8 = 0x1a5e0;
    }
    DAT_805716bc = 0;
    DAT_805716c0 = 0;
  }
  DAT_80570b0c = unaff_r29;
  if (DAT_80571744 != 0) {
    for (; DAT_80571758 != 0; DAT_80571758 = DAT_80571758 & ~uVar5) {
      iVar10 = countLeadingZeros(DAT_80571758);
      uVar5 = 1 << 0x1f - iVar10;
      if (uVar5 == 0x10) {
        FUN_8024149c();
      }
      else if ((int)uVar5 < 0x10) {
        if (uVar5 == 4) {
          FUN_80240514();
        }
        else if ((int)uVar5 < 4) {
          if (uVar5 == 2) {
            FUN_802404b0();
          }
          else if (((int)uVar5 < 2) && (0 < (int)uVar5)) {
            FUN_80240458();
          }
        }
        else if (uVar5 == 8) {
          FUN_80240580();
        }
      }
      else if (uVar5 == 0x40) {
        FUN_80241530();
      }
      else if ((int)uVar5 < 0x40) {
        if (uVar5 == 0x20) {
          FUN_802414b4();
        }
      }
      else if (uVar5 == 0x80) {
        FUN_802415c4();
      }
    }
    DAT_80571744 = 0;
  }
  if (DAT_8057171c != (code *)0x0) {
    FUN_80228148((int)auStack_2e0);
    (*DAT_8057171c)(DAT_8057174c);
  }
  FUN_802300d0((int *)&DAT_80571728);
  FUN_80228148((int)auStack_2e0);
  FUN_80227f20(extraout_r4);
  if ((DAT_805716ac == 1) && (iVar10 = FUN_80230ce8(0,0,0), iVar10 == 1)) {
    DAT_805716ac = 0;
    DAT_805716bc = 0;
  }
  piVar6 = &DAT_804e6288;
  iVar10 = 10;
  do {
    if (*piVar6 == 0) {
      DAT_804e6288 = 0;
      break;
    }
    piVar6 = piVar6 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (((DAT_80571734 == 0) || (DAT_80571730 == 0)) || (DAT_804e6288 == 0)) {
    if (DAT_805716b0 <= DAT_805716bc) {
      DAT_80571700 = 1;
    }
    if (DAT_805716b8 <= DAT_805716c0) {
      FUN_80239aa0();
    }
    DAT_805716bc = 0;
    DAT_805716c0 = 0;
    DAT_805716b0 = DAT_805716b4;
  }
  else {
    if ((DAT_80571740 == 1) && (DAT_805716bc != 0xffffffff)) {
      DAT_805716bc = DAT_805716bc + 1;
    }
    if ((DAT_8057173c == 1) && (DAT_805716c0 != 0xffffffff)) {
      DAT_805716c0 = DAT_805716c0 + 1;
    }
  }
  if (DAT_80570b10 != DAT_80571740) {
    if ((DAT_80571740 == 0) && (DAT_805716b0 <= DAT_805716bc)) {
      DAT_80571700 = 1;
    }
    DAT_805716bc = 0;
    DAT_805716b0 = DAT_805716b4;
  }
  if (DAT_805716bc == DAT_805716b0) {
    DAT_805716fc = 1;
  }
  if ((DAT_80571700 != 0) && (iVar10 = FUN_80230ce8(0,2,2), iVar10 == 1)) {
    DAT_80571700 = 0;
    DAT_805716c4 = 0;
  }
  if ((DAT_805716fc != 0) && (iVar10 = FUN_80230ce8(1,2,2), iVar10 == 1)) {
    DAT_805716fc = 0;
    DAT_805716c4 = 1;
  }
  if (DAT_80570b14 != DAT_8057173c) {
    if ((DAT_8057173c == 0) && (DAT_805716b8 <= DAT_805716c0)) {
      FUN_80239aa0();
    }
    DAT_805716c0 = 0;
  }
  if (DAT_805716c0 == DAT_805716b8) {
    FUN_80239a98();
  }
  DAT_80571734 = 1;
  DAT_80571730 = 1;
  DAT_804e6288 = 1;
  DAT_804e628c = 1;
  DAT_804e6290 = 1;
  DAT_804e6294 = 1;
  DAT_804e6298 = 1;
  DAT_804e629c = 1;
  DAT_804e62a0 = 1;
  DAT_804e62a4 = 1;
  DAT_804e62a8 = 1;
  DAT_804e62ac = 1;
  DAT_80570b10 = DAT_80571740;
  DAT_80570b14 = DAT_8057173c;
  if ((DAT_805716bc < DAT_805716b4) && (DAT_805716c4 == 0)) {
    DAT_805716b0 = DAT_805716b4;
  }
LAB_8023d8b8:
  FUN_80255a54();
  return;
}
