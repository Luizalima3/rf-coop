// ===== 800748d4 FUN_800748d4 =====

void FUN_800748d4(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    return;
  }
  puVar2 = DAT_8046ad4c;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      FUN_8007b03c((int *)&DAT_8046ad4c,param_1);
      return;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (param_1 != *piVar1);
  return;
}
