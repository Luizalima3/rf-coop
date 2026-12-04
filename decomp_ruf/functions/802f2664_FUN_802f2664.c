// ===== 802f2664 FUN_802f2664 =====

void FUN_802f2664(int *param_1,undefined2 param_2)

{
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    *(undefined2 *)(*param_1 + 0x3a) = param_2;
    param_1[1] = param_1[1] | 8;
    FUN_8022c2d8();
  }
  return;
}
