// ===== 801ec028 FUN_801ec028 =====

undefined4 * FUN_801ec028(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[3] = &DAT_803760f0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)FUN_801ed134(0x68);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar1,param_2,param_3);
  }
  *param_1 = puVar1;
  return param_1;
}
