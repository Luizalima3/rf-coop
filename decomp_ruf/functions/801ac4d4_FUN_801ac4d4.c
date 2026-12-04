// ===== 801ac4d4 FUN_801ac4d4 =====

undefined4 * FUN_801ac4d4(undefined4 *param_1)

{
  FUN_801c2634(param_1);
  *param_1 = &DAT_80371f68;
  param_1[0x3c6] = 0x130;
  param_1[0x3c7] = 0;
  FUN_801c1f68(param_1 + 0x3c8);
  FUN_801ae350(param_1 + 0x3dc);
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  FUN_801c3608((int)(param_1 + 0x33f),DAT_804db660);
  return param_1;
}
