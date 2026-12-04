// ===== 800871ec FUN_800871ec =====

int FUN_800871ec(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x524);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (*(int *)(*piVar1 + 0x10) != param_2);
  return *piVar1;
}
