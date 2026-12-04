// ===== 8024d660 FUN_8024d660 =====

void FUN_8024d660(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 3;
  if (DAT_80571948 != param_1) {
    if (DAT_80571944 == param_1) {
      DAT_80571944 = (undefined4 *)param_1[0xf];
      *(undefined4 *)(param_1[0xf] + 0x38) = 0;
      DAT_8057194c = DAT_80571948;
      return;
    }
    DAT_8057194c = (undefined4 *)param_1[0xe];
    *(undefined4 *)(param_1[0xf] + 0x38) = param_1[0xe];
    *(undefined4 *)(param_1[0xe] + 0x3c) = param_1[0xf];
    return;
  }
  DAT_80571948 = (undefined4 *)param_1[0xe];
  if (DAT_80571948 == (undefined4 *)0x0) {
    DAT_8057194c = (undefined4 *)0x0;
    DAT_80571944 = (undefined4 *)0x0;
    DAT_80571948 = (undefined4 *)0x0;
    return;
  }
  *(undefined4 *)(param_1[0xe] + 0x3c) = 0;
  return;
}
