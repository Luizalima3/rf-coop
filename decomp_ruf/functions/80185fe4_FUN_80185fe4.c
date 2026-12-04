// ===== 80185fe4 FUN_80185fe4 =====

undefined4 * FUN_80185fe4(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_8036f508;
  FUN_8006f1b4(param_1 + 0x49);
  param_1[0x49] = &DAT_80350198;
  param_1[0x82] = &DAT_8036547c;
  FUN_80255624((int)(param_1 + 0xab),&LAB_80148c14,FUN_80147948,0x3c,0x14);
  param_1[0x1ff] = &DAT_80365488;
  param_1[0x48] = 9;
  param_1[0x20b] = 0x107c;
  param_1[0x20c] = 0xffffffff;
  return param_1;
}
