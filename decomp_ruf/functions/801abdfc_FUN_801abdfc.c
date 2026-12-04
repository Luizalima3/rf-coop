// ===== 801abdfc FUN_801abdfc =====

undefined4 * FUN_801abdfc(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &DAT_80371d70;
  iVar1 = FUN_801c38ac(param_1);
  param_1[1] = iVar1;
  *param_1 = &DAT_80371d50;
  FUN_8006f1b4(param_1 + 2);
  param_1[0x3c] = 0;
  param_1[2] = &DAT_80350198;
  return param_1;
}
