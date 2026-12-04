// ===== 80292560 FUN_80292560 =====

void FUN_80292560(undefined2 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(8);
  if (piVar1 != (int *)0x0) {
    FUN_8000443c((int)piVar1,0,8);
    *(undefined2 *)piVar1 = 0x1701;
    *(undefined2 *)((int)piVar1 + 6) = param_1;
    FUN_8028d750((int)piVar1);
  }
  return;
}
