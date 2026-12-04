// ===== 80079430 thunk_FUN_800431d0 =====

void thunk_FUN_800431d0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_803bf6e8;
  uVar1 = 0;
  do {
    FUN_8000443c((int)(puVar2 + 0x211),0,0x10c);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x255;
  } while (uVar1 < 4);
  FUN_802bb05c();
  return;
}
