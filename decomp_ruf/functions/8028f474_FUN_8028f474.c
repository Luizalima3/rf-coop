// ===== 8028f474 FUN_8028f474 =====

void FUN_8028f474(undefined1 *param_1)

{
  int *piVar1;
  undefined1 in_r7;
  
  piVar1 = FUN_8028a0d4(0x12);
  if (piVar1 != (int *)0x0) {
    FUN_8028d2a4((undefined1 *)((int)piVar1 + 0xb),param_1);
    *(undefined1 *)((int)piVar1 + 10) = in_r7;
    *(undefined2 *)piVar1 = 0x105;
    FUN_8028d750((int)piVar1);
  }
  return;
}
