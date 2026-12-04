// ===== 801a0d9c FUN_801a0d9c =====

void FUN_801a0d9c(int *param_1)

{
  if ((DAT_80571100 == 1) && (param_1[0xb] == 0)) {
    param_1[0xb] = 1;
    (**(code **)(*param_1 + 0x38))();
  }
  if ((DAT_80571100 == 0) && (param_1[0xb] == 1)) {
    param_1[0xb] = 0;
    (**(code **)(*param_1 + 0x34))(param_1);
  }
  return;
}
