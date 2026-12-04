// ===== 802f26c4 FUN_802f26c4 =====

void FUN_802f26c4(int *param_1,undefined2 param_2)

{
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    *(undefined2 *)(*param_1 + 0xfe) = param_2;
    param_1[1] = param_1[1] | 0x800000;
    FUN_8022c2d8();
  }
  return;
}
