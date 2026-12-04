// ===== 803079d0 FUN_803079d0 =====

undefined4 * FUN_803079d0(undefined4 *param_1)

{
  FUN_802f5938(param_1);
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  *param_1 = &DAT_8039d618;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = &DAT_8039d63c;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  param_1[0x5c] = &DAT_8039d678;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = param_1 + 0x65;
  param_1[0x66] = param_1 + 0x65;
  param_1[0x67] = 0;
  FUN_80255624((int)(param_1 + 0x68),&LAB_8030a130,FUN_80307b20,0x34,0x20);
  param_1[0x209] = 0;
  if (DAT_80571dd0 == '\0') {
    FUN_8022d534((undefined4 *)&DAT_80563da0);
    DAT_80571dd0 = '\x01';
  }
  FUN_802faa98(param_1 + 0x67,(int)(param_1 + 0x68),0x680,0x34);
  return param_1;
}
