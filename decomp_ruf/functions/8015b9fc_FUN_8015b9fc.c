// ===== 8015b9fc FUN_8015b9fc =====

undefined4 * FUN_8015b9fc(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  do {
    FUN_8015aa9c(puVar1);
    puVar1 = puVar1 + 9;
  } while (puVar1 < param_1 + 0x5a);
  FUN_8015ba5c(param_1);
  return param_1;
}
