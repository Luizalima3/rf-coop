// ===== 8023453c FUN_8023453c =====

void FUN_8023453c(void)

{
  DAT_805715b4 = 0x80000000;
  DAT_805715b0 = DAT_80000038;
  if (DAT_80000038 == 0) {
    return;
  }
  DAT_805715a8 = *(int *)(DAT_80000038 + 8);
  DAT_805715ac = DAT_80000038 + *(int *)(DAT_80000038 + 8) * 0xc;
  return;
}
