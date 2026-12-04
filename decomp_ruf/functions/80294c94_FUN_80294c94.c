// ===== 80294c94 FUN_80294c94 =====

void FUN_80294c94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  ushort *puVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  ushort auStack_34 [4];
  undefined1 local_2c;
  
  iVar1 = FUN_80255a00();
  puVar5 = &DAT_8053d98c;
  if (iVar1 == 0) {
    uVar6 = 0;
    uVar7 = extraout_f1;
    do {
      if (((*(char *)((int)puVar5 + 0x119) != '\0') && (puVar5[2] != 0)) &&
         (uVar4 = FUN_80298dbc((int)(puVar5 + 4),auStackY_3c + 4), (uVar4 & 0xff) == 0)) {
        if ((char)((uint)in_stack_ffffffc8 >> 0x18) == '\x02') {
          if (4 < DAT_80540118) {
            FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                         s_btm_last_SCO_removed__unsniffing_803939ec,(uint)*puVar5,in_r6,in_r7,in_r8
                         ,in_r9,in_r10,in_stack_ffffffc8);
          }
          local_2c = 0;
          uVar7 = FUN_80298bec(0x80,puVar5 + 4,auStack_34);
        }
        else {
          if (4 < DAT_80540118) {
            in_r6 = (uint)puVar5[1];
            uVar7 = FUN_8028cc84(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0xd0004,s_btm_last_SCO_removed__hci_hdl_0x_80393a1c,(uint)*puVar5,
                                 in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
          }
          uVar4 = (puVar5[2] & DAT_8053dfac) & 0xcc18;
          if (2 < DAT_8053df8e) {
            uVar4 = uVar4 | (puVar5[2] | DAT_8053dfac) & 0x3306;
          }
          if (3 < DAT_80540118) {
            uVar7 = FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0xd0003,s_SetPacketType_Mask__>_0x_04x_80393670,uVar4,in_r6,in_r7,
                                 in_r8,in_r9,in_r10,in_stack_ffffffc8);
          }
          bVar3 = FUN_802a0468((uint)*puVar5,uVar4);
          if (bVar3) {
            puVar5[1] = (ushort)uVar4;
          }
          puVar5[2] = 0;
        }
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x8e;
    } while (uVar6 < 4);
  }
  else {
    uVar6 = 0;
    uVar7 = extraout_f1;
    do {
      if (*(char *)((int)puVar5 + 0x119) != '\0') {
        if (4 < DAT_80540118) {
          uVar7 = FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004
                               ,s_btm_BEFORE_SCO_setting_to_1_slot_803939bc,(uint)*puVar5,in_r6,
                               in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
        }
        uVar4 = 0x18;
        puVar5[2] = puVar5[1];
        if (2 < DAT_8053df8e) {
          uVar4 = 0x3318;
        }
        uVar2 = uVar4 & DAT_8053dfac & 0xcc18;
        if (2 < DAT_8053df8e) {
          uVar2 = uVar2 | (uVar4 | DAT_8053dfac) & 0x3306;
        }
        if (3 < DAT_80540118) {
          uVar7 = FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                               ,s_SetPacketType_Mask__>_0x_04x_80393670,uVar2,in_r6,in_r7,in_r8,
                               in_r9,in_r10,in_stack_ffffffc8);
        }
        bVar3 = FUN_802a0468((uint)*puVar5,uVar2);
        if (bVar3) {
          puVar5[1] = (ushort)uVar2;
        }
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x8e;
    } while (uVar6 < 4);
  }
  FUN_80255a4c();
  return;
}
