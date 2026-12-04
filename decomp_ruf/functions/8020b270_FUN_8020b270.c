// ===== 8020b270 FUN_8020b270 =====

void FUN_8020b270(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  puVar2 = (undefined4 *)&DAT_804df158;
  do {
    FUN_8020ac04(puVar2);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x10;
  } while (uVar1 < 10);
  DAT_804df194 = &DAT_804df198;
  DAT_804df1d4 = &DAT_804df1d8;
  DAT_804df214 = &DAT_804df218;
  DAT_804df254 = &DAT_804df258;
  DAT_804df294 = &DAT_804df298;
  DAT_804df2d4 = &DAT_804df2d8;
  DAT_804df314 = &DAT_804df318;
  DAT_804df354 = &DAT_804df358;
  DAT_804df394 = &DAT_804df398;
  DAT_80571404 = &DAT_804df158;
  DAT_80571400 = 0;
  return;
}
