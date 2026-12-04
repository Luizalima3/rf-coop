// ===== 802a9ad4 FUN_802a9ad4 =====

int * FUN_802a9ad4(undefined4 param_1,int param_2,undefined1 param_3,undefined1 param_4)

{
  int *piVar1;
  
  piVar1 = FUN_8028a274(2);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *(undefined2 *)(piVar1 + 1) = 0;
    *(short *)((int)piVar1 + 2) = (short)param_2 + 0xc;
    *(char *)(piVar1 + 2) = (char)param_1;
    *(byte *)((int)piVar1 + 9) = (byte)((uint)param_1 >> 8) | 0x20;
    *(char *)((int)piVar1 + 10) = (char)(param_2 + 8);
    *(char *)((int)piVar1 + 0xb) = (char)((uint)(param_2 + 8) >> 8);
    *(char *)(piVar1 + 3) = (char)(param_2 + 4);
    *(char *)((int)piVar1 + 0xd) = (char)((uint)(param_2 + 4) >> 8);
    *(undefined1 *)((int)piVar1 + 0xe) = 1;
    *(undefined1 *)((int)piVar1 + 0xf) = 0;
    *(undefined1 *)(piVar1 + 4) = param_3;
    *(undefined1 *)((int)piVar1 + 0x11) = param_4;
    *(char *)((int)piVar1 + 0x12) = (char)param_2;
    *(char *)((int)piVar1 + 0x13) = (char)((uint)param_2 >> 8);
  }
  return piVar1;
}
