// ===== 8030ecec FUN_8030ecec =====

undefined4 *
FUN_8030ecec(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_802f5da8(param_1,param_3,param_4);
  *param_1 = &DAT_8039d710;
  FUN_8030f534(param_1 + 0x40);
  param_1[0x8e] = param_2;
  param_1[0x8d] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  return param_1;
}
