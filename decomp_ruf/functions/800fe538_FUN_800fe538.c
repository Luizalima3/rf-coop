// ===== 800fe538 FUN_800fe538 =====

void FUN_800fe538(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0xc4) = param_1;
    *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_1 + 200);
  }
  *(int *)(param_1 + 200) = param_2;
  if (param_2 == 0) {
    return;
  }
  *(int *)(param_2 + 0xc4) = param_2;
  return;
}
