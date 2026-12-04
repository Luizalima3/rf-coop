// ===== 800a5f14 FUN_800a5f14 =====

int FUN_800a5f14(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046ad74;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (param_1 != *(int *)(*piVar1 + 0x154));
  return *piVar1;
}
