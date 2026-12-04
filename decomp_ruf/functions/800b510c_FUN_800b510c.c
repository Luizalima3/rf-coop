// ===== 800b510c FUN_800b510c =====

void FUN_800b510c(int *param_1)

{
  (**(code **)(*param_1 + 0x54))();
  param_1[0x3b1] = 0;
  param_1[0x3b0] = 0;
  param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x1000U;
  param_1[0x3a0] = 0;
  return;
}
