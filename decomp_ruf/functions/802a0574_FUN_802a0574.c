// ===== 802a0574 FUN_802a0574 =====

bool FUN_802a0574(undefined4 param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 6;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x13;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 3;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(undefined1 *)((int)piVar1 + 0xd) = param_2;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}
