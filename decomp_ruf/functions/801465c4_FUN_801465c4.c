// ===== 801465c4 FUN_801465c4 =====

void FUN_801465c4(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0xa20) = 0;
  *(undefined4 *)(param_1 + 0xa24) = 10;
  *(undefined2 *)(param_1 + 0xa28) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa2a) = 1;
  *(undefined1 *)(param_1 + 0xa2b) = 1;
  *(undefined4 *)(param_1 + 0xa2c) = 0;
  *(undefined4 *)(param_1 + 0xa3c) = 0;
  if (param_2 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xa44) = 0;
  *(undefined2 *)(param_1 + 0xa40) = 0;
  *(undefined1 *)(param_1 + 0xa42) = 0;
  *(undefined1 *)(param_1 + 0xa43) = 0;
  return;
}
