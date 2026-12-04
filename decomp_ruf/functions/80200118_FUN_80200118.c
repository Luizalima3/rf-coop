// ===== 80200118 FUN_80200118 =====

void FUN_80200118(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  FUN_802015c0(*(int *)(param_1 + 0x28));
  return;
}
