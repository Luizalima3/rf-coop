// ===== 8013e49c FUN_8013e49c =====

undefined4 * FUN_8013e49c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1 + 0x16;
  uVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x40;
  param_1[3] = 0x40;
  param_1[4] = 0x40;
  param_1[5] = 0x40;
  param_1[6] = 0x40;
  param_1[7] = 0x40;
  param_1[8] = 0x40;
  param_1[9] = 0x40;
  param_1[10] = 0x40;
  param_1[0xb] = 0x40;
  param_1[0xc] = 0x40;
  param_1[0xd] = 0x40;
  param_1[0xe] = 0x40;
  param_1[0xf] = 0x40;
  param_1[0x10] = 0x40;
  param_1[0x11] = 0x40;
  param_1[0x12] = 0x40;
  param_1[0x13] = 0x40;
  param_1[0x14] = 0x40;
  param_1[0x15] = 0x40;
  puVar2 = param_1;
  do {
    FUN_8013e3d4(puVar3);
    puVar2[0x1c] = 0;
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 8;
    puVar2[0x1d] = 0;
    puVar2 = puVar2 + 8;
  } while (uVar1 < 0x4a);
  return param_1;
}
