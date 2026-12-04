// ===== 800f8210 FUN_800f8210 =====

void FUN_800f8210(int *param_1)

{
  (**(code **)(*param_1 + 0x14))();
  *(int *)(param_1[5] + 0x18) = param_1[6];
  *(int *)(param_1[6] + 0x14) = param_1[5];
  param_1[5] = 0;
  param_1[6] = 0;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1,1);
  }
  return;
}
