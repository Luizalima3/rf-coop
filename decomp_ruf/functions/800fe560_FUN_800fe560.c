// ===== 800fe560 FUN_800fe560 =====

void FUN_800fe560(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
    *(int *)(param_2 + 200) = param_1;
  }
  *(int *)(param_1 + 0xc4) = param_2;
  if (param_2 == 0) {
    return;
  }
  *(int *)(param_2 + 200) = param_2;
  return;
}
