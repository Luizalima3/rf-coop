// ===== 80146dc0 FUN_80146dc0 =====

void FUN_80146dc0(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_80146d8c(param_1,uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  *(undefined4 *)(param_1 + 0xd8c) = 0;
  *(undefined4 *)(param_1 + 0xd90) = 0;
  *(undefined4 *)(param_1 + 0xd94) = 9;
  *(undefined2 *)(param_1 + 0xd98) = 0;
  *(undefined4 *)(param_1 + 0xe1c) = 10;
  *(undefined4 *)(param_1 + 0xe20) = 0;
  *(undefined1 *)(param_1 + 0xe2c) = 3;
  *(undefined1 *)(param_1 + 0xe2d) = 3;
  *(undefined4 *)(param_1 + 0xe28) = 0xffffffff;
  return;
}
