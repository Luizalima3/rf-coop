// ===== 80278218 FUN_80278218 =====

void FUN_80278218(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  char *pcVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 extraout_f1;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  FUN_802559ec();
  iVar3 = FUN_80286d1c();
  if (iVar3 == 3) {
    if (DAT_80570db4 < 0) {
      iVar3 = 0;
      piVar8 = &DAT_8050b950;
      pcVar9 = &DAT_80571ad8;
      pcVar7 = &DAT_80571adc;
      do {
        bVar1 = false;
        if (*pcVar9 == '\x05') {
          iVar10 = *piVar8;
          if (*(int *)(iVar10 + 0x8d8) == 0) {
LAB_802784b4:
            bVar1 = false;
          }
          else {
            FUN_8022c2b0();
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x5ed) - *(char *)(iVar10 + 0x5ec);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x5f4);
            }
            FUN_8022c2d8();
            if (cVar2 == '\0') {
              FUN_8022c2d8();
              goto LAB_802784b4;
            }
            FUN_80004338((uint)&local_98,*(int *)(iVar10 + 0x5f0) + *(char *)(iVar10 + 0x5ec) * 0x30
                         ,0x30);
            FUN_8022c2d8();
            if ((local_98 != 0x12) && (*(int *)(iVar10 + 0x840) == 0)) goto LAB_802784b4;
            local_68 = local_98;
            local_64 = local_94;
            local_60 = local_90;
            local_5c = local_8c;
            local_58 = local_88;
            local_54 = local_84;
            local_50 = local_80;
            local_4c = local_7c;
            local_48 = local_78;
            local_44 = local_74;
            local_40 = local_70;
            local_3c = local_6c;
            iVar4 = FUN_802770fc();
            if (iVar4 != 0) goto LAB_802784b4;
            FUN_8022c2b0();
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x5ed) - *(char *)(iVar10 + 0x5ec);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x5f4);
            }
            FUN_8022c2d8();
            if (cVar2 == '\0') {
              FUN_8022c2d8();
            }
            else {
              FUN_8000443c(*(int *)(iVar10 + 0x5f0) + *(char *)(iVar10 + 0x5ec) * 0x30,0,0x30);
              cVar2 = *(char *)(iVar10 + 0x5ec);
              iVar4 = *(int *)(iVar10 + 0x5f4) + -1;
              *(byte *)(iVar10 + 0x5ec) =
                   cVar2 + 1U &
                   ~((char)~((byte)((uint)(cVar2 - iVar4) >> 0x18) |
                            (byte)((uint)(iVar4 - cVar2) >> 0x18)) >> 7);
              FUN_8022c2d8();
            }
            bVar1 = true;
          }
          if (bVar1) {
            *pcVar9 = '\0';
          }
        }
        if (!bVar1) {
          iVar10 = *piVar8;
          if (*(int *)(iVar10 + 0x8d8) == 0) {
LAB_8027866c:
            bVar6 = 0;
          }
          else {
            FUN_8022c2b0();
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x161) - *(char *)(iVar10 + 0x160);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x168);
            }
            FUN_8022c2d8();
            if (cVar2 == '\0') {
              FUN_8022c2d8();
              goto LAB_8027866c;
            }
            FUN_80004338((uint)&local_f8,*(int *)(iVar10 + 0x164) + *(char *)(iVar10 + 0x160) * 0x30
                         ,0x30);
            FUN_8022c2d8();
            local_c8 = local_f8;
            local_c4 = local_f4;
            local_c0 = local_f0;
            local_bc = local_ec;
            local_b8 = local_e8;
            local_b4 = local_e4;
            local_b0 = local_e0;
            local_ac = local_dc;
            local_a8 = local_d8;
            local_a4 = local_d4;
            local_a0 = local_d0;
            local_9c = local_cc;
            iVar4 = FUN_802770fc();
            if (iVar4 != 0) goto LAB_8027866c;
            FUN_8022c2b0();
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x161) - *(char *)(iVar10 + 0x160);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x168);
            }
            FUN_8022c2d8();
            if (cVar2 == '\0') {
              FUN_8022c2d8();
            }
            else {
              FUN_8000443c(*(int *)(iVar10 + 0x164) + *(char *)(iVar10 + 0x160) * 0x30,0,0x30);
              cVar2 = *(char *)(iVar10 + 0x160);
              iVar4 = *(int *)(iVar10 + 0x168) + -1;
              *(byte *)(iVar10 + 0x160) =
                   cVar2 + 1U &
                   ~((char)~((byte)((uint)(cVar2 - iVar4) >> 0x18) |
                            (byte)((uint)(iVar4 - cVar2) >> 0x18)) >> 7);
              FUN_8022c2d8();
            }
            bVar6 = 1;
          }
          bVar1 = (bool)(bVar1 | bVar6);
        }
        iVar10 = *piVar8;
        if (*(int *)(iVar10 + 0x8bc) != -1) {
          if (bVar1) {
LAB_802786bc:
            *(undefined4 *)(*piVar8 + 0x8d0) = 0;
          }
          else {
            FUN_8022c2b0();
            cVar2 = *(char *)(iVar10 + 0x161) - *(char *)(iVar10 + 0x160);
            if (cVar2 < '\0') {
              cVar2 = cVar2 + (char)*(undefined4 *)(iVar10 + 0x168);
            }
            FUN_8022c2d8();
            if ('\0' < cVar2) goto LAB_802786bc;
            if (*pcVar7 == '\x05') {
              *(undefined4 *)(*piVar8 + 0x8d0) = 0;
              FUN_8027dc10();
            }
          }
          if (*(int *)(*piVar8 + 0x8d0) == 0) {
            cVar2 = '\0';
          }
          else {
            cVar2 = *pcVar7 + '\x01';
          }
          *pcVar7 = cVar2;
        }
        if (DAT_80571ad4 == 5) {
          FUN_80278094();
        }
        if (DAT_80571ad2 == 10) {
          FUN_802772d8(iVar3);
        }
        cVar2 = *pcVar9 + '\x01';
        if (*pcVar9 == '\x05') {
          cVar2 = '\x05';
        }
        iVar3 = iVar3 + 1;
        *pcVar9 = cVar2;
        pcVar9 = pcVar9 + 1;
        piVar8 = piVar8 + 1;
        pcVar7 = pcVar7 + 1;
      } while (iVar3 < 4);
      if (DAT_80571ad6 == 60000) {
        FUN_8022770c(0x800031a2,1);
        FUN_80284b24();
        if ((int)(char)DAT_80571aec != (uint)DAT_800031a2) {
          FUN_8022c2b0();
          DAT_80571aec = DAT_800031a2;
          FUN_8022c2d8();
          uVar11 = FUN_80284b24();
          FUN_8028712c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571aec);
        }
      }
      DAT_80571ad2 = DAT_80571ad2 + 1 &
                     ~((short)~((ushort)(DAT_80571ad2 - 10 >> 0x10) |
                               (ushort)(10 - (uint)DAT_80571ad2 >> 0x10)) >> 0xf);
      DAT_80571ad4 = DAT_80571ad4 + 1 &
                     ~((char)~((byte)(DAT_80571ad4 - 5 >> 0x18) |
                              (byte)(5 - (uint)DAT_80571ad4 >> 0x18)) >> 7);
      DAT_80571ad6 = DAT_80571ad6 + 1 &
                     ~((short)~((ushort)(DAT_80571ad6 - 60000 >> 0x10) |
                               (ushort)(60000 - (uint)DAT_80571ad6 >> 0x10)) >> 0xf);
      if (((DAT_80571af9 != '\0') && (cVar2 = FUN_80273734(), cVar2 == '\0')) &&
         (iVar3 = FUN_80275290(&DAT_8050f850), iVar3 == 1)) {
        FUN_80274aa4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (undefined *)0x0);
        DAT_80571af9 = '\0';
      }
      if ((DAT_80571aee != '\0') && (cVar2 = FUN_80273734(), cVar2 == '\0')) {
        uVar5 = FUN_802752b4();
        uVar5 = uVar5 & 0xff;
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        DAT_80571b01 = (undefined1)uVar5;
        if (5 < uVar5) {
          DAT_80571b01 = 5;
        }
        bVar6 = FUN_80275378();
        uVar5 = countLeadingZeros(bVar6 - 1);
        DAT_80571b00 = (undefined1)(uVar5 >> 5);
        bVar6 = FUN_8027531c();
        uVar5 = countLeadingZeros(bVar6 - 1);
        DAT_80571afc = uVar5 >> 5;
        bVar6 = FUN_802753cc();
        DAT_80571afa = bVar6;
        if (bVar6 == 0) {
          DAT_80571afa = 0;
        }
        if (0x7e < bVar6) {
          DAT_80571afa = 0x7f;
        }
        DAT_80571aee = '\0';
      }
      FUN_8029281c();
    }
    else {
      DAT_80571ae4 = DAT_80571ae4 + -1;
      if (DAT_80571ae4 < 1) {
        FUN_80284b24();
        FUN_802901a4();
        FUN_80226a70((int *)&DAT_8050b920);
        FUN_80287218(0);
        FUN_80286afc();
      }
    }
  }
  else if ((iVar3 == 2) && (DAT_80571ae8 == 0)) {
    DAT_80571ae8 = 1;
    FUN_80287274(FUN_80279ad4);
    FUN_80287218(FUN_80279f48);
    DAT_80571ae4 = 0x32;
  }
  FUN_80255a38();
  return;
}
