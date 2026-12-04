// ===== 80239c3c FUN_80239c3c =====

undefined4 * FUN_80239c3c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_8022c2b0();
  puVar1 = &DAT_804e5cf0;
  iVar3 = 4;
  do {
    puVar2 = (undefined4 *)*puVar1;
    if (puVar2 != puVar1) {
      FUN_8022c2d8();
      return puVar2;
    }
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_8022c2d8();
  return (undefined4 *)0x0;
}
