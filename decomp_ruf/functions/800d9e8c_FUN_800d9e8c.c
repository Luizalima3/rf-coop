// ===== 800d9e8c FUN_800d9e8c =====

void FUN_800d9e8c(int *param_1)

{
  (**(code **)(*param_1 + 0x6c))();
  if (param_1[0x29] != 0) {
    FUN_800cb5a8((int)(param_1 + 0x20));
  }
  param_1[0x3f] = 0;
  param_1[0x1d] = param_1[0x1d] & 0xdfffffff;
  FUN_800da79c((int)param_1);
  (**(code **)(*param_1 + 0x88))(param_1,0);
  return;
}
