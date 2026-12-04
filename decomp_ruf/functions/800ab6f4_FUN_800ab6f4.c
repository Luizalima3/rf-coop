// ===== 800ab6f4 FUN_800ab6f4 =====

void FUN_800ab6f4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046b7e4;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_8009364c(puVar2[2]);
    puVar2 = puVar1;
  }
  return;
}
