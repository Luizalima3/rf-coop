// ===== 802a173c FUN_802a173c =====

bool FUN_802a173c(undefined1 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 4;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x20;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 1;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}
