// ===== 8028cb38 FUN_8028cb38 =====

void FUN_8028cb38(void)

{
  if (DAT_80571b68 == 0) {
    return;
  }
  if (*(code **)(DAT_80571b68 + 8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028cb54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_80571b68 + 8))();
  return;
}
