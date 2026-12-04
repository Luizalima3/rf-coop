// ===== 802b48d8 FUN_802b48d8 =====

void FUN_802b48d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar2;
  uint uVar1;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar15;
  undefined4 in_stack_ffffffe8;
  
  FUN_8000443c(-0x7fabe9e0,0,0x4634);
  uVar13 = 0xf0;
  DAT_80541624 = 0x100;
  DAT_80541622 = 1;
  uVar3 = 0;
  uVar5 = 0;
  DAT_80541640 = 1;
  uVar7 = 1;
  uVar9 = 0;
  uVar11 = 0;
  DAT_80541642 = 0xffff;
  DAT_80545c4c = 0xf0;
  DAT_80545c4e = 0x15;
  cVar2 = FUN_8029a7c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                       s_Service_Discovery_80397b18,0,0,(undefined *)0x1,(undefined *)0x0,
                       (undefined *)0x0);
  if (cVar2 == '\0') {
    if (DAT_80545c50 != '\0') {
      FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                   s_Security_Registration_Server_fai_80397b2c,uVar3,uVar5,uVar7,uVar9,uVar11,uVar13
                   ,in_stack_ffffffe8);
    }
  }
  else {
    uVar3 = 0;
    uVar5 = 0;
    uVar7 = 1;
    uVar9 = 0;
    uVar11 = 0;
    cVar2 = FUN_8029a7c8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                         s_Service_Discovery_80397b18,0,0,(undefined *)0x1,(undefined *)0x0,
                         (undefined *)0x0);
    if (cVar2 == '\0') {
      if (DAT_80545c50 != '\0') {
        FUN_8028cc54(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                     s_Security_Registration_for_Client_80397b50,uVar3,uVar5,uVar7,uVar9,uVar11,
                     uVar13,in_stack_ffffffe8);
      }
    }
    else {
      pcVar14 = FUN_802b4b3c;
      pcVar12 = FUN_802b4ccc;
      pcVar10 = FUN_802b4e08;
      pcVar8 = FUN_802b4f84;
      pcVar6 = FUN_802b5300;
      pcVar4 = FUN_802b507c;
      DAT_80545c50 = '\0';
      DAT_80545c24 = FUN_802b4a78;
      DAT_80545c28 = FUN_802b4b3c;
      DAT_80545c2c = 0;
      DAT_80545c30 = FUN_802b4ccc;
      DAT_80545c34 = FUN_802b4e08;
      DAT_80545c38 = FUN_802b4f84;
      DAT_80545c3c = FUN_802b5300;
      DAT_80545c40 = 0;
      DAT_80545c44 = FUN_802b507c;
      DAT_80545c48 = 0;
      uVar15 = extraout_f1_00;
      uVar1 = FUN_802a5574(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           &DAT_80545c24,FUN_802b507c,FUN_802b5300,FUN_802b4f84,FUN_802b4e08,
                           FUN_802b4ccc,FUN_802b4b3c);
      if (((uVar1 & 0xff) == 0) && (DAT_80545c50 != '\0')) {
        FUN_8028cc54(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                     s_SDP_Registration_failed_80397b78,pcVar4,pcVar6,pcVar8,pcVar10,pcVar12,pcVar14
                     ,in_stack_ffffffe8);
      }
    }
  }
  return;
}
