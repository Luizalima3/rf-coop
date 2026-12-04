// ===== 80200104 FUN_80200104 =====

void FUN_80200104(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  FUN_80201558(*(int *)(param_1 + 0x28));
  return;
}
