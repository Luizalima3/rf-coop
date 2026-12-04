// ===== 8028ed98 FUN_8028ed98 =====

void FUN_8028ed98(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x110);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x203;
    *(undefined1 *)(piVar1 + 2) = *(undefined1 *)(param_1 + 1);
    FUN_8028d750((int)piVar1);
  }
  return;
}
