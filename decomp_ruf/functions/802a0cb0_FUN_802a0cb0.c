// ===== 802a0cb0 FUN_802a0cb0 =====

undefined4 FUN_802a0cb0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) && (param_1 = FUN_8028a274(2), param_1 == (int *)0x0)) {
    uVar1 = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 2) = 5;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)(param_1 + 2) = 4;
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(undefined1 *)((int)param_1 + 10) = 2;
    *(char *)((int)param_1 + 0xb) = (char)param_2;
    *(char *)(param_1 + 3) = (char)((uint)param_2 >> 8);
    FUN_8029db78((undefined2 *)param_1);
    uVar1 = 1;
  }
  return uVar1;
}
