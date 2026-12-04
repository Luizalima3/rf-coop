// ===== 80246430 FUN_80246430 =====

void FUN_80246430(int param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  *(undefined4 *)(param_1 + 0xa2) = param_2;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x4000;
  FUN_8022c2d8();
  return;
}
