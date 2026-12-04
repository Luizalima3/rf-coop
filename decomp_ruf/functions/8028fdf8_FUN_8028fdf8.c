// ===== 8028fdf8 FUN_8028fdf8 =====

void FUN_8028fdf8(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x101;
    FUN_8028d750((int)piVar1);
  }
  return;
}
