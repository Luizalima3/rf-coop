// ===== 8028ffa8 FUN_8028ffa8 =====

void FUN_8028ffa8(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x201;
    FUN_8028d750((int)piVar1);
  }
  return;
}
