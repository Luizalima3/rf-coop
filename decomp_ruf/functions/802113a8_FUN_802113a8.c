// ===== 802113a8 FUN_802113a8 =====

undefined4 * FUN_802113a8(undefined4 *param_1)

{
  FUN_8007021c(param_1);
  *param_1 = &DAT_80378698;
  FUN_80051438(param_1 + 0x2b);
  param_1[0x3d] = 0;
  return param_1;
}
