// ===== 80043c58 FUN_80043c58 =====

undefined4 FUN_80043c58(uint param_1,undefined4 *param_2)

{
  if ((int)param_1 < 0) {
    *param_2 = 0;
    return 0;
  }
  if (param_1 < 4) {
    *param_2 = &DAT_803bf6e8 + param_1 * 0x255;
    return (&DAT_803bff28)[param_1 * 0x255];
  }
  *param_2 = 0;
  return 0;
}
