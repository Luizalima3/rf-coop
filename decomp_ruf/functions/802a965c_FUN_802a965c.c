// ===== 802a965c FUN_802a965c =====

void FUN_802a965c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_9 + 0x14);
  if (uVar1 == 4) {
    FUN_802a96ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,param_11
                 ,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (3 < uVar1) {
    if (uVar1 == 0x49) {
      return;
    }
    return;
  }
  if (uVar1 == 2) {
    FUN_802a7b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined1 **)(param_9 + 0x10),param_10,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    return;
  }
  if (uVar1 < 2) {
    return;
  }
  FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(char **)(param_9 + 0x10),0x1e,(ushort *)0x0,param_12,param_13,param_14,param_15,
               param_16);
  return;
}
