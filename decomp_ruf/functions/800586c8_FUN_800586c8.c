// ===== 800586c8 FUN_800586c8 =====

int FUN_800586c8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (*(int *)(*piVar1 + 0x10) != param_2);
  return *piVar1;
}
