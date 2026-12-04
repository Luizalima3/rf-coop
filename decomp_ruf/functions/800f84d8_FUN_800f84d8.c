// ===== 800f84d8 FUN_800f84d8 =====

void FUN_800f84d8(int *param_1,int *param_2)

{
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 0x14))();
  }
  *param_1 = (int)param_2;
  (**(code **)(*param_2 + 0xc))(param_2);
  return;
}
