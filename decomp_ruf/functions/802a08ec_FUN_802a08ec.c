// ===== 802a08ec FUN_802a08ec =====

void FUN_802a08ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined2 param_5,undefined1 param_6,undefined2 param_7)

{
  int *piVar1;
  undefined6 uVar2;
  
  uVar2 = FUN_80255a04();
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    *(undefined2 *)((int)piVar1 + 2) = 0x14;
    *(undefined2 *)(piVar1 + 1) = 0;
    *(undefined1 *)(piVar1 + 2) = 0x28;
    *(undefined1 *)((int)piVar1 + 9) = 4;
    *(undefined1 *)((int)piVar1 + 10) = 0x11;
    *(char *)((int)piVar1 + 0xb) = (char)((uint6)uVar2 >> 0x20);
    *(char *)(piVar1 + 3) = (char)((uint6)uVar2 >> 0x28);
    *(char *)((int)piVar1 + 0xd) = (char)uVar2;
    *(char *)((int)piVar1 + 0xe) = (char)((uint6)uVar2 >> 8);
    *(char *)((int)piVar1 + 0xf) = (char)((uint6)uVar2 >> 0x10);
    *(char *)(piVar1 + 4) = (char)((uint6)uVar2 >> 0x18);
    *(char *)((int)piVar1 + 0x11) = (char)param_3;
    *(char *)((int)piVar1 + 0x12) = (char)((uint)param_3 >> 8);
    *(char *)((int)piVar1 + 0x13) = (char)((uint)param_3 >> 0x10);
    *(char *)(piVar1 + 5) = (char)((uint)param_3 >> 0x18);
    *(char *)((int)piVar1 + 0x15) = (char)param_4;
    *(char *)((int)piVar1 + 0x16) = (char)((ushort)param_4 >> 8);
    *(char *)((int)piVar1 + 0x17) = (char)param_5;
    *(char *)(piVar1 + 6) = (char)((ushort)param_5 >> 8);
    *(undefined1 *)((int)piVar1 + 0x19) = param_6;
    *(char *)((int)piVar1 + 0x1a) = (char)param_7;
    *(char *)((int)piVar1 + 0x1b) = (char)((ushort)param_7 >> 8);
    FUN_8029db78((undefined2 *)piVar1);
  }
  FUN_80255a50();
  return;
}
