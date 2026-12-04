// ===== 800f5870 FUN_800f5870 =====

void FUN_800f5870(int param_1,int param_2)

{
  if ((param_1 != 0x4a) && (*(char *)(param_2 + param_1 + 0xaf) == '\0')) {
    FUN_8013eae0();
    *(undefined1 *)(param_2 + param_1 + 0xaf) = 1;
  }
  return;
}
