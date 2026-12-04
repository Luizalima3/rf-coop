// ===== 802a1c2c FUN_802a1c2c =====

bool FUN_802a1c2c(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 5;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 5;
    *(undefined1 *)((int)piVar1 + 9) = 0x14;
    *(undefined1 *)((int)piVar1 + 10) = 2;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}
