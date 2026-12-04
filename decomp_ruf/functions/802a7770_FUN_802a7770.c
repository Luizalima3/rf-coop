// ===== 802a7770 FUN_802a7770 =====

undefined4
FUN_802a7770(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,uint param_10,uint param_11,uint param_12,undefined4 param_13,uint param_14,
            uint param_15,undefined4 param_16)

{
  char *pcVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  ushort auStackY_2c [2];
  undefined4 in_stack_ffffffd8;
  
  uVar4 = 6;
  uVar9 = FUN_80004338((uint)(auStackY_2c + 2),param_11,6);
  pcVar1 = FUN_802a99ac((int)(auStackY_2c + 2));
  if (pcVar1 == (char *)0x0) {
    uVar2 = FUN_8029c1fc(param_10);
    if (((uVar2 & 0xff) == 0) && (1 < DAT_80540a20)) {
      FUN_8028cc54(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP_got_conn_comp_for_unknown_B_803965c0,uVar4,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffd8);
    }
    uVar4 = 0;
  }
  else {
    iVar5 = *(int *)(pcVar1 + 4);
    if (iVar5 == 3) {
      *(short *)(pcVar1 + 0x28) = (short)param_10;
      if ((param_9 & 0xff) == 0) {
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\x04';
        puVar3 = FUN_80295360(param_11);
        if (puVar3 == (undefined *)0x0) {
          uVar2 = (uint)(byte)pcVar1[0x30];
          puVar6 = (undefined *)0x0;
          uVar9 = FUN_80293210(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               auStackY_2c + 2,0,0,param_10,uVar2,param_14,param_15,param_16);
          uVar4 = extraout_r4_00;
        }
        else {
          uVar2 = (uint)(byte)pcVar1[0x30];
          puVar6 = puVar3 + 0x35;
          uVar9 = FUN_80293210(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               auStackY_2c + 2,puVar3 + 0x22,(uint)puVar6,param_10,uVar2,param_14,
                               param_15,param_16);
          uVar4 = extraout_r4;
        }
        FUN_802a96ac(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,uVar4,puVar6,
                     param_10,uVar2,param_14,param_15,param_16);
        uVar9 = FUN_8028d290((int *)(pcVar1 + 0x10));
        for (pcVar7 = *(char **)(pcVar1 + 8); pcVar7 != (char *)0x0; pcVar7 = *(char **)(pcVar7 + 8)
            ) {
          uVar9 = FUN_802a6140(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar7,
                               0,auStackY_2c + 2,param_10,uVar2,param_14,param_15,param_16);
        }
        if (*(int *)(pcVar1 + 0x54) == 0) {
          if (*(int *)(pcVar1 + 8) == 0) {
            FUN_8028d220((int *)(pcVar1 + 0x10),2,0x3c);
          }
        }
        else {
          FUN_802aa828(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar1,0,0
                       ,param_10,uVar2,param_14,param_15,param_16);
          FUN_8028d220((int *)(pcVar1 + 0x10),2,0x1e);
        }
      }
      else if (((param_9 & 0xff) == 9) && (uVar2 = FUN_802ab5b4(), (uVar2 & 0xff) != 0)) {
        pcVar1[4] = '\0';
        pcVar1[5] = '\0';
        pcVar1[6] = '\0';
        pcVar1[7] = '\x01';
        pcVar1[0x28] = -1;
        pcVar1[0x29] = -1;
      }
      else {
        pcVar7 = *(char **)(pcVar1 + 8);
        while (pcVar7 != (char *)0x0) {
          pcVar8 = *(char **)(pcVar7 + 8);
          uVar9 = FUN_802a6140(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar7,
                               1,auStackY_2c + 2,param_12,param_13,param_14,param_15,param_16);
          pcVar7 = pcVar8;
        }
        FUN_802a98ac(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1);
      }
      uVar4 = 1;
    }
    else {
      if (DAT_80540a20 != 0) {
        param_12 = param_9;
        uVar9 = FUN_8028cc84(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                             s_L2CAP_got_conn_comp_in_bad_state_803965e8,iVar5,param_9,param_13,
                             param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (param_9 != 0) {
        FUN_802a7a5c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)*(ushort *)(pcVar1 + 0x28),(char)param_9,iVar5,param_12,param_13,param_14
                     ,param_15,param_16);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}
