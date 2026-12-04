// ===== 8029c8b4 FUN_8029c8b4 =====

void FUN_8029c8b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  byte *pbVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar6 = FUN_80255a0c();
  pbVar1 = (byte *)((ulonglong)uVar6 >> 0x20);
  uVar3 = (uint)uVar6;
  uVar6 = extraout_f1;
  puVar2 = FUN_80295360((int)pbVar1);
  if ((puVar2 != (undefined *)0x0) ||
     (puVar2 = FUN_80295188(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar1),
     puVar2 != (undefined *)0x0)) {
    if (3 < DAT_80540118) {
      param_12 = (uint)pbVar1[1];
      param_13 = (uint)pbVar1[2];
      param_14 = (uint)pbVar1[3];
      param_15 = (uint)pbVar1[4];
      param_16 = (uint)pbVar1[5];
      uVar6 = FUN_8028cce4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_btm_sec_link_key_notification___B_803948e8,(uint)*pbVar1,param_12,
                           param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    if (3 < DAT_80540118) {
      FUN_8028cc6c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_TYPE___d_8039492c,param_11,param_12,param_13,param_14,param_15,param_16,
                   in_stack_ffffffe8);
    }
    if (DAT_8053df8e == '\0') {
      puVar2[0x83] = 0xff;
    }
    else {
      puVar2[0x83] = (char)param_11;
    }
    puVar2[0x76] = puVar2[0x76] | 0x10;
    FUN_80004338((uint)(puVar2 + 0x25),uVar3,0x10);
    if (((puVar2[0x76] & 8) == 0) || (((puVar2[0x81] & 0x40) != 0 && (puVar2[0x85] == '\0')))) {
      puVar2[0x82] = 1;
    }
    else {
      if (DAT_8053f26c != (code *)0x0) {
        (*DAT_8053f26c)(pbVar1,puVar2 + 0x22,puVar2 + 0x35,uVar3,puVar2[0x83]);
      }
      iVar4 = 0;
      puVar5 = &DAT_8053d958;
      do {
        if (*(code **)(puVar5 + 0x1924) != (code *)0x0) {
          (**(code **)(puVar5 + 0x1924))(pbVar1,puVar2 + 0x22,puVar2 + 0x35,uVar3,puVar2[0x83]);
        }
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (iVar4 < 2);
    }
  }
  FUN_80255a58();
  return;
}
