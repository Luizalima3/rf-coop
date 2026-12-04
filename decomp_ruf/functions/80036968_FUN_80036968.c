// ===== 80036968 FUN_80036968 =====

void FUN_80036968(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_803a4bb0;
  while ((piVar1 != (int *)0x0 && ((int *)*piVar1 != param_1))) {
    piVar1 = (int *)*piVar1;
  }
  if (piVar1 == (int *)0x0) {
    if (DAT_803a4bb0 != param_1) {
      return;
    }
    DAT_803a4bb0 = (int *)*param_1;
  }
  else {
    *piVar1 = *param_1;
  }
  *param_1 = DAT_803a4ba8;
  DAT_803a4ba8 = param_1;
  return;
}
