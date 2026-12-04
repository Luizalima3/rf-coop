// ===== 8005f108 FUN_8005f108 =====

undefined4
FUN_8005f108(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  double dVar11;
  
  uVar10 = 1;
  if (DAT_805706d0 == 7) {
    DAT_80486da8 = 0x7f;
    iVar5 = *(int *)(param_9 + 0x10);
    if ((iVar5 == 0x12) || (iVar5 == 0x10)) {
      uVar10 = 0;
      *(undefined4 *)(param_9 + 0xc) = 0xc;
    }
    else if (iVar5 == 0xd) {
      FUN_800523b0((double)FLOAT_80572434,2,6);
      DAT_805710d8 = 0;
      *(undefined4 *)(param_9 + 0xc) = *(undefined4 *)(param_9 + 0x10);
      *(undefined4 *)(param_9 + 0x10) = 0x12;
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),6);
      puVar6 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
      fVar4 = FLOAT_80572504;
      uVar9 = 0;
      uVar8 = *puVar6;
      iVar5 = DAT_805710e0 * 0x6d0;
      fVar7 = (float)puVar6[2];
      fVar1 = (float)puVar6[1] + FLOAT_80572500 + (float)DAT_804863d8[0x2d];
      *(undefined4 *)(&DAT_803d19fc + iVar5) = uVar8;
      *(float *)(&DAT_803d1a00 + iVar5) = fVar1;
      *(float *)(&DAT_803d1a04 + iVar5) = fVar7;
      fVar3 = FLOAT_805724d8;
      *(undefined4 *)(&DAT_803d1a08 + iVar5) = uVar8;
      fVar2 = FLOAT_805724d0;
      *(float *)(&DAT_803d1a0c + iVar5) = fVar1 + fVar4;
      *(float *)(&DAT_803d1a10 + iVar5) = fVar7 - fVar3;
      *(float *)(&DAT_803d1a14 + iVar5) = fVar2;
      do {
        FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x14);
      DAT_80486da8 = DAT_80486da8 & 0xffffffc7;
      if ((DAT_80492c58 & 0x80) != 0) {
        FUN_80077690(1);
      }
    }
    else if ((iVar5 == 0) || (iVar5 == 4)) {
      dVar11 = (double)FLOAT_80572434;
      *(undefined4 *)(*(int *)(param_9 + 0x14) + 0xbc) = 1;
      FUN_800523b0(dVar11,2,6);
      DAT_805710d8 = 0;
      *(undefined4 *)(param_9 + 0xc) = *(undefined4 *)(param_9 + 0x10);
      *(undefined4 *)(param_9 + 0x10) = 0x12;
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
      uVar9 = 0;
      do {
        FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        uVar9 = uVar9 + 1;
      } while (uVar9 < 100);
      uVar9 = DAT_80492c58 & 0x80;
      *(float *)(&DAT_803d1a14 + DAT_805710e0 * 0x6d0) = FLOAT_80572508;
      if (uVar9 != 0) {
        FUN_80077690(0);
      }
    }
  }
  else {
    FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x180,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    uVar10 = 1;
  }
  return uVar10;
}
