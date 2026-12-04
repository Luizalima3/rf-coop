// ===== 800ab73c FUN_800ab73c =====

void FUN_800ab73c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046b7e4;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_800936c8((int *)puVar2[2]);
    puVar2 = puVar1;
  }
  return;
}
