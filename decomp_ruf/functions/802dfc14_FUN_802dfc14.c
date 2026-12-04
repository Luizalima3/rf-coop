// ===== 802dfc14 FUN_802dfc14 =====

undefined4 * FUN_802dfc14(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_802df688(param_1,param_2,param_3);
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  *param_1 = &DAT_8039ca00;
  FUN_8022c2b0();
  if (DAT_80571d10 == '\0') {
    FUN_8022d534((undefined4 *)&DAT_805480f0);
    FUN_8022efd4((undefined4 *)&DAT_80571d08);
    DAT_80571d10 = '\x01';
  }
  FUN_8022c2d8();
  return param_1;
}
