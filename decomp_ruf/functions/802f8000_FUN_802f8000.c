// ===== 802f8000 FUN_802f8000 =====

void FUN_802f8000(int *param_1)

{
  if (*param_1 != 4) {
    if ((param_1[0x3b] != 0) && (*(char *)((int)param_1 + 0x39) == '\0')) {
      FUN_8030c81c();
    }
    *param_1 = 4;
  }
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  return;
}
