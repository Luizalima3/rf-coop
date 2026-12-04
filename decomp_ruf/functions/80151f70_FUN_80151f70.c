// ===== 80151f70 FUN_80151f70 =====

undefined4 * FUN_80151f70(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803688b0;
  param_1[0x5a5] = 0x25;
  param_1[0x5a6] = 1;
  param_1[0x5a4] = &DAT_80368aac;
  FUN_80255624((int)(param_1 + 0x5a8),FUN_8015259c,FUN_801528f8,0x1f0,2);
  param_1[0x6a0] = 0;
  return param_1;
}
