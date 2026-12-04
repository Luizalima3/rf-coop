// ===== 8029fcf4 FUN_8029fcf4 =====

void FUN_8029fcf4(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined2 param_5,undefined1 param_6)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined2 extraout_r4;
  
  puVar1 = (undefined1 *)FUN_80255a08();
  piVar2 = FUN_8028a274(2);
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)((int)piVar2 + 2) = 0x10;
    *(undefined2 *)(piVar2 + 1) = 0;
    *(undefined1 *)(piVar2 + 2) = 5;
    *(undefined1 *)((int)piVar2 + 9) = 4;
    *(undefined1 *)((int)piVar2 + 10) = 0xd;
    *(undefined1 *)((int)piVar2 + 0xb) = puVar1[5];
    *(undefined1 *)(piVar2 + 3) = puVar1[4];
    *(undefined1 *)((int)piVar2 + 0xd) = puVar1[3];
    *(undefined1 *)((int)piVar2 + 0xe) = puVar1[2];
    *(undefined1 *)((int)piVar2 + 0xf) = puVar1[1];
    *(undefined1 *)(piVar2 + 4) = *puVar1;
    *(char *)((int)piVar2 + 0x11) = (char)extraout_r4;
    *(char *)((int)piVar2 + 0x12) = (char)((ushort)extraout_r4 >> 8);
    *(undefined1 *)((int)piVar2 + 0x13) = param_3;
    *(undefined1 *)(piVar2 + 5) = param_4;
    *(char *)((int)piVar2 + 0x15) = (char)param_5;
    *(char *)((int)piVar2 + 0x16) = (char)((ushort)param_5 >> 8);
    *(undefined1 *)((int)piVar2 + 0x17) = param_6;
    FUN_8029db78((undefined2 *)piVar2);
  }
  FUN_80255a54();
  return;
}
