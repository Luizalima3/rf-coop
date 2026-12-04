// ===== 802a0be4 FUN_802a0be4 =====

void FUN_802a0be4(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  int *piVar1;
  undefined2 extraout_r4;
  
  piVar1 = (int *)FUN_80255a0c();
  if ((piVar1 != (int *)0x0) || (piVar1 = FUN_8028a274(2), piVar1 != (int *)0x0)) {
    *(undefined2 *)((int)piVar1 + 2) = 0xd;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 3;
    *(undefined1 *)((int)piVar1 + 9) = 8;
    *(undefined1 *)((int)piVar1 + 10) = 10;
    *(char *)((int)piVar1 + 0xb) = (char)extraout_r4;
    *(char *)(piVar1 + 3) = (char)((ushort)extraout_r4 >> 8);
    *(char *)((int)piVar1 + 0xd) = (char)param_3;
    *(char *)((int)piVar1 + 0xe) = (char)((ushort)param_3 >> 8);
    *(char *)((int)piVar1 + 0xf) = (char)param_4;
    *(char *)(piVar1 + 4) = (char)((ushort)param_4 >> 8);
    *(char *)((int)piVar1 + 0x11) = (char)param_5;
    *(char *)((int)piVar1 + 0x12) = (char)((ushort)param_5 >> 8);
    *(char *)((int)piVar1 + 0x13) = (char)param_6;
    *(char *)(piVar1 + 5) = (char)((ushort)param_6 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  FUN_80255a58();
  return;
}
