// ===== 802ca968 FUN_802ca968 =====

undefined4 * FUN_802ca968(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_PTR_80399a70;
    if (param_1[6] != 0) {
      FUN_8026d4a0(DAT_805474e0);
    }
    if (param_1[5] != 0) {
      FUN_8026d4a0(DAT_805474e0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
