// ===== 801ea440 FUN_801ea440 =====

uint FUN_801ea440(int param_1,uint param_2)

{
  if (DAT_803541bc == 0) {
    return 0;
  }
  if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    return param_2 & *(uint *)(&DAT_80354198)[param_1];
  }
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    return param_2 & *(uint *)(&DAT_803541a8)[param_1];
  }
  return 0;
}
