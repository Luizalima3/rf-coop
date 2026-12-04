// ===== 80077bf0 FUN_80077bf0 =====

void FUN_80077bf0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_80488d80;
  uVar1 = 0;
  do {
    FUN_801a6424(puVar2);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar1 < 0x1e);
  return;
}
