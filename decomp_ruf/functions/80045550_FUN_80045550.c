// ===== 80045550 FUN_80045550 =====

void FUN_80045550(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_80571038;
  iVar1 = 0;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)();
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 2);
  return;
}
