// ===== 802a145c FUN_802a145c =====

bool FUN_802a145c(undefined1 *param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 10;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x12;
    *(undefined1 *)((int)piVar1 + 9) = 0xc;
    *(undefined1 *)((int)piVar1 + 10) = 7;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1[5];
    *(undefined1 *)(piVar1 + 3) = param_1[4];
    *(undefined1 *)((int)piVar1 + 0xd) = param_1[3];
    *(undefined1 *)((int)piVar1 + 0xe) = param_1[2];
    *(undefined1 *)((int)piVar1 + 0xf) = param_1[1];
    *(undefined1 *)(piVar1 + 4) = *param_1;
    *(undefined1 *)((int)piVar1 + 0x11) = param_2;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}
