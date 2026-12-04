// ===== 801caa7c FUN_801caa7c =====

void FUN_801caa7c(int param_1)

{
  if (((DAT_8057118c & 0x10) != 0) && (*(char *)(param_1 + 0x8c) != '\0')) {
    FUN_8005250c(param_1);
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  return;
}
