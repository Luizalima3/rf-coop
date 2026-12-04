// ===== 8028d630 FUN_8028d630 =====

void FUN_8028d630(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ushort *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  uint uVar2;
  undefined4 unaff_r30;
  
  cVar1 = '\x01';
  if (3 < DAT_80571b80) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x503,
                           s_BTA_got_event_0x_x_803929a0,(uint)*param_9,param_12,param_13,param_14,
                           param_15,param_16,unaff_r30);
  }
  uVar2 = (int)(uint)*param_9 >> 8;
  if (DAT_8053d536 != '\0') {
    if (*param_9 == 0x101) {
      FUN_8028fd00();
    }
    FUN_8028a35c((int)param_9);
    return;
  }
  if ((uVar2 < 0x1a) && ((undefined4 *)(&DAT_8053d4b8)[uVar2] != (undefined4 *)0x0)) {
    cVar1 = (**(code **)(&DAT_8053d4b8)[uVar2])(param_9);
  }
  else if (1 < DAT_80571b80) {
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x501,
                 s_BTA_got_unregistered_event_id__d_803929b4,uVar2,param_12,param_13,param_14,
                 param_15,param_16,unaff_r30);
  }
  if (cVar1 != '\0') {
    FUN_8028a35c((int)param_9);
  }
  return;
}
