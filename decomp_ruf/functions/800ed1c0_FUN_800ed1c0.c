// ===== 800ed1c0 FUN_800ed1c0 =====

undefined4 * FUN_800ed1c0(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800efd28(param_1);
  fVar1 = FLOAT_80573aa0;
  *param_1 = &DAT_8035ba80;
  param_1[6] = fVar1;
  param_1[5] = fVar1;
  param_1[4] = fVar1;
  FUN_800f7080();
  FUN_800eef48(param_1 + 8);
  param_1[3] = 0;
  return param_1;
}
