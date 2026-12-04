// ===== 80052728 FUN_80052728 =====

void FUN_80052728(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_803cb934;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_800515dc((int *)puVar2[2]);
    puVar2 = puVar1;
  }
  return;
}
