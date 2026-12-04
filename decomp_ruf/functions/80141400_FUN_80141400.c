// ===== 80141400 FUN_80141400 =====

undefined4 * FUN_80141400(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_800efd28(param_1);
  puVar1 = param_1 + 3;
  *param_1 = &DAT_803643a0;
  do {
    FUN_80141f9c(puVar1);
    puVar1 = puVar1 + 8;
  } while (puVar1 < param_1 + 0x43);
  param_1[0x43] = FLOAT_80574450;
  return param_1;
}
