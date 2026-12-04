// ===== 802b07b4 FUN_802b07b4 =====

undefined4
FUN_802b07b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            byte *param_10,int param_11)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte bVar12;
  undefined4 in_r9;
  uint uVar13;
  undefined4 in_r10;
  int iVar14;
  int iVar15;
  undefined4 in_stack_ffffffe8;
  
  uVar11 = (uint)*(ushort *)(param_11 + 2);
  iVar5 = param_11 + (uint)*(ushort *)(param_11 + 4);
  pbVar8 = (byte *)(iVar5 + 8);
  if (uVar11 < 3) {
    if (DAT_8054161c != '\0') {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                   s_Bad_Length1___d_80397768,uVar11,iVar5,pbVar8,uVar11,in_r9,in_r10,
                   in_stack_ffffffe8);
    }
    uVar3 = 0x32;
  }
  else {
    bVar1 = *pbVar8;
    param_10[2] = (byte)((int)(bVar1 & 2) >> 1);
    pbVar9 = (byte *)(iVar5 + 9);
    bVar12 = (byte)((int)(uint)*pbVar8 >> 2);
    *param_10 = bVar12;
    if ((bVar1 & 1) == 0) {
      bVar2 = *pbVar9;
      pbVar9 = (byte *)(iVar5 + 10);
      *param_10 = bVar12 + bVar2 * '@';
    }
    param_10[1] = *pbVar9 & 0xef;
    param_10[4] = (byte)((int)(*pbVar9 & 0x10) >> 4);
    bVar12 = pbVar9[1];
    pbVar10 = pbVar9 + 2;
    uVar11 = (int)(uint)bVar12 >> 1;
    if ((bVar12 & 1) == 0) {
      bVar2 = *pbVar10;
      pbVar10 = pbVar9 + 3;
      uVar11 = uVar11 + (uint)bVar2 * 0x80;
    }
    uVar6 = countLeadingZeros(bVar12 & 1);
    uVar13 = countLeadingZeros(bVar1 & 1);
    iVar15 = (uVar13 >> 5) + (uVar6 >> 5);
    iVar14 = iVar15 + 4;
    iVar5 = (uint)*(ushort *)(param_11 + 2) - iVar14;
    *(short *)(param_11 + 2) = (short)iVar5;
    *(short *)(param_11 + 4) = (short)iVar15 + *(short *)(param_11 + 4) + 3;
    if ((((*(char *)(param_9 + 0x72) == '\x02') && (param_10[1] == 0xef)) && (*param_10 != 0)) &&
       (param_10[4] == 1)) {
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      param_10[5] = bVar1;
      iVar5 = *(ushort *)(param_11 + 2) - 1;
      *(short *)(param_11 + 2) = (short)iVar5;
      *(short *)(param_11 + 4) = *(short *)(param_11 + 4) + 1;
    }
    else {
      param_10[5] = 0;
    }
    if (*(ushort *)(param_11 + 2) == uVar11) {
      uVar13 = (uint)param_10[1];
      uVar6 = (uint)pbVar10[uVar11];
      if (uVar13 == 0x43) {
        uVar7 = (uint)*(byte *)(param_9 + 0x6d);
        if (((((uVar7 == 0) || (param_10[2] == 0)) && ((uVar7 != 0 || (param_10[2] != 0)))) &&
            (((param_10[4] != 0 && (uVar11 == 0)) &&
             ((bVar1 = *param_10, bVar1 == 0 || ((1 < bVar1 && (bVar1 < 0x3e)))))))) &&
           (uVar4 = FUN_802b1384(3,pbVar8,uVar6), (uVar4 & 0xff) != 0)) {
          uVar3 = 3;
        }
        else {
          if (DAT_8054161c != '\0') {
            FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                         s_Bad_DISC_80397798,uVar6,uVar7,pbVar10,uVar11,uVar13,iVar14,
                         in_stack_ffffffe8);
          }
          uVar3 = 0x32;
        }
      }
      else {
        if (uVar13 < 0x43) {
          if (uVar13 == 0x2f) {
            uVar7 = (uint)*(byte *)(param_9 + 0x6d);
            if (((((uVar7 == 0) || (param_10[2] == 0)) && ((uVar7 != 0 || (param_10[2] != 0)))) &&
                ((param_10[4] != 0 && (uVar11 == 0)))) &&
               (((bVar1 = *param_10, bVar1 == 0 || ((1 < bVar1 && (bVar1 < 0x3e)))) &&
                (uVar4 = FUN_802b1384(3,pbVar8,uVar6), (uVar4 & 0xff) != 0)))) {
              return 0;
            }
            if (DAT_8054161c != '\0') {
              FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                           s_Bad_SABME_8039778c,uVar6,uVar7,pbVar10,uVar11,uVar13,iVar14,
                           in_stack_ffffffe8);
            }
            return 0x32;
          }
          if ((uVar13 < 0x2f) && (uVar13 == 0xf)) {
            uVar7 = (uint)*(byte *)(param_9 + 0x6d);
            if ((((uVar7 == 0) || (param_10[2] != 0)) &&
                ((((uVar7 != 0 || (param_10[2] == 0)) && (uVar11 == 0)) &&
                 ((bVar1 = *param_10, bVar1 == 0 || ((1 < bVar1 && (bVar1 < 0x3e)))))))) &&
               (uVar4 = FUN_802b1384(3,pbVar8,uVar6), (uVar4 & 0xff) != 0)) {
              return 2;
            }
            if (DAT_8054161c != '\0') {
              FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                           &DAT_80570e68,uVar6,uVar7,pbVar10,uVar11,uVar13,iVar14,in_stack_ffffffe8)
              ;
            }
            return 0x32;
          }
        }
        else {
          if (uVar13 == 0xef) {
            bVar1 = *param_10;
            if ((bVar1 != 0) && ((bVar1 < 2 || (0x3d < bVar1)))) {
              if (DAT_8054161c != '\0') {
                FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000
                             ,s_Bad_UIH___invalid_DLCI_803977a4,uVar6,uVar11,pbVar10,uVar11,0xef,
                             iVar14,in_stack_ffffffe8);
              }
              return 0x32;
            }
            uVar7 = uVar11;
            uVar4 = FUN_802b1384(2,pbVar8,uVar6);
            if ((uVar4 & 0xff) == 0) {
              if (DAT_8054161c != '\0') {
                FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000
                             ,s_Bad_UIH___FCS_803977bc,uVar6,uVar11,pbVar10,uVar7,uVar13,iVar14,
                             in_stack_ffffffe8);
              }
              return 0x32;
            }
            if (((*(char *)(param_9 + 0x6d) == '\0') || (param_10[2] == 0)) &&
               ((*(char *)(param_9 + 0x6d) != '\0' || (param_10[2] != 0)))) {
              return 4;
            }
            if (DAT_8054161c != '\0') {
              FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                           s_Bad_UIH___response_803977cc,uVar6,uVar11,pbVar10,uVar7,uVar13,iVar14,
                           in_stack_ffffffe8);
            }
            return 4;
          }
          if ((uVar13 < 0xef) && (uVar13 == 99)) {
            uVar7 = (uint)*(byte *)(param_9 + 0x6d);
            if (((((uVar7 == 0) || (param_10[2] != 0)) &&
                 ((((uVar7 != 0 || (param_10[2] == 0)) && (param_10[4] != 0)) && (uVar11 == 0)))) &&
                ((bVar1 = *param_10, bVar1 == 0 || ((1 < bVar1 && (bVar1 < 0x3e)))))) &&
               (uVar4 = FUN_802b1384(3,pbVar8,uVar6), (uVar4 & 0xff) != 0)) {
              return 1;
            }
            if (DAT_8054161c != '\0') {
              FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                           &DAT_80570e60,uVar6,uVar7,pbVar10,uVar11,uVar13,iVar14,in_stack_ffffffe8)
              ;
            }
            return 0x32;
          }
        }
        uVar3 = 0x32;
      }
    }
    else {
      if (DAT_8054161c != '\0') {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                     s_Bad_Length2__d__d_80397778,(uint)*(ushort *)(param_11 + 2),uVar11,pbVar10,
                     uVar11,iVar5,iVar14,in_stack_ffffffe8);
      }
      uVar3 = 0x32;
    }
  }
  return uVar3;
}
