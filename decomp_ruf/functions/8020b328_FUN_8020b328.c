// ===== 8020b328 FUN_8020b328 =====

void FUN_8020b328(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_804df158;
  uVar1 = 0;
  DAT_80571400 = 0;
  DAT_80571404 = &DAT_804df158;
  do {
    FUN_8020af34(puVar2);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x10;
  } while (uVar1 < 10);
  return;
}
