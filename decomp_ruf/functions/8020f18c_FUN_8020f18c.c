// ===== 8020f18c FUN_8020f18c =====

void FUN_8020f18c(int param_1,int param_2)

{
  if (param_2 == 0x1a) {
    *(undefined4 *)(param_1 + 8) = 0x1a;
    FUN_802558bc(param_1);
  }
  else {
    FUN_802558bc(param_1);
    *(int *)(param_1 + 8) = param_2;
    *(int *)(param_1 + 0x14) = param_2;
  }
  return;
}
