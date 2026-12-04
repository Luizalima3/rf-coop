// ===== 802a0144 FUN_802a0144 =====

bool FUN_802a0144(undefined1 *param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 9;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0xc;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 6;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1[5];
    *(undefined1 *)(piVar1 + 3) = param_1[4];
    *(undefined1 *)((int)piVar1 + 0xd) = param_1[3];
    *(undefined1 *)((int)piVar1 + 0xe) = param_1[2];
    *(undefined1 *)((int)piVar1 + 0xf) = param_1[1];
    *(undefined1 *)(piVar1 + 4) = *param_1;
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}
