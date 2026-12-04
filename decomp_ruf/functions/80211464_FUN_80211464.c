// ===== 80211464 FUN_80211464 =====

void FUN_80211464(int param_1)

{
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_80070804(param_1);
  }
  FUN_80051534((int *)(param_1 + 0xac),0);
  return;
}
