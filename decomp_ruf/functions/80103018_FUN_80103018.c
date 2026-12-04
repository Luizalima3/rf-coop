// ===== 80103018 FUN_80103018 =====

void FUN_80103018(void)

{
  int *piVar1;
  
  for (piVar1 = DAT_80571248; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xf]) {
    FUN_80100d00(piVar1);
    FUN_80100f50(piVar1);
    (**(code **)(piVar1[0xd] + 0xc))(piVar1);
  }
  return;
}
