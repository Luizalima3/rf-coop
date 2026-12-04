// ===== 8029bc80 FUN_8029bc80 =====

void FUN_8029bc80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  undefined *puVar5;
  bool bVar8;
  int *piVar6;
  uint uVar7;
  undefined *puVar9;
  undefined *extraout_r4;
  undefined *puVar10;
  uint uVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  undefined4 in_stack_ffffffe8;
  
  uVar12 = FUN_80255a08();
  uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar11 = (uint)uVar12;
  uVar12 = extraout_f1;
  piVar4 = (int *)FUN_802952a8(uVar7);
  if (3 < DAT_80540118) {
    if (piVar4 == (int *)0x0) {
      param_12 = 0;
    }
    else {
      param_12 = (uint)*(byte *)((int)piVar4 + 0x7f);
    }
    param_11 = uVar11;
    uVar12 = FUN_8028cc84(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                          s_Security_Manager__auth_complete_s_8039480c,uVar11,param_12,param_13,
                          param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (DAT_8053f2d3 != '\0') {
    DAT_8053f2d3 = '\0';
    if (4 < DAT_80540118) {
      uVar3 = countLeadingZeros(DAT_8053f2d0 - 3);
      param_11 = uVar3 >> 5;
      uVar12 = FUN_8028cc6c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                            s_btm_restore_mode__Authen_Enable___803944fc,param_11,param_12,param_13,
                            param_14,param_15,param_16,in_stack_ffffffe8);
    }
    uVar3 = countLeadingZeros(DAT_8053f2d0 - 3);
    FUN_802a173c((char)(uVar3 >> 5));
  }
  puVar9 = &DAT_8053d958;
  if (DAT_8053f2d4 != '\0') {
    DAT_8053f2d4 = '\0';
    FUN_802a11c8(DAT_8053d978);
  }
  if (((piVar4 != (int *)0x0) && ((*(byte *)((int)piVar4 + 0x81) & 0x40) != 0)) &&
     (DAT_8053f2d5 == '\0')) {
    *(byte *)((int)piVar4 + 0x81) = *(byte *)((int)piVar4 + 0x81) & 0xaf;
    bVar2 = DAT_8053f2d6;
    puVar10 = (undefined *)(uint)DAT_8053f2d6;
    DAT_8053f2d6 = bVar2;
    if (puVar10 != (undefined *)0x0) {
      puVar5 = FUN_802952a8(uVar7);
      if (puVar5 != (undefined *)0x0) {
        if ((puVar5[0x81] & 0x40) == 0) {
          cVar1 = puVar5[0x7f];
          if (cVar1 != '\x05') {
            puVar5[0x7f] = 5;
            bVar8 = FUN_8029fdd4(uVar7,bVar2);
            puVar9 = puVar10;
            if (!bVar8) {
              puVar5[0x7f] = cVar1;
            }
          }
        }
        else {
          DAT_8053f2d6 = bVar2;
        }
      }
    }
  }
  if (piVar4 != (int *)0x0) {
    if (*(char *)((int)piVar4 + 0x7f) == '\x01') {
      if ((uVar11 == 0xc) && ((*(byte *)((int)piVar4 + 0x76) & 6) == 6)) {
        uVar11 = 0;
      }
      if (DAT_8053f274 != (code *)0x0) {
        param_11 = (int)piVar4 + 0x35;
        param_12 = uVar11;
        uVar12 = (*DAT_8053f274)(piVar4 + 7,(int)piVar4 + 0x22);
        puVar9 = extraout_r4;
      }
      *(undefined1 *)((int)piVar4 + 0x7f) = 0;
      if ((*(byte *)((int)piVar4 + 0x81) & 0x40) == 0) {
        if (uVar11 == 0) {
          *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) | 2;
          uVar7 = FUN_8029cfb0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4
                               ,puVar9,param_11,param_12,param_13,param_14,param_15,param_16);
          if (((uVar7 & 0xff) != 1) && (piVar4[1] != 0)) {
            if ((*(char *)(piVar4 + 0x20) != '\0') &&
               ((piVar6 = (int *)*piVar4, piVar6 != (int *)0x0 && (*piVar6 == 3)))) {
              piVar6[1] = 0;
            }
            (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],uVar7 & 0xff);
            piVar4[1] = 0;
          }
        }
        else {
          if (piVar4[1] != 0) {
            if (((*(char *)(piVar4 + 0x20) != '\0') &&
                (piVar6 = (int *)*piVar4, piVar6 != (int *)0x0)) && (*piVar6 == 3)) {
              piVar6[1] = 0;
            }
            (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],10);
            piVar4[1] = 0;
          }
          FUN_8029fdd4((uint)*(ushort *)(piVar4 + 6),5);
        }
      }
      else {
        *(byte *)((int)piVar4 + 0x81) = *(byte *)((int)piVar4 + 0x81) & 0xaf;
        FUN_8029fdd4((uint)*(ushort *)(piVar4 + 6),0x13);
      }
    }
    else if ((DAT_8053f274 != (code *)0x0) && (uVar11 != 0)) {
      (*DAT_8053f274)(piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,uVar11);
    }
  }
  FUN_80255a54();
  return;
}
