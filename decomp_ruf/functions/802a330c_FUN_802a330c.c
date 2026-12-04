// ===== 802a330c FUN_802a330c =====

undefined4
FUN_802a330c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10)

{
  char cVar2;
  undefined4 uVar1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0x20;
  uVar4 = 0x11;
  uVar5 = 6;
  uVar6 = 1;
  uVar1 = param_10;
  cVar2 = FUN_8029a7c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_9,
                       0x20,param_10,(undefined *)0x11,(undefined *)0x6,(undefined *)0x1);
  if (cVar2 == '\0') {
    if (DAT_80540a19 != '\0') {
      FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                   s_Security_Registration_1_failed_80395104,uVar3,uVar1,uVar4,uVar5,uVar6,in_r10,
                   in_stack_ffffffe8);
    }
    uVar1 = 3;
  }
  else {
    uVar1 = 0x20;
    uVar3 = 0x11;
    uVar4 = 6;
    uVar5 = 1;
    cVar2 = FUN_8029a7c8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                         param_9,0x20,param_10,(undefined *)0x11,(undefined *)0x6,(undefined *)0x1);
    if (cVar2 == '\0') {
      if (DAT_80540a19 != '\0') {
        FUN_8028cc54(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000
                     ,s_Security_Registration_2_failed_80395124,uVar1,param_10,uVar3,uVar4,uVar5,
                     in_r10,in_stack_ffffffe8);
      }
      uVar1 = 3;
    }
    else {
      uVar1 = 0x21;
      uVar3 = 0;
      uVar4 = 0x11;
      uVar5 = 6;
      uVar6 = 2;
      cVar2 = FUN_8029a7c8(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                           param_9,0x21,0,(undefined *)0x11,(undefined *)0x6,(undefined *)0x2);
      if (cVar2 == '\0') {
        if (DAT_80540a19 != '\0') {
          FUN_8028cc54(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       0x1e0000,s_Security_Registration_3_failed_80395144,uVar1,uVar3,uVar4,uVar5,
                       uVar6,in_r10,in_stack_ffffffe8);
        }
        uVar1 = 3;
      }
      else {
        uVar1 = 0x21;
        uVar3 = 0;
        uVar4 = 0x11;
        uVar5 = 6;
        uVar6 = 2;
        cVar2 = FUN_8029a7c8(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             1,param_9,0x21,0,(undefined *)0x11,(undefined *)0x6,(undefined *)0x2);
        if (cVar2 == '\0') {
          if (DAT_80540a19 != '\0') {
            FUN_8028cc54(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         0x1e0000,s_Security_Registration_4_failed_80395164,uVar1,uVar3,uVar4,uVar5,
                         uVar6,in_r10,in_stack_ffffffe8);
          }
          uVar1 = 3;
        }
        else {
          uVar1 = 0x22;
          uVar3 = 0;
          uVar4 = 0x13;
          uVar5 = 6;
          uVar6 = 0;
          cVar2 = FUN_8029a7c8(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,1,param_9,0x22,0,(undefined *)0x13,(undefined *)0x6,
                               (undefined *)0x0);
          if (cVar2 == '\0') {
            if (DAT_80540a19 != '\0') {
              FUN_8028cc54(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           0x1e0000,s_Security_Registration_5_failed_80395184,uVar1,uVar3,uVar4,
                           uVar5,uVar6,in_r10,in_stack_ffffffe8);
            }
            uVar1 = 3;
          }
          else {
            uVar1 = 0x22;
            uVar3 = 0;
            uVar4 = 0x13;
            uVar5 = 6;
            uVar6 = 0;
            cVar2 = FUN_8029a7c8(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,0,param_9,0x22,0,(undefined *)0x13,(undefined *)0x6,
                                 (undefined *)0x0);
            if (cVar2 == '\0') {
              if (DAT_80540a19 != '\0') {
                FUN_8028cc54(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x1e0000,s_Security_Registration_6_failed_803951a4,uVar1,uVar3,uVar4,
                             uVar5,uVar6,in_r10,in_stack_ffffffe8);
              }
              uVar1 = 3;
            }
            else {
              uVar1 = 0;
            }
          }
        }
      }
    }
  }
  return uVar1;
}
