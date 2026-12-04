// ===== 802a3c04 FUN_802a3c04 =====

void FUN_802a3c04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int extraout_r4;
  byte *pbVar4;
  byte *extraout_r4_00;
  byte *extraout_r4_01;
  int iVar5;
  int extraout_r4_02;
  undefined1 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  uVar8 = FUN_80255a08();
  puVar6 = &DAT_80540618;
  iVar1 = (extraout_r4 + 0x7fabf9e8) / 0x34 + (extraout_r4 + 0x7fabf9e8 >> 0x1f);
  uVar7 = iVar1 - (iVar1 >> 0x1f) & 0xff;
  iVar1 = param_11;
  if ((param_11 == 0) && (*(char *)(extraout_r4 + 0x10) == '\x06')) {
    if (3 < DAT_80540a19) {
      uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                           s_HID___Originator_security_pass__80395348,0,&DAT_80540618,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
    }
    iVar2 = uVar7 * 0x34;
    *(undefined2 *)(extraout_r4 + 0x1a) = 0;
    pbVar4 = &DAT_80540619 + iVar2;
    sVar3 = FUN_802a57a0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x13,pbVar4,
                         iVar1,(uint)puVar6,param_13,param_14,param_15,param_16);
    *(short *)(extraout_r4 + 0x16) = sVar3;
    if (sVar3 == 0) {
      if (1 < DAT_80540a19) {
        uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                             s_HID___INTR_Originate_failed_80395368,iVar1,puVar6,param_13,param_14,
                             param_15,param_16,in_stack_ffffffe8);
        pbVar4 = extraout_r4_00;
      }
      if (3 < DAT_80540a19) {
        uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                             s_HID___disconnect_8039520c,iVar1,puVar6,param_13,param_14,param_15,
                             param_16,in_stack_ffffffe8);
        pbVar4 = extraout_r4_01;
      }
      if (((&DAT_8054062c)[uVar7 * 0x1a] == 0) && ((&DAT_8054062e)[uVar7 * 0x1a] == 0)) {
        (&DAT_80540628)[iVar2] = 0;
      }
      else {
        (&DAT_80540628)[iVar2] = 5;
        if ((ushort)(&DAT_8054062e)[uVar7 * 0x1a] != 0) {
          FUN_802a5cec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint)(ushort)(&DAT_8054062e)[uVar7 * 0x1a],pbVar4,iVar1,puVar6,param_13,
                       param_14,param_15,param_16);
        }
        if ((ushort)(&DAT_8054062c)[uVar7 * 0x1a] != 0) {
          FUN_802a5cec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint)(ushort)(&DAT_8054062c)[uVar7 * 0x1a],pbVar4,iVar1,puVar6,param_13,
                       param_14,param_15,param_16);
        }
      }
      (*DAT_80540958)(uVar7,1,0x200,0);
      goto LAB_802a3e00;
    }
    *(undefined1 *)(extraout_r4 + 0x10) = 2;
  }
  if ((param_11 != 0) && (*(char *)(extraout_r4 + 0x10) == '\x06')) {
    *(undefined2 *)(extraout_r4 + 0x1a) = 0xf;
    iVar5 = uVar7 * 0x34;
    iVar2 = iVar5;
    if (3 < DAT_80540a19) {
      uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                           s_HID___disconnect_8039520c,iVar1,puVar6,param_13,param_14,param_15,
                           param_16,in_stack_ffffffe8);
      iVar2 = extraout_r4_02;
    }
    if (((&DAT_8054062c)[uVar7 * 0x1a] == 0) && ((&DAT_8054062e)[uVar7 * 0x1a] == 0)) {
      (&DAT_80540628)[iVar5] = 0;
    }
    else {
      (&DAT_80540628)[iVar5] = 5;
      if ((ushort)(&DAT_8054062e)[uVar7 * 0x1a] != 0) {
        FUN_802a5cec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062e)[uVar7 * 0x1a],iVar2,iVar1,puVar6,param_13,
                     param_14,param_15,param_16);
      }
      if ((ushort)(&DAT_8054062c)[uVar7 * 0x1a] != 0) {
        FUN_802a5cec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062c)[uVar7 * 0x1a],iVar2,iVar1,puVar6,param_13,
                     param_14,param_15,param_16);
      }
    }
  }
LAB_802a3e00:
  FUN_80255a54();
  return;
}
