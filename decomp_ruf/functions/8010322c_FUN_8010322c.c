// ===== 8010322c FUN_8010322c =====

int * FUN_8010322c(int param_1)

{
  int *piVar1;
  
  for (piVar1 = DAT_80571248; (piVar1 != (int *)0x0 && (*piVar1 != param_1));
      piVar1 = (int *)piVar1[0xf]) {
  }
  return piVar1;
}
