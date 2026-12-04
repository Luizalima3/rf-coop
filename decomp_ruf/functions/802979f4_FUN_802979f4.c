// ===== 802979f4 FUN_802979f4 =====

undefined4
FUN_802979f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar2;
  undefined4 uVar1;
  undefined4 in_stack_fffffff8;
  
  if (2 < DAT_80540118) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_CancelRemoteDeviceName___80393df4,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  if ((DAT_8053f006 & 1) == 0) {
    uVar1 = 6;
  }
  else {
    bVar2 = FUN_802a06d8(&DAT_8053f000);
    uVar1 = 3;
    if (bVar2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
