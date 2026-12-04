// ===== 80246208 FUN_80246208 =====

void FUN_80246208(int param_1,int param_2)

{
  FUN_8022c2b0();
  if (param_2 == 2) {
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x32) = 0;
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      *(undefined2 *)(param_1 + 0x30) = 2;
    }
    else if (-1 < param_2) {
      *(undefined2 *)(param_1 + 0x30) = 1;
    }
  }
  else if (param_2 == 4) {
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x32) = 2;
  }
  else if (param_2 < 4) {
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(undefined2 *)(param_1 + 0x32) = 1;
  }
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1;
  FUN_8022c2d8();
  return;
}
