// ===== 80259020 FUN_80259020 =====

undefined4 FUN_80259020(undefined1 *param_1,undefined1 param_2)

{
  if (param_1 == (undefined1 *)0x0) {
    return 0;
  }
  *param_1 = param_2;
  return 1;
}
