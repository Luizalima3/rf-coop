// ===== 800f35d4 FUN_800f35d4 =====

void FUN_800f35d4(int param_1)

{
  FUN_8006454c(param_1);
  if (*(int *)(param_1 + 0x1b8) != 0) {
    (**(code **)(*(int *)(param_1 + 0x148) + 0x10))(param_1 + 0x148);
  }
  return;
}
