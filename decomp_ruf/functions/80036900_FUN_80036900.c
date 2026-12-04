// ===== 80036900 FUN_80036900 =====

void FUN_80036900(int *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_803a4bac;
  while ((piVar1 != (int *)0x0 && ((int *)*piVar1 != param_1))) {
    piVar1 = (int *)*piVar1;
  }
  if (piVar1 == (int *)0x0) {
    if (DAT_803a4bac != param_1) {
      return;
    }
    DAT_803a4bac = (int *)*param_1;
  }
  else {
    *piVar1 = *param_1;
  }
  *param_1 = (int)DAT_803a4bb0;
  DAT_803a4bb0 = param_1;
  return;
}
