// ===== 80036884 FUN_80036884 =====

void FUN_80036884(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_803a4bac;
  while ((piVar1 != (int *)0x0 && ((int *)*piVar1 != (int *)0x0))) {
    piVar1 = (int *)*piVar1;
  }
  if (piVar1 == (int *)0x0) {
    DAT_803a4bac = param_1;
  }
  else {
    *piVar1 = (int)param_1;
  }
  *param_1 = 0;
  return;
}
