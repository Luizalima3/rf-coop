// ===== 8029959c FUN_8029959c =====

void FUN_8029959c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffd8;
  
  uVar9 = FUN_80255a00();
  uVar5 = (uint)uVar9;
  uVar8 = extraout_f1;
  uVar2 = FUN_8029318c(uVar5);
  uVar2 = uVar2 & 0xff;
  if (uVar2 < 4) {
    iVar7 = uVar2 * 0x11c;
    if (((param_11 == 0) && ((&DAT_8053d990)[uVar2 * 0x8e] != 0)) &&
       (uVar3 = FUN_8029a514(), (uVar3 & 0xff) == 0)) {
      (&DAT_8053d990)[uVar2 * 0x8e] = 0;
      if (4 < DAT_80540118) {
        FUN_8028cc84(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                     s_btm_mode_change_AFTER_unsniffing_80393ec0,uVar5,
                     (uint)(ushort)(&DAT_8053d98e)[uVar2 * 0x8e],param_13,param_14,param_15,param_16
                     ,in_stack_ffffffd8);
      }
      FUN_802a0468((uint)(ushort)(&DAT_8053d98c)[uVar2 * 0x8e],
                   (uint)(ushort)(&DAT_8053d98e)[uVar2 * 0x8e]);
    }
    iVar1 = uVar2 * 0x22;
    (&DAT_8053de44)[iVar1] = (char)param_11;
    *(short *)(&DAT_8053de42 + iVar1) = (short)param_12;
    if ((param_11 == 0) && ((&DAT_8053de2c)[iVar1] == '\x01')) {
      (&DAT_8053de2c)[iVar1] = 0;
    }
    if ((param_11 == 0) && ((&DAT_8053de36)[iVar1] == '\x01')) {
      (&DAT_8053de36)[iVar1] = 0;
    }
    if ((&DAT_8053de45)[iVar1] == '\x01') {
      FUN_802992b8(0x80,uVar2,(ushort *)0x0);
    }
    iVar1 = 0;
    puVar6 = &DAT_8053d958;
    do {
      if ((puVar6[0x558] & 2) != 0) {
        (**(code **)(puVar6 + 0x554))
                  (&DAT_8053d994 + iVar7,param_11,param_12,(int)((ulonglong)uVar9 >> 0x20));
      }
      iVar1 = iVar1 + 1;
      puVar6 = puVar6 + 8;
    } while (iVar1 < 2);
    if ((&DAT_8053daa7)[iVar7] == '\x01') {
      puVar6 = FUN_80295360((int)(&DAT_8053d994 + iVar7));
      if ((puVar6 == (undefined *)0x0) || ((puVar6[0x76] & 4) == 0)) {
        uVar2 = countLeadingZeros((uint)(byte)(&DAT_8053daa6)[iVar7]);
        bVar4 = FUN_802a0e6c(&DAT_8053d994 + iVar7,(char)(uVar2 >> 5));
        if (bVar4) {
          (&DAT_8053daa7)[iVar7] = 0;
          goto LAB_802997ac;
        }
      }
      else {
        bVar4 = FUN_802a0574(uVar5,0);
        if (bVar4) {
          (&DAT_8053daa7)[iVar7] = 2;
          goto LAB_802997ac;
        }
      }
      (&DAT_8053daa7)[iVar7] = 0;
      if (DAT_8053df84 != (code *)0x0) {
        DAT_8053df7c = (undefined1)((ulonglong)uVar9 >> 0x20);
        (*DAT_8053df84)(&DAT_8053df7c);
        DAT_8053df84 = (code *)0x0;
      }
    }
  }
LAB_802997ac:
  FUN_80255a4c();
  return;
}
