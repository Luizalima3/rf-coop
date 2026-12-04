// ===== 8028fecc FUN_8028fecc =====

void FUN_8028fecc(undefined1 param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(0x110);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x103;
    *(undefined1 *)(piVar1 + 2) = param_1;
    *(undefined1 *)((int)piVar1 + 9) = param_2;
    FUN_8028d750((int)piVar1);
  }
  return;
}
