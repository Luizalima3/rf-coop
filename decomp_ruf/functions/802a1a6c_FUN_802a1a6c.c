// ===== 802a1a6c FUN_802a1a6c =====

bool FUN_802a1a6c(void)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 3;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 1;
    *(undefined1 *)((int)piVar1 + 9) = 0x10;
    *(undefined1 *)((int)piVar1 + 10) = 0;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}
