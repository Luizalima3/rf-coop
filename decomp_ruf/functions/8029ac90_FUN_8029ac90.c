// ===== 8029ac90 FUN_8029ac90 =====

void FUN_8029ac90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 *param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  byte bVar1;
  byte *pbVar2;
  undefined *puVar3;
  uint uVar4;
  bool bVar7;
  byte *pbVar5;
  ushort *puVar6;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  uint uVar13;
  undefined8 extraout_f1;
  undefined8 uVar14;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar15;
  undefined4 in_stack_ffffffe8;
  
  uVar15 = FUN_80255a08();
  pbVar2 = (byte *)((ulonglong)uVar15 >> 0x20);
  uVar10 = (uint)uVar15;
  puVar12 = &DAT_8053d958;
  uVar9 = param_11;
  puVar11 = param_12;
  uVar14 = extraout_f1;
  if (2 < DAT_80540118) {
    uVar9 = (uint)*pbVar2;
    puVar11 = (undefined4 *)(uint)pbVar2[1];
    puVar12 = (undefined *)(uint)pbVar2[2];
    param_14 = (uint)pbVar2[3];
    param_15 = (uint)pbVar2[4];
    param_16 = (uint)pbVar2[5];
    uVar14 = FUN_8028cce4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          0xd0002,s_BTM_SecBond_BDA___02x__02x__02x__80394430,uVar9,puVar11,puVar12,
                          param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (uVar10 < 0x11) {
    puVar3 = FUN_80295360((int)pbVar2);
    if ((puVar3 == (undefined *)0x0) &&
       (puVar3 = FUN_80295188(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar2)
       , puVar3 == (undefined *)0x0)) {
      if (DAT_80540118 != 0) {
        FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                     s_BTM_SecBond__no_device_block_80394480,uVar9,puVar11,puVar12,param_14,param_15
                     ,param_16,in_stack_ffffffe8);
      }
    }
    else if ((*(short *)(puVar3 + 0x18) == -1) || ((puVar3[0x76] & 2) == 0)) {
      uVar4 = FUN_80296b4c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar2,0,
                           uVar9,puVar11,puVar12,param_14,param_15,param_16);
      if ((uVar4 & 0xff) == 0) {
        puVar3[0x81] = 0x50;
        puVar3[0x80] = 1;
        *(undefined4 *)(puVar3 + 0x10) = *param_12;
        *(undefined4 *)(puVar3 + 0x14) = param_12[1];
        DAT_8053f2d7 = (undefined1)uVar15;
        if (uVar10 != 0) {
          uVar14 = FUN_80004338(0x8053f2d8,param_11,uVar10);
          uVar9 = uVar10;
        }
        puVar3[0x76] = puVar3[0x76] & 0xe9;
        if ((((puVar3[0x23] & 0x1f) == 5) && ((puVar3[0x24] & 0x40) != 0)) &&
           (DAT_8053d978 != '\x01')) {
          DAT_8053f2d4 = 1;
          FUN_802a11c8(1);
        }
        DAT_8053f2d6 = 0;
        if (*(short *)(puVar3 + 0x18) == -1) {
          if (DAT_8053f2d0 != 3) {
            if (4 < DAT_80540118) {
              uVar14 = FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    0xd0004,s_BTM_SecBond__Authen_Enable__>_TR_803944c0,uVar9,
                                    puVar11,puVar12,param_14,param_15,param_16,in_stack_ffffffe8);
            }
            bVar7 = FUN_802a173c(1);
            if (!bVar7) {
              if (DAT_80540118 != 0) {
                FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                             s_BTM_SecBond__no_buffer_803944e4,uVar9,puVar11,puVar12,param_14,
                             param_15,param_16,in_stack_ffffffe8);
              }
              goto LAB_8029b044;
            }
            DAT_8053f2d3 = '\x01';
          }
          DAT_8053f2d5 = 1;
          pbVar5 = FUN_802966a4();
          bVar1 = *pbVar5;
          puVar3[0x85] = 0;
          uVar9 = bVar1 >> 5 & 1;
          puVar6 = (ushort *)
                   FUN_80297a6c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pbVar2);
          if (puVar6 == (ushort *)0x0) {
            uVar13 = (uint)*(ushort *)(puVar3 + 0x1a);
            uVar10 = 1;
            uVar4 = 0;
            cVar8 = FUN_8029fcf4(pbVar2,0x18,1,0,*(ushort *)(puVar3 + 0x1a),(char)uVar9);
            uVar14 = extraout_f1_01;
          }
          else {
            uVar10 = (uint)*(byte *)((int)puVar6 + 0xb);
            uVar4 = (uint)*(byte *)((int)puVar6 + 0xd);
            uVar13 = *puVar6 | 0x8000;
            cVar8 = FUN_8029fcf4(pbVar2,0x18,*(byte *)((int)puVar6 + 0xb),
                                 *(byte *)((int)puVar6 + 0xd),(short)uVar13,(char)uVar9);
            uVar14 = extraout_f1_00;
          }
          if (cVar8 == '\0') {
            if (DAT_80540118 != 0) {
              uVar14 = FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    0xd0000,s_BTM_SecBond__no_buffer_803944e4,uVar10,uVar4,uVar13,
                                    uVar9,param_15,param_16,in_stack_ffffffe8);
            }
            if (DAT_8053f2d3 != '\0') {
              DAT_8053f2d3 = '\0';
              if (4 < DAT_80540118) {
                uVar10 = countLeadingZeros(DAT_8053f2d0 - 3);
                FUN_8028cc6c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                             s_btm_restore_mode__Authen_Enable___803944fc,uVar10 >> 5,uVar4,uVar13,
                             uVar9,param_15,param_16,in_stack_ffffffe8);
              }
              uVar9 = countLeadingZeros(DAT_8053f2d0 - 3);
              FUN_802a173c((char)(uVar9 >> 5));
            }
          }
        }
        else {
          puVar3[0x76] = puVar3[0x76] & 0xef;
          puVar3[0x7f] = 1;
          bVar7 = FUN_802a04f8((uint)*(ushort *)(puVar3 + 0x18));
          if (bVar7) {
            DAT_8053f2d5 = 0;
          }
        }
      }
    }
    else if (1 < DAT_80540118) {
      FUN_8028cc54(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0001,
                   s_BTM_SecBond__>_Already_Paired_803944a0,uVar9,puVar11,puVar12,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
  }
  else if (DAT_80540118 != 0) {
    FUN_8028cc6c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0000,
                 s_BTM_SecBond__Illegal_Pin_len__d_80394460,uVar10,puVar11,puVar12,param_14,param_15
                 ,param_16,in_stack_ffffffe8);
  }
LAB_8029b044:
  FUN_80255a54();
  return;
}
