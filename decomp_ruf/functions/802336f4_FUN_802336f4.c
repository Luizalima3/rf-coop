// ===== 802336f4 FUN_802336f4 =====

void FUN_802336f4(void)

{
  undefined **ppuVar1;
  
  for (ppuVar1 = &PTR_FUN_803359c0; (code *)*ppuVar1 != (code *)0x0; ppuVar1 = ppuVar1 + 1) {
    (*(code *)*ppuVar1)();
  }
  FUN_802250a8();
  return;
}
