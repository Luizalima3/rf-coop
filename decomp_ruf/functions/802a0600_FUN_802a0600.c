// ===== 802a0600 FUN_802a0600 =====

bool FUN_802a0600(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 0xd;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x19;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 10;
    *(undefined1 *)((int)piVar1 + 0xb) = param_1[5];
    *(undefined1 *)(piVar1 + 3) = param_1[4];
    *(undefined1 *)((int)piVar1 + 0xd) = param_1[3];
    *(undefined1 *)((int)piVar1 + 0xe) = param_1[2];
    *(undefined1 *)((int)piVar1 + 0xf) = param_1[1];
    *(undefined1 *)(piVar1 + 4) = *param_1;
    *(undefined1 *)((int)piVar1 + 0x11) = param_2;
    *(undefined1 *)((int)piVar1 + 0x12) = param_3;
    *(char *)((int)piVar1 + 0x13) = (char)param_4;
    *(char *)(piVar1 + 5) = (char)((uint)param_4 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  return piVar1 != (int *)0x0;
}
