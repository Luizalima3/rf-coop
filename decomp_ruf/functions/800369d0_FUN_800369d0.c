// ===== 800369d0 FUN_800369d0 =====

undefined * FUN_800369d0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_803a3ea8;
  iVar2 = 0x20;
  do {
    if (*(int *)(puVar1 + 0x3c) == 0) {
      *(undefined4 *)(puVar1 + 0x3c) = 1;
      return puVar1;
    }
    puVar1 = puVar1 + 0x40;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (undefined *)0x0;
}
