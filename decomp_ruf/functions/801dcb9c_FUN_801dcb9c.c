// ===== 801dcb9c FUN_801dcb9c =====

undefined4 * FUN_801dcb9c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  do {
    FUN_801dca1c(puVar1);
    puVar1 = puVar1 + 5;
  } while (puVar1 < param_1 + 0x280);
  iVar2 = 0;
  puVar1 = param_1;
  do {
    FUN_801dca64(puVar1);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 5;
  } while (iVar2 < 0x80);
  return param_1;
}
