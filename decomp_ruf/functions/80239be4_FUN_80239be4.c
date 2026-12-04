// ===== 80239be4 FUN_80239be4 =====

undefined4 FUN_80239be4(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_8022c2b0();
  puVar1 = &DAT_804e5cf0;
  iVar2 = 4;
  do {
    if ((undefined4 *)*puVar1 != puVar1) {
      FUN_8022c2d8();
      return 1;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_8022c2d8();
  return 0;
}
