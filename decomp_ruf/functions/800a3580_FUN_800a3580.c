// ===== 800a3580 FUN_800a3580 =====

void FUN_800a3580(int param_1,int param_2)

{
  if (param_2 < 2) {
    *(int *)(param_1 + 0x3314) = param_2;
    return;
  }
  return;
}
