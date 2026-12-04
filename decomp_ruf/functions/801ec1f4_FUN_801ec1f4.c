// ===== 801ec1f4 FUN_801ec1f4 =====

undefined4 * FUN_801ec1f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[0x19] = &DAT_803760fc;
  param_1[0x18] = param_3;
  FUN_801ec2d4();
  return param_1;
}
