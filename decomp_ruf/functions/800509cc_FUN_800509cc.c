// ===== 800509cc FUN_800509cc =====

undefined4 * FUN_800509cc(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_803c8688;
  iVar2 = 0x14;
  do {
    if (puVar1[0x16] == 0) {
      puVar1[0x16] = 1;
      return puVar1;
    }
    puVar1 = puVar1 + 0x17;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (undefined4 *)0x0;
}
