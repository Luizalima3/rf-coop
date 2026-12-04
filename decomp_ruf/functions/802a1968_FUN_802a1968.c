// ===== 802a1968 FUN_802a1968 =====

bool FUN_802a1968(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 7;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x37;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 4;
    *(char *)((int)piVar1 + 0xb) = (char)param_1;
    *(char *)(piVar1 + 3) = (char)((uint)param_1 >> 8);
    *(char *)((int)piVar1 + 0xd) = (char)param_2;
    *(char *)((int)piVar1 + 0xe) = (char)((uint)param_2 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}
