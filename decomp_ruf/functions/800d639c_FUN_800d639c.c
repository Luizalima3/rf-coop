// ===== 800d639c FUN_800d639c =====

undefined4 * FUN_800d639c(undefined4 *param_1)

{
  FUN_800ce4d4(param_1);
  *param_1 = &DAT_80355cd0;
  FUN_800d290c(param_1 + 9);
  param_1[8] = 0;
  param_1[0xf] = 0;
  return param_1;
}
