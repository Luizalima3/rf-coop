// ===== 802dfac8 FUN_802dfac8 =====

uint FUN_802dfac8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11)

{
  uint uVar1;
  
  *(undefined4 *)(param_9 + 0x1c) = param_10;
  *(undefined4 *)(param_9 + 0x20) = param_11;
  uVar1 = FUN_802392b8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x28),&LAB_802df5a4);
  if (uVar1 != 0) {
    *(undefined1 *)(param_9 + 0x24) = 1;
  }
  return (-uVar1 | uVar1) >> 0x1f;
}
