// ===== 801aa478 FUN_801aa478 =====

undefined4 * FUN_801aa478(undefined4 *param_1)

{
  FUN_801c2634(param_1);
  *param_1 = &DAT_80371aac;
  FUN_80255624((int)(param_1 + 0x3c6),FUN_801c19b4,FUN_801c1a00,0xfc,0x20);
  FUN_80255624((int)(param_1 + 0xba6),FUN_801c15a0,FUN_801aa558,0x100,0x10);
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  FUN_801c3600((int)(param_1 + 0x33f),DAT_804db660);
  param_1[0xfa6] = 0;
  return param_1;
}
