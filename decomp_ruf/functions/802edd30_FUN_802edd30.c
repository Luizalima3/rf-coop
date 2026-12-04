// ===== 802edd30 FUN_802edd30 =====

undefined4 * FUN_802edd30(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d010;
    if (param_1[6] != 0) {
      FUN_8026d4a0(DAT_80571d40);
    }
    if (param_1[5] != 0) {
      FUN_8026d4a0(DAT_80571d40);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
