// ===== 802ff10c FUN_802ff10c =====

void FUN_802ff10c(int param_1,int param_2,int param_3)

{
  *(int *)(param_1 + 0x50) = param_2;
  *(int *)(param_1 + 0x54) = param_2 + param_3;
  return;
}
