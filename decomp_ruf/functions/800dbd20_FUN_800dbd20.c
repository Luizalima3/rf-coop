// ===== 800dbd20 FUN_800dbd20 =====

void FUN_800dbd20(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 3;
  uVar1 = 0;
  *param_1 = FLOAT_80573a10;
  do {
    FUN_8007ae84(puVar2);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar1 < 2);
  param_1[2] = 0;
  return;
}
