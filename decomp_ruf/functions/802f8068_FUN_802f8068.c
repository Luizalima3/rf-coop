// ===== 802f8068 FUN_802f8068 =====

void FUN_802f8068(int *param_1)

{
  if (*(char *)((int)param_1 + 0x3a) == '\0') {
    if (*param_1 != 4) {
      if ((param_1[0x3b] != 0) && (*(char *)((int)param_1 + 0x39) == '\0')) {
        FUN_8030c81c();
      }
      *param_1 = 4;
    }
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  return;
}
