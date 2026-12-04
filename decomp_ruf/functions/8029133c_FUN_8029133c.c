// ===== 8029133c FUN_8029133c =====

void FUN_8029133c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,byte *param_10,undefined4 param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  uint extraout_r4;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  if (4 < DAT_80571b80) {
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_bta_hh_sdp_cmpl__status_0x_2X_80392c40,(uint)*param_10,param_12,param_13,param_14
                 ,param_15,param_16,in_stack_ffffffe8);
  }
  uVar2 = 8;
  FUN_8000443c((int)(auStackY_1c + 4),0,8);
  uVar5 = FUN_8028d2a4(auStackY_1c + 4,(undefined1 *)(param_9 + 8));
  uVar4 = (uint)*param_10;
  if (uVar4 == 0) {
    if (*(char *)(param_9 + 0x19) == '\0') {
      uVar1 = (uint)*(byte *)(param_9 + 0x14);
      FUN_802a330c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570e28,uVar1
                  );
      uVar4 = FUN_802a30c8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint)*(byte *)(param_9 + 0x16),uVar1,uVar2,param_12,param_13,param_14,
                           param_15,param_16);
      uVar3 = uVar4 & 0xff;
      if (uVar3 != 0) {
        if (4 < DAT_80571b80) {
          uVar5 = FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                               s_bta_hh_sdp_cmpl__HID_HostOpenDev_80392c60,uVar3,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffe8);
          uVar1 = extraout_r4;
        }
        FUN_802a3000(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)*(byte *)(param_9 + 0x16),uVar1,uVar3,param_12,param_13,param_14,param_15
                     ,param_16);
      }
    }
    else {
      FUN_80292870(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x170b,0,
                   param_12,param_13,param_14,param_15,param_16);
    }
  }
  if ((uVar4 & 0xff) != 0) {
    uVar5 = (*DAT_8053d94c)(2,auStackY_1c + 4);
    uVar4 = 0;
    uVar5 = FUN_80292870(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         0x1701,0,param_12,param_13,param_14,param_15,param_16);
    uVar6 = extraout_f1;
    if ((*(char *)(param_9 + 0x15) == '\0') && (*(char *)(param_9 + 0x19) == '\0')) {
      uVar5 = FUN_80292f00(param_9);
      uVar6 = extraout_f1_00;
    }
    FUN_80293090(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,uVar4,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return;
}
