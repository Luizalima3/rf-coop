// ===== 800ac62c FUN_800ac62c =====

void FUN_800ac62c(int param_1)

{
  if (*(int *)(param_1 + 0x6c) == 0) {
    *(undefined4 *)(param_1 + 0x6c) = 1;
    DAT_8057118c = DAT_8057118c & 0xfffefffb;
    return;
  }
  return;
}
