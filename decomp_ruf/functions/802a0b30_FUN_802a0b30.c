// ===== 802a0b30 FUN_802a0b30 =====

undefined4 FUN_802a0b30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) && (param_1 = FUN_8028a274(2), param_1 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 2) = 9;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 10) = 6;
    *(char *)((int)param_1 + 0xb) = (char)param_2;
    *(char *)(param_1 + 3) = (char)((uint)param_2 >> 8);
    *(char *)((int)param_1 + 0xd) = (char)param_3;
    *(char *)((int)param_1 + 0xe) = (char)((uint)param_3 >> 8);
    *(char *)((int)param_1 + 0xf) = (char)param_4;
    *(char *)(param_1 + 4) = (char)((uint)param_4 >> 8);
    FUN_8029db78((undefined2 *)param_1);
    uVar1 = 1;
  }
  return uVar1;
}
