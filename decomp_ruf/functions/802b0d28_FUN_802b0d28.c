// ===== 802b0d28 FUN_802b0d28 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802b0d28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,ushort *param_10)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  undefined *puVar5;
  ushort *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 in_r8;
  undefined *puVar11;
  undefined1 *in_r9;
  uint in_r10;
  uint uVar12;
  undefined8 uVar13;
  undefined4 in_stack_ffffffe8;
  
  pcVar10 = s_Bad_Length1___d_80397768;
  uVar3 = param_10[2];
  uVar8 = (uint)param_10[1];
  bVar2 = *(byte *)((int)param_10 + uVar3 + 8);
  DAT_8054120b = bVar2 & 1;
  bVar4 = *(byte *)((int)param_10 + uVar3 + 8) >> 1;
  uVar12 = bVar4 & 1;
  DAT_8054120a = (char)uVar12;
  DAT_80541209 = *(byte *)((int)param_10 + uVar3 + 8) & 0xfc;
  if (((bVar2 & 1) == 0) || (uVar8 == 0)) {
    if (DAT_8054161c != '\0') {
      FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                   s_Illegal_MX_Frame_ea__d_len__d_803977e0,(uint)DAT_8054120b,uVar8,
                   s_Bad_Length1___d_80397768,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    }
    FUN_8028a35c((int)param_10);
  }
  else {
    bVar2 = *(byte *)((int)param_10 + uVar3 + 9);
    pbVar7 = (byte *)((int)param_10 + uVar3 + 10);
    puVar11 = (undefined *)((int)(uint)bVar2 >> 1);
    uVar9 = uVar8 + 0xfffe;
    if ((bVar2 & 1) == 0) {
      bVar2 = *pbVar7;
      uVar9 = uVar8 + 0xfffd;
      pbVar7 = (byte *)((int)param_10 + uVar3 + 0xb);
      puVar11 = (undefined *)((uint)(puVar11 + (uint)bVar2 * 0x80) & 0xff);
    }
    puVar5 = (undefined *)(uVar9 & 0xffff);
    if (puVar11 == puVar5) {
      if (DAT_80541209 == 0x80) {
        if (puVar5 == (undefined *)0x8) {
          DAT_80541208 = *pbVar7 & 0x3f;
          bVar1 = (*pbVar7 & 0x3f) == 0;
          DAT_80541210 = (byte *)(CONCAT31(CONCAT21(CONCAT11(DAT_80541210._0_1_,pbVar7[1]),pbVar7[1]
                                                   ),pbVar7[2]) & 0xff0ff03f);
          _DAT_80541214 = CONCAT11(pbVar7[3],DAT_80541215);
          DAT_80541216 = CONCAT11(pbVar7[5],pbVar7[4]);
          DAT_80541218 = pbVar7[6];
          DAT_80541219 = pbVar7[7] & 7;
          if ((!bVar1) &&
             ((((bVar1 || ((1 < DAT_80541208 && (DAT_80541208 < 0x3e)))) && (0x16 < DAT_80541216))
              && (DAT_80541216 < 0x8000)))) {
            uVar13 = FUN_8028a35c((int)param_10);
            FUN_802aefec(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         uVar12,&DAT_80541208,uVar9,pcVar10,puVar11,(uint)in_r9,in_r10);
            return;
          }
          if (DAT_8054161c != '\0') {
            FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                         s_Bad_PN_frame_80397810,pbVar7,uVar9,s_Bad_Length1___d_80397768,puVar11,
                         in_r9,in_r10,in_stack_ffffffe8);
          }
        }
      }
      else if (DAT_80541209 < 0x80) {
        if (DAT_80541209 == 0x50) {
          if (puVar5 == (undefined *)0x2) {
            bVar2 = *pbVar7;
            uVar9 = (uint)bVar2;
            uVar8 = (int)uVar9 >> 2;
            DAT_80541208 = (byte)uVar8;
            DAT_80541210 = (byte *)(CONCAT13(DAT_80541210._0_1_,
                                             CONCAT12(pbVar7[1],DAT_80541210._2_2_)) & 0xfffeffff);
            if (((((bVar2 & 1) != 0) && ((int)(bVar2 & 2) >> 1 != 0)) && (uVar8 != 0)) &&
               ((uVar8 == 0 || ((1 < uVar8 && (uVar8 < 0x3e)))))) {
              uVar13 = FUN_8028a35c((int)param_10);
              FUN_802af54c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           uVar12,&DAT_80541208,uVar9,pcVar10,(uint)puVar11,(uint)in_r9,in_r10);
              return;
            }
            if (DAT_8054161c != '\0') {
              FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                           s_Bad_RPN_frame_80397830,pbVar7,uVar9,s_Bad_Length1___d_80397768,puVar11,
                           in_r9,in_r10,in_stack_ffffffe8);
            }
          }
        }
        else if (DAT_80541209 < 0x50) {
          if (DAT_80541209 == 0x20) {
            if (puVar5 != (undefined *)0x0) {
              _DAT_80541214 = (ushort)uVar9;
              DAT_80541210 = pbVar7;
              param_10[2] = param_10[2] + 2;
              param_10[1] = param_10[1] - 2;
              if ((bVar4 & 1) == 0) {
                FUN_802af5dc(param_9,(int)param_10);
                return;
              }
              FUN_802b064c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0
                           ,param_10,uVar9,s_Bad_Length1___d_80397768,(uint)puVar11,in_r9,in_r10);
              return;
            }
          }
          else if ((((DAT_80541209 < 0x20) && (DAT_80541209 == 0x10)) &&
                   (puVar5 == (undefined *)0x1)) && ((bVar4 & 1) != 0)) {
            DAT_80541210 = (byte *)(CONCAT13(*pbVar7,DAT_80541210._1_3_) & 0x1ffffff);
            DAT_80541210._2_2_ = CONCAT11((char)((int)(uint)*pbVar7 >> 2),DAT_80541210._3_1_);
            DAT_80541210 = (byte *)CONCAT22(CONCAT11(DAT_80541210._0_1_,
                                                     (char)((int)(*pbVar7 & 2) >> 1)),
                                            DAT_80541210._2_2_);
            FUN_8028a35c((int)param_10);
            FUN_802af5d8();
            return;
          }
        }
        else if ((DAT_80541209 == 0x60) && (puVar5 == (undefined *)0x0)) {
          uVar13 = FUN_8028a35c((int)param_10);
          FUN_802af648(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar12
                       ,pbVar7,uVar9,pcVar10,(uint)puVar11,(uint)in_r9,in_r10);
          return;
        }
      }
      else if (DAT_80541209 == 0xa0) {
        if (puVar5 == (undefined *)0x0) {
          uVar13 = FUN_8028a35c((int)param_10);
          FUN_802af5e4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar12
                       ,pbVar7,uVar9,pcVar10,(uint)puVar11,(uint)in_r9,in_r10);
          return;
        }
      }
      else if (DAT_80541209 < 0xa0) {
        if ((DAT_80541209 == 0x90) && ((puVar5 == (undefined *)0x1 || (puVar5 == (undefined *)0x8)))
           ) {
          bVar2 = *pbVar7;
          uVar8 = (int)(uint)bVar2 >> 2;
          DAT_80541208 = (byte)uVar8;
          if (((bVar2 & 1) != 0) &&
             ((((int)(bVar2 & 2) >> 1 != 0 && (uVar8 != 0)) &&
              ((uVar8 == 0 || ((1 < uVar8 && (uVar8 < 0x3e)))))))) {
            uVar8 = countLeadingZeros((uVar9 & 0xffff) - 1);
            DAT_80541210._1_3_ = CONCAT12((char)(uVar8 >> 5),DAT_80541210._2_2_);
            if ((uVar8 >> 5 & 0xff) == 0) {
              DAT_80541210 = (byte *)(CONCAT31(CONCAT21(DAT_80541210._0_2_,pbVar7[1]),pbVar7[2]) &
                                     0xffffff03);
              _DAT_80541214 = CONCAT11(pbVar7[2] >> 2,pbVar7[2] >> 3) & 0x101;
              DAT_80541216 = CONCAT11(pbVar7[2] >> 4,pbVar7[3]) & 0x33f;
              DAT_80541218 = pbVar7[4];
              DAT_80541219 = pbVar7[5];
              DAT_8054121a = CONCAT11(pbVar7[7],pbVar7[6]) & 0x3f7f;
            }
            uVar13 = FUN_8028a35c((int)param_10);
            FUN_802af0d4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         uVar12,(uint)DAT_80541210 >> 0x10 & 0xff,&DAT_80541208,pcVar10,
                         (uint)puVar11,(uint)in_r9,in_r10);
            return;
          }
          if (DAT_8054161c != '\0') {
            FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                         s_Bad_RPN_frame_80397830,pbVar7,uVar9,s_Bad_Length1___d_80397768,puVar11,
                         in_r9,in_r10,in_stack_ffffffe8);
          }
        }
      }
      else if (DAT_80541209 == 0xe0) {
        bVar2 = *pbVar7;
        uVar8 = (int)(uint)bVar2 >> 2;
        DAT_80541208 = (byte)uVar8;
        if (((((bVar2 & 1) != 0) && ((int)(bVar2 & 2) >> 1 != 0)) && (uVar8 != 0)) &&
           ((uVar8 == 0 || ((1 < uVar8 && (uVar8 < 0x3e)))))) {
          if (puVar11 == (undefined *)0x3) {
            DAT_80541210 = (byte *)(CONCAT31(CONCAT21(CONCAT11(DAT_80541210._0_1_,pbVar7[1]),
                                                      pbVar7[2]),pbVar7[2] >> 4) & 0xffff02ff);
          }
          else {
            DAT_80541210 = (byte *)((uint)CONCAT11(DAT_80541210._0_1_,pbVar7[1]) << 0x10);
          }
          uVar13 = FUN_8028a35c((int)param_10);
          FUN_802af3e0(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar12
                       ,&DAT_80541208,uVar9,pcVar10,(uint)puVar11,(uint)in_r9,in_r10);
          return;
        }
        if (DAT_8054161c != '\0') {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                       s_Bad_MSC_frame_80397820,pbVar7,uVar9,s_Bad_Length1___d_80397768,puVar11,
                       in_r9,in_r10,in_stack_ffffffe8);
        }
      }
      uVar13 = FUN_8028a35c((int)param_10);
      if (((bVar4 & 1) != 0) && (puVar6 = (ushort *)FUN_8028a274(2), puVar6 != (ushort *)0x0)) {
        puVar6[2] = 0xc;
        *(undefined1 *)(puVar6 + 10) = 0x11;
        *(undefined1 *)((int)puVar6 + 0x15) = 3;
        uVar8 = (uint)DAT_8054120b;
        uVar12 = (uint)DAT_80541209;
        *(byte *)(puVar6 + 0xb) = DAT_80541209 | DAT_8054120b | DAT_8054120a << 1;
        puVar6[1] = 3;
        FUN_802affd8(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,puVar6
                     ,uVar8,uVar12,3,(uint)in_r9,in_r10);
      }
    }
    else {
      if (DAT_8054161c != '\0') {
        FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                     s_Bad_MX_frame_80397800,pbVar7,uVar9,s_Bad_Length1___d_80397768,puVar11,in_r9,
                     in_r10,in_stack_ffffffe8);
      }
      FUN_8028a35c((int)param_10);
    }
  }
  return;
}
