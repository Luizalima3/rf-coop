// ===== 80294220 FUN_80294220 =====

void FUN_80294220(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,byte param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_ffffffd8;
  
  uVar10 = FUN_80255a04();
  puVar4 = (undefined *)uVar10;
  if (puVar4 == (undefined *)0x0) {
    puVar5 = &DAT_8054010c;
  }
  else {
    puVar5 = puVar4;
  }
  uVar8 = 0;
  puVar7 = &DAT_8053d98c;
  uVar9 = extraout_f1;
  do {
    if ((*(char *)((int)puVar7 + 0x119) != '\0') &&
       (iVar2 = FUN_802592d8((int)(puVar7 + 4),(int)puVar5,6), iVar2 == 0)) goto LAB_802942a8;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 0x8e;
  } while (uVar8 < 4);
  puVar7 = (ushort *)0x0;
LAB_802942a8:
  if (puVar7 != (ushort *)0x0) {
    DAT_8053df7c = (byte)((ulonglong)uVar10 >> 0x20);
    if ((int)((ulonglong)uVar10 >> 0x20) == 0) {
      DAT_8053df7d = param_11;
      uVar9 = FUN_80004338(0x8053df7e,(uint)puVar5,6);
      *(byte *)(puVar7 + 0x8d) = param_11;
    }
    if (puVar4 != (undefined *)0x0) {
      uVar1 = puVar7[0x87];
      uVar8 = 0;
      puVar6 = &DAT_8053d98c;
      do {
        if ((*(char *)((int)puVar6 + 0x119) != '\0') &&
           (iVar2 = FUN_802592d8((int)(puVar6 + 4),(int)(puVar7 + 4),6), iVar2 == 0))
        goto LAB_80294338;
        uVar8 = uVar8 + 1;
        puVar6 = puVar6 + 0x8e;
      } while (uVar8 < 4);
      puVar6 = (ushort *)0x0;
LAB_80294338:
      if ((puVar6 != (ushort *)0x0) && (puVar6[0x87] = uVar1, *(char *)(puVar6 + 0x8d) == '\0')) {
        FUN_802a1968((uint)*puVar6,(uint)uVar1);
      }
    }
    if ((*(char *)((int)puVar7 + 0x11b) == '\x03') && (bVar3 = FUN_802a0574((uint)*puVar7,1), bVar3)
       ) {
      *(undefined1 *)((int)puVar7 + 0x11b) = 4;
    }
    else {
      if ((puVar7 != (ushort *)0x0) && (*(char *)((int)puVar7 + 0x11b) == '\x05')) {
        *(undefined1 *)((int)puVar7 + 0x11b) = 0;
      }
      if (DAT_8053df84 != (code *)0x0) {
        uVar9 = (*DAT_8053df84)(&DAT_8053df7c);
        DAT_8053df84 = (code *)0x0;
      }
      if (3 < DAT_80540118) {
        FUN_8028cc84(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                     s_Role_Switch_Event__new_role_0x_0_8039384c,(uint)DAT_8053df7d,
                     (uint)DAT_8053df7c,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
    }
  }
  FUN_80255a50();
  return;
}
