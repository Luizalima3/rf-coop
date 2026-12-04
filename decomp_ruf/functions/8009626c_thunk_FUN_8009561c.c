// ===== 8009626c thunk_FUN_8009561c =====

void thunk_FUN_8009561c(int param_1)

{
  if (*(int *)(param_1 + 0x110) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  }
  FUN_8000443c(param_1 + 0xd4,0,4);
  *(undefined4 *)(param_1 + 0xd0) = 0;
  FUN_8007ae84((undefined4 *)(param_1 + 0xd8));
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  return;
}
