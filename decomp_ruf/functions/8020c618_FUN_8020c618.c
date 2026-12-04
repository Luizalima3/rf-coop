// ===== 8020c618 FUN_8020c618 =====

undefined4 * FUN_8020c618(undefined4 *param_1)

{
  FUN_8020b9ec(param_1 + 4);
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}
