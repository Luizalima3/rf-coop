// ===== 802f897c FUN_802f897c =====

undefined4 *
FUN_802f897c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,int param_10)

{
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = &DAT_8039d130;
    if (*(char *)(param_9 + 0x62) != '\0') {
      FUN_80234b88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x53);
      *(undefined1 *)(param_9 + 0x62) = 0;
    }
    FUN_8030149c((int)param_9);
    FUN_80301440((int)param_9,0);
    if (0 < param_10) {
      FUN_80040cd4();
    }
  }
  return param_9;
}
