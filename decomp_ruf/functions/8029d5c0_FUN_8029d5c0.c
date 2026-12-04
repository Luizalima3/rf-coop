// ===== 8029d5c0 FUN_8029d5c0 =====

void FUN_8029d5c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 extraout_r4;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  byte abStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  
  uVar6 = (uint)*(ushort *)(param_9 + 4);
  uVar7 = param_9 + uVar6;
  bVar1 = *(byte *)(uVar7 + 8);
  uVar3 = (uint)*(byte *)(uVar7 + 9);
  if (((DAT_8053dfa6 != '\0') || (bVar1 == 0xe)) || (bVar1 == 0xf)) {
    if (bVar1 == 0x14) {
      uVar3 = (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb));
      uVar6 = (uint)*(byte *)(uVar7 + 0xd);
      uVar5 = CONCAT11(*(undefined1 *)(uVar7 + 0xf),*(undefined1 *)(uVar7 + 0xe));
      bVar1 = *(byte *)(uVar7 + 10);
      uVar10 = FUN_802999e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (uint)bVar1,uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16);
      FUN_8029959c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar1,uVar3,
                   uVar6,(uint)uVar5,uVar7,param_14,param_15,param_16);
      FUN_802a2610(bVar1,uVar6,uVar5);
    }
    else if (bVar1 < 0x14) {
      if (bVar1 == 10) {
        FUN_8029bfc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb)),
                     (uint)*(byte *)(uVar7 + 10),(uint)*(byte *)(uVar7 + 0xd),param_12,uVar7,
                     param_14,param_15,param_16);
      }
      else if (bVar1 < 10) {
        if (bVar1 == 5) {
          bVar1 = *(byte *)(uVar7 + 0xd);
          uVar8 = CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb)) & 0xfff;
          uVar3 = FUN_802a7a5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar8
                               ,bVar1,uVar6,param_12,uVar7,param_14,param_15,param_16);
          if ((uVar3 & 0xff) == 0) {
            FUN_8029a02c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar8,
                         (ushort)bVar1);
          }
          FUN_8029c778(uVar8,(uint)bVar1);
        }
        else if (bVar1 < 5) {
          if (bVar1 == 2) {
            FUN_80298470();
          }
          else if (bVar1 < 2) {
            if (bVar1 != 0) {
              FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint)*(byte *)(uVar7 + 10));
            }
          }
          else if (bVar1 < 4) {
            FUN_8029dd04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (byte *)(uVar7 + 10));
          }
          else {
            FUN_8029dde0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined1 *)(uVar7 + 10),uVar3,uVar6,param_12,uVar7,param_14,param_15,
                         param_16);
          }
        }
        else if (bVar1 == 8) {
          bVar1 = *(byte *)(uVar7 + 10);
          uVar3 = (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb));
          bVar2 = *(byte *)(uVar7 + 0xd);
          uVar10 = FUN_80293868(uVar3,(uint)bVar1,(uint)bVar2);
          FUN_8029c0c0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                       (uint)bVar1,(uint)bVar2,param_12,uVar7,param_14,param_15,param_16);
        }
        else if (bVar1 < 8) {
          if (bVar1 < 7) {
            FUN_8029bc80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb)),
                         (uint)*(byte *)(uVar7 + 10),uVar6,param_12,uVar7,param_14,param_15,param_16
                        );
          }
          else {
            uVar8 = (uint)*(byte *)(uVar7 + 10);
            local_1b = *(undefined1 *)(uVar7 + 0xb);
            iVar9 = uVar7 + 0x11;
            local_1c = *(undefined1 *)(uVar7 + 0xc);
            local_1d = *(undefined1 *)(uVar7 + 0xd);
            local_1e = *(undefined1 *)(uVar7 + 0xe);
            local_1f = *(undefined1 *)(uVar7 + 0xf);
            local_20 = *(undefined1 *)(uVar7 + 0x10);
            uVar6 = uVar8;
            uVar10 = FUN_8029893c(&local_20,iVar9,uVar3 - 7 & 0xffff,uVar8);
            FUN_8029b998(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_20,
                         iVar9,uVar8,uVar6,uVar7,param_14,param_15,param_16);
          }
        }
      }
      else if (bVar1 == 0xf) {
        FUN_8029e4bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      else if (bVar1 < 0xf) {
        if (bVar1 == 0xd) {
          FUN_8029de6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (byte *)(uVar7 + 10));
        }
        else if (bVar1 < 0xd) {
          if (bVar1 < 0xc) {
            FUN_80293d68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (char *)(uVar7 + 10),uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16)
            ;
          }
          else {
            FUN_80293cdc((char *)(uVar7 + 10));
          }
        }
        else {
          FUN_8029e1a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (byte *)(uVar7 + 10),uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16);
        }
      }
      else if (bVar1 == 0x12) {
        bVar1 = *(byte *)(uVar7 + 10);
        local_23 = *(undefined1 *)(uVar7 + 0xb);
        local_24 = *(undefined1 *)(uVar7 + 0xc);
        local_25 = *(undefined1 *)(uVar7 + 0xd);
        local_26 = *(undefined1 *)(uVar7 + 0xe);
        local_27 = *(undefined1 *)(uVar7 + 0xf);
        local_28 = *(undefined1 *)(uVar7 + 0x10);
        bVar2 = *(byte *)(uVar7 + 0x11);
        if (bVar1 == 0) {
          param_1 = FUN_802a859c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (int)&local_28,bVar2);
        }
        FUN_80294220(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar1,
                     &local_28,bVar2,param_12,uVar7,param_14,param_15,param_16);
      }
      else if (bVar1 < 0x12) {
        if (bVar1 < 0x11) {
          uVar10 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x70000,s_Ctlr_H_w_error_event_80394c10,uVar6,param_12,uVar7,
                                param_14,param_15,param_16,in_stack_ffffffc8);
          uVar4 = extraout_r4;
          uVar3 = FUN_80295814();
          if ((uVar3 & 0xff) != 0) {
            FUN_802956d0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar4,
                         uVar6,param_12,uVar7,param_14,param_15,param_16);
          }
        }
      }
      else {
        FUN_802a8268(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    else if (bVar1 != 0x21) {
      if (bVar1 < 0x21) {
        if (bVar1 == 0x1c) {
          if (*(char *)(uVar7 + 10) == '\0') {
            uVar5 = CONCAT11(*(undefined1 *)(uVar7 + 0xe),*(undefined1 *)(uVar7 + 0xd));
            uVar3 = CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb)) & 0xfff;
            uVar10 = FUN_80294184(uVar3,uVar5);
            FUN_8029cf60(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,uVar5)
            ;
          }
        }
        else if (bVar1 < 0x1c) {
          if (bVar1 == 0x17) {
            FUN_8029ca60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         abStackY_3c + 4);
          }
          else if (bVar1 < 0x17) {
            if (bVar1 < 0x16) {
              if (*(char *)(uVar7 + 10) != '\0') {
                *(undefined1 *)(uVar7 + 9) = 1;
                FUN_80296d5c(uVar7 + 9);
              }
            }
            else {
              local_2b = *(undefined1 *)(uVar7 + 10);
              local_2c = *(undefined1 *)(uVar7 + 0xb);
              local_2d = *(undefined1 *)(uVar7 + 0xc);
              local_2e = *(undefined1 *)(uVar7 + 0xd);
              local_2f = *(undefined1 *)(uVar7 + 0xe);
              local_30 = *(undefined1 *)(uVar7 + 0xf);
              uVar10 = FUN_802a8764((int)&local_30);
              FUN_8029cc04(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            }
          }
          else if (bVar1 < 0x19) {
            FUN_8029e73c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined1 *)(uVar7 + 10),uVar3,uVar6,param_12,uVar7,param_14,param_15,
                         param_16);
          }
        }
        else if (bVar1 == 0x1e) {
          FUN_802a7b18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       CONCAT11(*(undefined1 *)(uVar7 + 0xb),*(undefined1 *)(uVar7 + 10)) & 0xfff,
                       uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16);
        }
      }
      else {
        if (bVar1 != 0xef) {
          if (bVar1 < 0xef) {
            if (bVar1 == 0x2c) {
              FUN_8029df6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (byte *)(uVar7 + 10));
              return;
            }
            if (bVar1 < 0x2c) {
              if (bVar1 < 0x23) {
                FUN_80298470();
                return;
              }
              return;
            }
            if (bVar1 < 0x2e) {
              uVar3 = (uint)CONCAT11(*(undefined1 *)(uVar7 + 0xc),*(undefined1 *)(uVar7 + 0xb));
              FUN_8029a3a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint)*(byte *)(uVar7 + 10),uVar3,*(undefined1 *)(uVar7 + 0xd),
                           *(undefined1 *)(uVar7 + 0xe),
                           (uint)CONCAT11(*(undefined1 *)(uVar7 + 0x10),*(undefined1 *)(uVar7 + 0xf)
                                         ),
                           (uint)CONCAT11(*(undefined1 *)(uVar7 + 0x12),
                                          *(undefined1 *)(uVar7 + 0x11)),uVar3,param_16);
              return;
            }
            return;
          }
          if (bVar1 != 0xff) {
            return;
          }
        }
        FUN_8029686c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar7 + 10,
                     uVar3,uVar6,param_12,uVar7,param_14,param_15,param_16);
      }
    }
  }
  return;
}
