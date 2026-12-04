// ===== 80298250 FUN_80298250 =====

void FUN_80298250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  code *pcVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  undefined1 *puVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  pcVar1 = DAT_8053f010;
  if (DAT_8053f19d == '\0') {
    if (DAT_8053f19c == '\x01') {
      if (*param_9 == 0) {
        iVar2 = 0;
      }
      else {
        if (1 < DAT_80540118) {
          param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0xd0001,s_BTM_Warning__Set_Event_Filter_Fa_80393e48,(uint)*param_9,
                                 param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
        }
        iVar2 = 10;
      }
      if (DAT_8053f19f == '\0') {
        DAT_8053f19c = '\0';
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(auStackY_1c + 4);
        }
      }
      else if (iVar2 == 0) {
        if (DAT_8053f19f == '\x01') {
          cVar4 = FUN_8029816c();
          if (cVar4 == '\x01') {
            DAT_8053f19f = '\x02';
          }
          else {
            DAT_8053f19c = '\0';
            FUN_802986e8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,10);
          }
        }
        else {
          DAT_8053f19f = '\x03';
          DAT_8053f19c = '\0';
          bVar3 = 0xc;
          if (DAT_8053f18e < 0xd) {
            bVar3 = DAT_8053f18e;
          }
          puVar6 = &DAT_80577370;
          if ((DAT_8053f1a0 & 1) != 0) {
            puVar6 = &DAT_80577374;
          }
          DAT_8053f18e = bVar3;
          if ((DAT_8053f1a0 & 4) == 0) {
            if (DAT_8053f034 != (int *)0x0) {
              param_1 = FUN_8028a35c((int)DAT_8053f034);
              DAT_8053f034 = (int *)0x0;
            }
            DAT_8053f038 = 0;
            DAT_8053f03a = 0;
            DAT_8053f034 = FUN_8028a0d4(0x708);
            if (DAT_8053f034 != (int *)0x0) {
              DAT_8053f03a = 0x96;
              FUN_8000443c((int)DAT_8053f034,0,0x708);
            }
            bVar5 = FUN_8029fb2c(puVar6,DAT_8053f18d,0);
            if (!bVar5) {
              FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3);
            }
          }
          else {
            cVar4 = FUN_8029fc34((uint)DAT_8053f19a,(uint)DAT_8053f198,puVar6,DAT_8053f18d,bVar3);
            if (cVar4 == '\0') {
              FUN_802986e8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3)
              ;
            }
          }
        }
      }
      else {
        FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,10);
        DAT_8053f19c = '\0';
        DAT_8053f1a0 = 0;
        DAT_8053f19f = '\0';
      }
    }
  }
  else {
    DAT_8053f19d = DAT_8053f19d + -1;
  }
  return;
}
