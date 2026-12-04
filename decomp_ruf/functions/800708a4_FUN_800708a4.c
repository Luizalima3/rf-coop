// ===== 800708a4 FUN_800708a4 =====

undefined4 * FUN_800708a4(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80350238;
    (*(code *)PTR_FUN_80350250)();
    FUN_80070b9c((int)param_1,0);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
