// ===== 8010a964 FUN_8010a964 =====

undefined4 * FUN_8010a964(undefined4 *param_1)

{
  undefined *puVar1;
  
  puVar1 = FUN_8004f57c();
  *param_1 = puVar1;
  puVar1 = FUN_8004f588();
  param_1[1] = puVar1;
  FUN_8011ee44(param_1 + 4);
  FUN_8011e660(param_1 + 0x1d);
  FUN_8011f6c4(param_1 + 0x38);
  FUN_8014cdf0(param_1 + 0x650);
  FUN_80162640(param_1 + 0x66e,param_1);
  FUN_80255624((int)(param_1 + 0x68c),FUN_8010ad50,FUN_8010af10,0x2c8,3);
  FUN_801cab74(param_1 + 0x8a4);
  param_1[0x8a8] = 0;
  return param_1;
}
