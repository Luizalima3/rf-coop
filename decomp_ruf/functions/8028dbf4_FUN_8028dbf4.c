// ===== 8028dbf4 FUN_8028dbf4 =====

void FUN_8028dbf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 unaff_r30;
  byte bVar2;
  
  if (3 < DAT_80571b80) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                 s_bta_dm_disable_timer_cback_803929d8,param_11,param_12,param_13,param_14,param_15,
                 param_16,unaff_r30);
  }
  cVar1 = FUN_8029407c();
  if ((cVar1 == '\0') || (DAT_8053d6f5 != '\0')) {
    DAT_8053d666 = 0;
    (*DAT_8053d644)(1,0);
  }
  else {
    for (bVar2 = 0; bVar2 < DAT_8053d641; bVar2 = bVar2 + 1) {
      FUN_80294bd8((int)(&DAT_8053d5f4 + (uint)bVar2 * 0xb));
    }
  }
  return;
}
