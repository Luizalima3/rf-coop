// ===== 801cb4e0 FUN_801cb4e0 =====

undefined4 FUN_801cb4e0(undefined4 param_1,int param_2)

{
  if (param_2 - 0x19U < 2) {
    return 0xdcf;
  }
  if (param_2 < 0x2e) {
    return 0xffffffff;
  }
  if (param_2 < 0x35) {
    return 0xdd0;
  }
  return 0xffffffff;
}
