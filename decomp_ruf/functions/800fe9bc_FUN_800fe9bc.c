// ===== 800fe9bc FUN_800fe9bc =====

void FUN_800fe9bc(int *param_1)

{
  if (param_1[0x35] != 0) {
    FUN_800fe8d4((int)param_1);
    (**(code **)(*param_1 + 0x34))(param_1,param_1 + 8);
  }
  return;
}
