// ===== 8028ce94 FUN_8028ce94 =====

void FUN_8028ce94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  ushort *puVar5;
  uint extraout_r4;
  uint extraout_r4_00;
  uint extraout_r4_01;
  uint extraout_r4_02;
  uint extraout_r4_03;
  uint extraout_r4_04;
  uint uVar6;
  uint extraout_r4_05;
  uint extraout_r4_06;
  uint extraout_r4_07;
  uint extraout_r4_08;
  uint extraout_r4_09;
  uint extraout_r4_10;
  uint extraout_r4_11;
  uint extraout_r4_12;
  uint extraout_r4_13;
  uint extraout_r4_14;
  uint extraout_r4_15;
  byte bVar7;
  ushort uVar8;
  undefined8 uVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined4 in_stack_ffffffe8;
  
  FUN_80255a08();
  bVar2 = false;
  FUN_8023029c();
  DAT_80571b78 = DAT_80571b78 + 1;
  FUN_8028b7a8();
  if (DAT_80570e24 == 0) {
    DAT_80570e20 = DAT_80570e20 + '\x01';
    FUN_8028b784();
  }
  else {
    DAT_80570e24 = 0;
    DAT_80570e20 = '\x01';
    uVar9 = FUN_8028b784();
    bVar1 = DAT_80571b7c + 500 < DAT_80571b78;
    if (bVar1) {
      DAT_80571b7c = DAT_80571b78;
    }
    uVar6 = DAT_80571b78;
    bVar3 = bVar1;
    while (!bVar2) {
      bVar2 = true;
      while (puVar5 = (ushort *)FUN_8028a6cc(0), puVar5 != (ushort *)0x0) {
        bVar2 = false;
        uVar8 = *puVar5 & 0xff00;
        if (uVar8 == 0x1200) {
          uVar9 = thunk_FUN_8028a35c((int)puVar5);
          uVar6 = extraout_r4_01;
        }
        else if (uVar8 < 0x1200) {
          if (uVar8 == 0x1100) {
            uVar9 = FUN_802a88bc(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            uVar6 = extraout_r4;
          }
          else if ((uVar8 < 0x1100) && (uVar8 == 0x1000)) {
            FUN_8029d5c0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar5,
                         uVar6,param_11,param_12,param_13,param_14,param_15,param_16);
            uVar9 = FUN_8028a35c((int)puVar5);
            uVar6 = extraout_r4_02;
          }
          else {
LAB_8028cfc0:
            uVar6 = 0;
            for (bVar7 = 0; (uVar6 == 0 && (bVar7 < 6)); bVar7 = bVar7 + 1) {
              if (((code *)(&DAT_8053d444)[(uint)bVar7 * 2] != (code *)0x0) &&
                 (uVar8 == (&DAT_8053d440)[(uint)bVar7 * 4])) {
                uVar9 = (*(code *)(&DAT_8053d444)[(uint)bVar7 * 2])(puVar5);
                uVar6 = 1;
              }
            }
            if (uVar6 == 0) {
              uVar9 = FUN_8028a35c((int)puVar5);
              uVar6 = extraout_r4_04;
            }
          }
        }
        else if (uVar8 == 0x1900) {
          uVar9 = FUN_802a8688(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)puVar5,uVar6,param_11,param_12,param_13,param_14,param_15,
                               param_16);
          uVar6 = extraout_r4_00;
        }
        else {
          if ((0x18ff < uVar8) || (uVar8 != 0x1600)) goto LAB_8028cfc0;
          uVar9 = FUN_8029db78(puVar5);
          uVar6 = extraout_r4_03;
        }
      }
      if (bVar1) {
        uVar6 = 1;
        FUN_8028b2f4(&DAT_8053d470,1);
        bVar1 = false;
LAB_8028d1a0:
        while( true ) {
          piVar4 = DAT_8053d470;
          if ((DAT_8053d470 == (int *)0x0) || (DAT_8053d470[3] != 0)) goto LAB_8028d1cc;
          bVar2 = false;
          uVar10 = FUN_8028b46c((int *)&DAT_8053d470,DAT_8053d470);
          uVar6 = (uint)uVar10;
          uVar8 = *(ushort *)(piVar4 + 5);
          if (uVar8 != 10) break;
          uVar9 = FUN_80298a94(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          uVar6 = extraout_r4_08;
        }
        uVar9 = extraout_f1;
        if (uVar8 < 10) {
          if (uVar8 == 5) {
            uVar9 = FUN_802b53bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,(byte *)piVar4[4],uVar6,param_11,param_12,param_13,param_14,
                                 param_15,param_16);
            uVar6 = extraout_r4_07;
            goto LAB_8028d1a0;
          }
          if (uVar8 < 5) {
            if (uVar8 == 1) {
              FUN_80295920(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined *)piVar4);
              goto LAB_8028d1a0;
            }
            if (uVar8 != 0) {
              uVar9 = FUN_802a965c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,
                                   param_8,(int)piVar4,uVar6,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
              uVar6 = extraout_r4_06;
              goto LAB_8028d1a0;
            }
          }
          else {
            if (uVar8 == 8) {
              uVar9 = FUN_80297038();
              uVar6 = extraout_r4_09;
              goto LAB_8028d1a0;
            }
            if (7 < uVar8) {
              uVar9 = FUN_80294414((int)piVar4);
              uVar6 = extraout_r4_05;
              goto LAB_8028d1a0;
            }
          }
        }
        else {
          if (uVar8 == 0x3c) {
            uVar9 = FUN_8029e5e4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,(int)((ulonglong)uVar10 >> 0x20),uVar6,param_11,param_12,
                                 (uint)param_13,param_14,param_15,param_16);
            uVar6 = extraout_r4_11;
            goto LAB_8028d1a0;
          }
          if (uVar8 < 0x3c) {
            if (uVar8 == 0x16) {
              uVar9 = (*(code *)piVar4[4])(piVar4);
              uVar6 = extraout_r4_13;
            }
            else {
              if ((0x15 < uVar8) || (0xc < uVar8)) goto LAB_8028d14c;
              uVar9 = FUN_802b1818(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,
                                   param_8,(int)piVar4,uVar6,param_11,param_12,param_13,param_14,
                                   param_15,param_16,in_stack_ffffffe8);
              uVar6 = extraout_r4_10;
            }
            goto LAB_8028d1a0;
          }
          if (uVar8 == 0x42) {
            uVar9 = FUN_802a3ab8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,(int)piVar4,uVar6,param_11,param_12,(uint)param_13,param_14,
                                 param_15,param_16);
            uVar6 = extraout_r4_12;
            goto LAB_8028d1a0;
          }
        }
LAB_8028d14c:
        uVar6 = 0;
        for (bVar7 = 0; (uVar6 == 0 && (bVar7 < 2)); bVar7 = bVar7 + 1) {
          if (((code *)(&DAT_8053d434)[(uint)bVar7 * 2] != (code *)0x0) &&
             ((int *)(&DAT_8053d430)[(uint)bVar7 * 2] == piVar4)) {
            uVar9 = (*(code *)(&DAT_8053d434)[(uint)bVar7 * 2])(piVar4);
            uVar6 = 1;
          }
        }
        goto LAB_8028d1a0;
      }
LAB_8028d1cc:
      while (puVar5 = (ushort *)FUN_8028a6cc(2), puVar5 != (ushort *)0x0) {
        bVar2 = false;
        uVar9 = FUN_8028d630(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,
                             uVar6,param_11,param_12,param_13,param_14,param_15,param_16);
        uVar6 = extraout_r4_14;
      }
      if (bVar3) {
        bVar3 = false;
        uVar9 = FUN_8028d71c();
        uVar6 = extraout_r4_15;
      }
    }
    DAT_80570e24 = 1;
  }
  FUN_80255a54();
  return;
}
