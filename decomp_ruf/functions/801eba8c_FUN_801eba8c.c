// ===== 801eba8c FUN_801eba8c =====

int FUN_801eba8c(int param_1,uint param_2)

{
  FUN_80004338(param_1 + 0x20,param_2,0x18);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return param_2 + 0x20;
}
