// ===== 802f20b4 FUN_802f20b4 =====

void FUN_802f20b4(int *param_1,undefined2 param_2)

{
  uint uVar1;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (*param_1 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(undefined2 *)(*param_1 + 0x96) = param_2;
      uVar1 = *(uint *)(*param_1 + 0x1c);
      if ((uVar1 & 0x400) == 0) {
        *(uint *)(*param_1 + 0x1c) = uVar1 | 0x800;
      }
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  return;
}
