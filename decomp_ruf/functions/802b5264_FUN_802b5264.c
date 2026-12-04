// ===== 802b5264 FUN_802b5264 =====

void FUN_802b5264(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 unaff_r30;
  
  puVar2 = &DAT_80541620;
  uVar1 = param_10;
  if (3 < DAT_80545c50) {
    puVar2 = (undefined *)(uint)*(ushort *)(param_9 + 0x22);
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003,
                           s_SDP___disconnect_CID__0x_x_80397cd4,puVar2,param_12,param_13,param_14,
                           param_15,param_16,unaff_r30);
    uVar1 = extraout_r4;
  }
  if (*param_9 == '\x01') {
    if (*(code **)(param_9 + 0x414) != (code *)0x0) {
      (**(code **)(param_9 + 0x414))(param_10);
    }
    FUN_802b6258(param_9);
  }
  else {
    FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(ushort *)(param_9 + 0x22),uVar1,puVar2,param_12,param_13,param_14,param_15,
                 param_16);
    *(short *)(param_9 + 0x472) = (short)param_10;
  }
  return;
}
