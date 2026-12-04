// ===== 802336ac FUN_802336ac =====

void FUN_802336ac(void)

{
  undefined **ppuVar1;
  
  for (ppuVar1 = &PTR_FUN_80335880; (code *)*ppuVar1 != (code *)0x0; ppuVar1 = ppuVar1 + 1) {
    (*(code *)*ppuVar1)();
  }
  return;
}
