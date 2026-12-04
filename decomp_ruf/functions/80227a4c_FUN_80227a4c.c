// ===== 80227a4c FUN_80227a4c =====

void FUN_80227a4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_80225134();
  uVar3 = FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_Machine_check_received_80379590,(int)uVar4,param_11,param_12,param_13,
                       param_14,param_15,param_16,param_9);
  uVar2 = *(undefined4 *)(param_10 + 0x19c);
  uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_HID2___0x_x_SRR1___0x_x_803795a8,(int)(uVar4 >> 0x20),uVar2,param_12,
                       param_13,param_14,param_15,param_16,param_9);
  if (((uVar4 & 0xf0000000000000) == 0) ||
     (uVar1 = extraout_r4, (*(uint *)(param_10 + 0x19c) & 0x200000) == 0)) {
    uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_Machine_check_was_not_DMA_locked_803795c8,extraout_r4,uVar2,param_12,
                         param_13,param_14,param_15,param_16,param_9);
    FUN_80228228(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                 extraout_r4_00,uVar2,param_12,param_13,param_14,param_15,param_16);
    uVar3 = FUN_802250a8();
    uVar1 = extraout_r4_01;
  }
  uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_DMAErrorHandler____An_error_occu_803795f8,uVar1,uVar2,param_12,param_13,
                       param_14,param_15,param_16,param_9);
  uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_The_following_errors_have_been_d_80379634,extraout_r4_02,uVar2,param_12,
                       param_13,param_14,param_15,param_16,param_9);
  uVar1 = extraout_r4_03;
  if ((uVar4 & 0x80000000000000) != 0) {
    uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s___Requested_a_locked_cache_tag_t_8037966c,extraout_r4_03,uVar2,param_12,
                         param_13,param_14,param_15,param_16,param_9);
    uVar1 = extraout_r4_04;
  }
  if ((uVar4 & 0x40000000000000) != 0) {
    uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s___DMA_attempted_to_access_normal_803796ac,uVar1,uVar2,param_12,param_13,
                         param_14,param_15,param_16,param_9);
    uVar1 = extraout_r4_05;
  }
  if ((uVar4 & 0x20000000000000) != 0) {
    uVar3 = FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s___DMA_missed_in_data_cache_803796d8,uVar1,uVar2,param_12,param_13,
                         param_14,param_15,param_16,param_9);
    uVar1 = extraout_r4_06;
  }
  if ((uVar4 & 0x10000000000000) != 0) {
    FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s___DMA_queue_overflowed_803796f8,uVar1,uVar2,param_12,param_13,param_14,param_15,
                 param_16,param_9);
  }
  FUN_8022513c();
  return;
}
