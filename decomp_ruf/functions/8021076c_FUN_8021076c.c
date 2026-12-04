// ===== 8021076c FUN_8021076c =====

void FUN_8021076c(int *param_1)

{
  FUN_8007ae84(param_1 + 0xa7);
  if (param_1[0x101] != 0xb7) {
    FUN_80210878(param_1,param_1[0x120]);
    (**(code **)(*param_1 + 0xc))(param_1);
    (**(code **)(*param_1 + 0x14))(param_1,7);
  }
  return;
}
