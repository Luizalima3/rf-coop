// ===== 8029c23c FUN_8029c23c =====

void FUN_8029c23c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *extraout_r4;
  uint uVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 in_stack_ffffffe8;
  
  uVar11 = FUN_80255a0c();
  pbVar3 = (byte *)((ulonglong)uVar11 >> 0x20);
  uVar6 = (uint)uVar11;
  uVar1 = param_11;
  uVar8 = param_12;
  uVar10 = extraout_f1;
  piVar4 = (int *)FUN_80295360((int)pbVar3);
  puVar7 = &DAT_8053d958;
  if (3 < DAT_80540118) {
    uVar1 = uVar6;
    uVar8 = param_11;
    param_13 = param_12;
    uVar10 = FUN_8028cc9c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                          s_Security_Manager__btm_sec_connec_803948a4,uVar6,param_11,param_12,
                          param_14,param_15,param_16,in_stack_ffffffe8);
    puVar7 = extraout_r4;
  }
  if (piVar4 == (int *)0x0) {
    if ((param_11 != 0) ||
       (piVar4 = (int *)FUN_80295188(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                     pbVar3), piVar4 == (int *)0x0)) goto LAB_8029c6a4;
  }
  else {
    puVar7 = &DAT_8053d958;
    piVar4[3] = DAT_8053f2cc;
    DAT_8053f2cc = DAT_8053f2cc + 1;
    *(undefined1 *)((int)piVar4 + 0x85) = 1;
  }
  if ((*(byte *)((int)piVar4 + 0x81) & 0x40) != 0) {
    if (DAT_8053f2d3 != '\0') {
      DAT_8053f2d3 = '\0';
      if (4 < DAT_80540118) {
        uVar1 = countLeadingZeros(DAT_8053f2d0 - 3);
        uVar1 = uVar1 >> 5;
        uVar10 = FUN_8028cc6c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004
                              ,s_btm_restore_mode__Authen_Enable___803944fc,uVar1,uVar8,param_13,
                              param_14,param_15,param_16,in_stack_ffffffe8);
      }
      uVar2 = countLeadingZeros(DAT_8053f2d0 - 3);
      FUN_802a173c((char)(uVar2 >> 5));
    }
    puVar7 = &DAT_8053d958;
    if (DAT_8053f2d4 != '\0') {
      DAT_8053f2d4 = '\0';
      FUN_802a11c8(DAT_8053d978);
    }
  }
  if (param_11 == 0) {
    if (((*(byte *)((int)piVar4 + 0x81) & 0x40) == 0) || (*(char *)((int)piVar4 + 0x82) == '\0')) {
      *(short *)(piVar4 + 6) = (short)uVar11;
      *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) & 0xf8;
      if (param_12 != 0) {
        *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) | 6;
      }
      if (DAT_8053f2d0 == 3) {
        *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) | 2;
      }
      *(undefined1 *)(piVar4 + 0x21) = 0;
      if (((((*(byte *)((int)piVar4 + 0x76) & 8) == 0) || (*(char *)(piVar4 + 0x20) != '\0')) &&
          (uVar1 = FUN_8029cfb0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                piVar4,puVar7,uVar1,uVar8,param_13,param_14,param_15,param_16),
          (uVar1 & 0xff) != 1)) && (piVar4[1] != 0)) {
        if (((*(char *)(piVar4 + 0x20) != '\0') && (piVar5 = (int *)*piVar4, piVar5 != (int *)0x0))
           && (*piVar5 == 3)) {
          piVar5[1] = 0;
        }
        (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],uVar1 & 0xff);
        piVar4[1] = 0;
      }
    }
    else {
      *(undefined1 *)((int)piVar4 + 0x82) = 0;
      if (DAT_8053f26c != (code *)0x0) {
        (*DAT_8053f26c)(piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,(int)piVar4 + 0x25,
                        *(undefined1 *)((int)piVar4 + 0x83));
      }
      iVar9 = 0;
      puVar7 = &DAT_8053d958;
      do {
        if (*(code **)(puVar7 + 0x1924) != (code *)0x0) {
          (**(code **)(puVar7 + 0x1924))
                    (piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,(int)piVar4 + 0x25,
                     *(undefined1 *)((int)piVar4 + 0x83));
        }
        iVar9 = iVar9 + 1;
        puVar7 = puVar7 + 4;
      } while (iVar9 < 2);
      if (DAT_8053f274 != (code *)0x0) {
        (*DAT_8053f274)(piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,0);
      }
      *(byte *)((int)piVar4 + 0x81) = *(byte *)((int)piVar4 + 0x81) & 0xaf;
      FUN_8029fdd4(uVar6,0x13);
    }
  }
  else if ((((param_11 == 5) || (param_11 == 6)) ||
           ((((param_11 == 0xe || (((param_11 == 0x18 || (param_11 == 0x26)) || (param_11 == 0x29)))
              ) || ((param_11 == 0x25 || (param_11 == 0x17)))) || (param_11 == 0x22)))) ||
          ((*(byte *)((int)piVar4 + 0x81) & 0x40) != 0)) {
    *(byte *)((int)piVar4 + 0x81) = *(byte *)((int)piVar4 + 0x81) & 0xaf;
    *(byte *)((int)piVar4 + 0x76) = *(byte *)((int)piVar4 + 0x76) & 0xef;
    if (DAT_8053f2a4 != 0) {
      FUN_8028d290((int *)&DAT_8053f294);
      param_11 = 0xe;
      DAT_8053f2a4 = 0;
    }
    if (DAT_80540117 == '\x0e') {
      param_11 = 0xe;
    }
    if (DAT_8053f274 != (code *)0x0) {
      (*DAT_8053f274)(piVar4 + 7,(int)piVar4 + 0x22,(int)piVar4 + 0x35,param_11);
    }
  }
  else if (piVar4[1] != 0) {
    if (((*(char *)(piVar4 + 0x20) != '\0') && (piVar5 = (int *)*piVar4, piVar5 != (int *)0x0)) &&
       (*piVar5 == 3)) {
      piVar5[1] = 0;
    }
    if (((param_11 == 8) || (param_11 == 0x1f)) || (param_11 == 4)) {
      (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],8);
    }
    else {
      (*(code *)piVar4[1])(piVar4 + 7,piVar4[2],10);
    }
  }
LAB_8029c6a4:
  FUN_80255a58();
  return;
}
