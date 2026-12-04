// ===== 801da3a8 FUN_801da3a8 =====

void FUN_801da3a8(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  
  param_1[0x340] = 0;
  param_1[0x341] = 0;
  param_1[0x342] = 0;
  FUN_800a9284((int)param_1);
  param_1[0x33f] = param_2;
  fVar3 = FLOAT_80576090;
  param_1[0x5f] = DAT_804890c8;
  param_1[0x60] = DAT_804890cc;
  param_1[0x61] = DAT_804890d0;
  param_1[0x5c] = DAT_804890c8;
  param_1[0x5d] = DAT_804890cc;
  param_1[0x5e] = DAT_804890d0;
  param_1[0x62] = (int)fVar3;
  param_1[99] = (int)fVar3;
  (**(code **)(*DAT_804863d8 + 0x28))();
  fVar6 = FLOAT_80576164;
  fVar5 = FLOAT_80576160;
  fVar4 = FLOAT_80576150;
  fVar3 = FLOAT_805760e8;
  switch(param_1[0x33f]) {
  case 0:
    param_1[0x36a] = 0;
    dVar10 = (double)FLOAT_80576128;
    param_1[0x27] = param_1[0x27] | 0x2000000;
    FUN_800a94c0(dVar10,(int)param_1,10,1);
    break;
  case 1:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,3,0);
    break;
  case 2:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,4,0);
    break;
  case 4:
    bVar1 = *(byte *)(param_1 + 0x344);
    dVar10 = (double)FLOAT_80576128;
    iVar7 = param_1[(uint)bVar1 * 3 + 0x345];
    param_1[0x21] = iVar7;
    iVar9 = param_1[(uint)bVar1 * 3 + 0x346];
    param_1[0x22] = iVar9;
    iVar2 = param_1[(uint)bVar1 * 3 + 0x347];
    param_1[0x23] = iVar2;
    param_1[1] = iVar7;
    param_1[2] = iVar9;
    param_1[3] = iVar2;
    FUN_800a94c0(dVar10,(int)param_1,0xb,0);
    break;
  case 6:
    param_1[0x368] = 0;
    iVar7 = FUN_8010a74c(-0x7fb46260,0xfb5);
    param_1[0x36b] = iVar7;
    dVar10 = (double)FLOAT_80576168;
    param_1[0x21] = param_1[0x357];
    param_1[0x22] = param_1[0x358];
    param_1[0x23] = param_1[0x359];
    param_1[1] = param_1[0x357];
    param_1[2] = param_1[0x358];
    param_1[3] = param_1[0x359];
    dVar10 = (double)FUN_8007edd4(dVar10);
    fVar3 = FLOAT_805760dc;
    if (dVar10 <= (double)FLOAT_805760e8) {
      if (dVar10 <= (double)FLOAT_805760f0) {
        dVar10 = (double)(float)((double)FLOAT_805760ec + dVar10);
      }
    }
    else {
      dVar10 = (double)(float)(dVar10 - (double)FLOAT_805760ec);
    }
    param_1[0x67] = (int)(float)dVar10;
    dVar10 = (double)FLOAT_80576128;
    param_1[0x62] = (int)fVar3;
    FUN_800a94c0(dVar10,(int)param_1,1,1);
    break;
  case 7:
    param_1[0x368] = 0;
    iVar7 = FUN_8010a74c(-0x7fb46260,0xfb5);
    param_1[0x36b] = iVar7;
    dVar10 = (double)FLOAT_8057616c;
    param_1[0x21] = param_1[0x354];
    param_1[0x22] = param_1[0x355];
    param_1[0x23] = param_1[0x356];
    param_1[1] = param_1[0x354];
    param_1[2] = param_1[0x355];
    param_1[3] = param_1[0x356];
    dVar10 = (double)FUN_8007edd4(dVar10);
    fVar3 = FLOAT_805760dc;
    if (dVar10 <= (double)FLOAT_805760e8) {
      if (dVar10 <= (double)FLOAT_805760f0) {
        dVar10 = (double)(float)((double)FLOAT_805760ec + dVar10);
      }
    }
    else {
      dVar10 = (double)(float)(dVar10 - (double)FLOAT_805760ec);
    }
    param_1[0x67] = (int)(float)dVar10;
    dVar10 = (double)FLOAT_80576128;
    param_1[0x62] = (int)fVar3;
    FUN_800a94c0(dVar10,(int)param_1,1,1);
    break;
  case 8:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,0xb,0);
    break;
  case 9:
    if (*(byte *)(param_1 + 0x344) == 4) {
      uVar8 = FUN_80040b64();
      if (uVar8 % 100 < 0x33) {
        uVar8 = FUN_801da948((int)param_1);
        *(char *)((int)param_1 + 0xd11) = (char)uVar8;
      }
      else {
        uVar8 = FUN_80040b64();
        *(byte *)((int)param_1 + 0xd11) = (byte)uVar8 & 3;
      }
      dVar10 = (double)FUN_8007edd4((double)((FLOAT_805760e8 *
                                             FLOAT_80576160 *
                                             (float)((double)CONCAT44(0x43300000,
                                                                      (uint)*(byte *)((int)param_1 +
                                                                                     0xd11)) -
                                                    DOUBLE_80576138)) / FLOAT_80576164));
      if (dVar10 <= (double)FLOAT_805760e8) {
        if (dVar10 <= (double)FLOAT_805760f0) {
          dVar10 = (double)(float)((double)FLOAT_805760ec + dVar10);
        }
      }
      else {
        dVar10 = (double)(float)(dVar10 - (double)FLOAT_805760ec);
      }
      param_1[0x67] = (int)(float)dVar10;
    }
    else {
      dVar10 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x344)) - DOUBLE_80576138;
      *(undefined1 *)((int)param_1 + 0xd11) = 4;
      dVar10 = (double)FUN_8007edd4((double)((fVar3 * (fVar5 * (float)dVar10 + fVar6)) / fVar6));
      if (dVar10 <= (double)FLOAT_805760e8) {
        if (dVar10 <= (double)FLOAT_805760f0) {
          dVar10 = (double)(float)((double)FLOAT_805760ec + dVar10);
        }
      }
      else {
        dVar10 = (double)(float)(dVar10 - (double)FLOAT_805760ec);
      }
      param_1[0x67] = (int)(float)dVar10;
    }
    dVar10 = (double)FLOAT_80576128;
    param_1[0x62] = (int)FLOAT_80576144;
    FUN_800a94c0(dVar10,(int)param_1,10,1);
    break;
  case 10:
    iVar7 = FUN_8010a74c(-0x7fb46260,0xfb5);
    param_1[0x36b] = iVar7;
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,2,0);
    param_1[0x27] = param_1[0x27] & 0xffbfffff;
    break;
  case 0xc:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,5,0);
    break;
  case 0xd:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,6,0);
    break;
  case 0xe:
    FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    fVar4 = FLOAT_8057615c;
    fVar3 = FLOAT_80576158;
    iVar7 = DAT_805710e0 * 0x6d0;
    dVar10 = (double)FLOAT_80576128;
    *(float *)(&DAT_803d1aa0 + iVar7) = FLOAT_80576154;
    *(float *)(&DAT_803d1a98 + iVar7) = fVar3;
    *(float *)(&DAT_803d1a9c + iVar7) = fVar4;
    param_1[0x36c] = 0;
    param_1[0x36d] = 0;
    param_1[0x36e] = 0;
    param_1[0x36f] = 0;
    param_1[0x370] = 0;
    param_1[0x371] = 0;
    FUN_800a94c0(dVar10,(int)param_1,8,1);
    break;
  case 0xf:
    dVar10 = (double)FLOAT_80576128;
    iVar9 = param_1[(uint)*(byte *)(param_1 + 0x344) * 3 + 0x345];
    iVar7 = param_1[(uint)*(byte *)(param_1 + 0x344) * 3 + 0x347];
    param_1[0x21] = iVar9;
    param_1[0x22] = (int)fVar4;
    param_1[0x23] = iVar7;
    param_1[1] = iVar9;
    param_1[2] = (int)fVar4;
    param_1[3] = iVar7;
    FUN_800a94c0(dVar10,(int)param_1,0xb,0);
    break;
  case 0x10:
    FUN_800a94c0((double)FLOAT_80576128,(int)param_1,9,0);
  }
  if ((param_1[0x369] == 1) && (FLOAT_80576090 != (float)param_1[0x37c])) {
    (**(code **)(*param_1 + 0x50))((double)(FLOAT_805760d8 * (float)param_1[0x37c]),param_1);
  }
  return;
}
