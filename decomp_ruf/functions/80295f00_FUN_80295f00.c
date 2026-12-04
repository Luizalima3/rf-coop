// ===== 80295f00 FUN_80295f00 =====

void FUN_80295f00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  pcVar4 = (char *)FUN_80255a0c();
  pcVar1 = DAT_8053dee4;
  DAT_8053dee4 = (code *)0x0;
  if (*pcVar4 != '\0') goto LAB_802963e4;
  DAT_8053dfa6 = 5;
  DAT_8053df98 = pcVar4[1];
  DAT_8053df99 = pcVar4[2];
  DAT_8053df9a = pcVar4[3];
  DAT_8053df9b = pcVar4[4];
  DAT_8053df9c = pcVar4[5];
  DAT_8053df9d = pcVar4[6];
  DAT_8053df9e = pcVar4[7];
  DAT_8053df9f = pcVar4[8];
  DAT_8053dfac = 0x18;
  if ((DAT_8053df98 & 1) != 0) {
    DAT_8053dfac = 0xc18;
  }
  if ((DAT_8053df98 & 2) != 0) {
    DAT_8053dfac = DAT_8053dfac | 0xc000;
  }
  if (2 < DAT_8053df8e) {
    if ((DAT_8053df9b & 2) == 0) {
      DAT_8053dfac = DAT_8053dfac | 0x1102;
    }
    if ((DAT_8053df9b & 4) == 0) {
      DAT_8053dfac = DAT_8053dfac | 0x2204;
    }
    if (((DAT_8053df9b & 2) != 0) || ((DAT_8053df9b & 4) != 0)) {
      if ((DAT_8053df9c & 0x80) == 0) {
        DAT_8053dfac = DAT_8053dfac | 0x300;
      }
      if ((DAT_8053df9d & 1) == 0) {
        DAT_8053dfac = DAT_8053dfac | 0x3000;
      }
    }
  }
  uVar7 = extraout_f1;
  if (4 < DAT_80540118) {
    uVar7 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004
                         ,s_Local_supported_ACL_packet_types_80393a94,(uint)DAT_8053dfac,in_r6,in_r7
                         ,in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  DAT_8053dfae = 0;
  DAT_8053f260 = 0;
  if ((DAT_8053df99 & 8) != 0) {
    DAT_8053dfae = 1;
    if ((DAT_8053df99 & 0x10) != 0) {
      DAT_8053dfae = 3;
    }
    if ((DAT_8053df99 & 0x20) != 0) {
      DAT_8053dfae = DAT_8053dfae | 4;
    }
  }
  if ((DAT_8053df9b & 0x80) != 0) {
    DAT_8053dfae = DAT_8053dfae | 8;
  }
  if ((DAT_8053df9c & 1) != 0) {
    DAT_8053dfae = DAT_8053dfae | 0x10;
  }
  if ((DAT_8053df9c & 2) != 0) {
    DAT_8053dfae = DAT_8053dfae | 0x20;
  }
  if ((DAT_8053dfae & 0x38) != 0) {
    DAT_8053f260 = 1;
    if ((DAT_8053df9d & 0x20) == 0) {
      DAT_8053dfae = DAT_8053dfae | 0x140;
    }
    else if ((DAT_8053df9d & 0x80) == 0) {
      DAT_8053dfae = DAT_8053dfae | 0x100;
    }
    if ((DAT_8053df9d & 0x40) == 0) {
      DAT_8053dfae = DAT_8053dfae | 0x280;
    }
    else if ((DAT_8053df9d & 0x80) == 0) {
      DAT_8053dfae = DAT_8053dfae | 0x200;
    }
  }
  if (4 < DAT_80540118) {
    uVar7 = FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                         s_Local_supported_SCO_packet_types_80393ac0,(uint)DAT_8053dfae,in_r6,in_r7,
                         in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  if ((DAT_8053df98 & 0x20) == 0) {
    DAT_8053de1c = DAT_8053de1c & 0xfffe;
  }
  else {
    DAT_8053de1c = DAT_8053de1c | 1;
  }
  if ((DAT_8053df98 & 0x40) == 0) {
    DAT_8053de1c = DAT_8053de1c & 0xfffd;
  }
  else {
    DAT_8053de1c = DAT_8053de1c | 2;
  }
  if ((DAT_8053df98 & 0x80) == 0) {
    DAT_8053de1c = DAT_8053de1c & 0xfffb;
  }
  else {
    DAT_8053de1c = DAT_8053de1c | 4;
  }
  if ((DAT_8053df99 & 1) == 0) {
    DAT_8053de1c = DAT_8053de1c & 0xfff7;
  }
  else {
    DAT_8053de1c = DAT_8053de1c | 8;
  }
  FUN_8029b8a4();
  bVar3 = DAT_80540116;
  bVar2 = DAT_80540115;
  uVar6 = (uint)DAT_80540116;
  DAT_80540115 = bVar2;
  DAT_80540116 = bVar3;
  if (uVar6 != 0xff) {
    uVar5 = (uint)DAT_80540115;
    DAT_80540116 = 0xff;
    DAT_80540115 = 0xff;
    if (2 < DAT_80540118) {
      FUN_8028ccb4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                   s_BTM_SetAfhChannels_first___d___d_80393a50,uVar5,0xff,uVar6,0xff,in_r9,in_r10,
                   in_stack_ffffffe8);
    }
    if ((DAT_8053df9d & 8) == 0) {
      if (((DAT_8053df9c & 0x10) == 0) && ((DAT_8053df9d & 0x10) == 0)) goto LAB_80296388;
    }
    if (DAT_80540115 == uVar5) {
      if (DAT_80540116 == uVar6) goto LAB_80296388;
    }
    uVar6 = FUN_802a1ca4(uVar5,uVar6);
    if ((uVar6 & 0xff) != 0) {
      DAT_80540115 = bVar2;
      DAT_80540116 = bVar3;
    }
  }
LAB_80296388:
  if ((DAT_8053df9b & 0x40) != 0) {
    FUN_80297420(1);
  }
  FUN_80297370(1);
  FUN_802972c0(1);
  if (DAT_8053dec0 != (code *)0x0) {
    (*DAT_8053dec0)(0);
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
LAB_802963e4:
  FUN_80255a58();
  return;
}
