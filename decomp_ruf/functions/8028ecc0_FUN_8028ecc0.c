// ===== 8028ecc0 FUN_8028ecc0 =====

void FUN_8028ecc0(undefined2 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a0d4(10);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)piVar1 = 0x206;
    *(undefined2 *)(piVar1 + 2) = param_1;
    FUN_8028d750((int)piVar1);
  }
  return;
}
