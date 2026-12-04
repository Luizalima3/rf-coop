// ===== 802a18ac FUN_802a18ac =====

bool FUN_802a18ac(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 10;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x33;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 7;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(undefined1 *)((int)piVar1 + 0xd) = param_2;
    *(char *)((int)piVar1 + 0xe) = (char)param_3;
    *(char *)((int)piVar1 + 0xf) = (char)((uint)param_3 >> 8);
    *(char *)(piVar1 + 4) = (char)param_4;
    *(char *)((int)piVar1 + 0x11) = (char)((uint)param_4 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}
