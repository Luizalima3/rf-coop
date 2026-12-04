// ===== 802b2ba8 FUN_802b2ba8 =====

int * FUN_802b2ba8(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = &DAT_80542844;
  uVar1 = ((uint)DAT_80542842 * 0x298 + 0x297) / 0x298;
  if (&DAT_80542844 < &DAT_80542844 + (uint)DAT_80542842 * 0xa6) {
    do {
      if (*piVar2 == param_1) {
        return piVar2;
      }
      piVar2 = piVar2 + 0xa6;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return (int *)0x0;
}
