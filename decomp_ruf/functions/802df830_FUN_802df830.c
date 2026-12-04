// ===== 802df830 FUN_802df830 =====

void FUN_802df830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  if ((*(char *)(param_9 + 0x6e) != '\0') && (*(char *)(param_9 + 4) != '\0')) {
    FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x28));
    *(undefined1 *)(param_9 + 4) = 0;
  }
  return;
}
