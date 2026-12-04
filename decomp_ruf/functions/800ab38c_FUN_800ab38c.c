// ===== 800ab38c FUN_800ab38c =====

int FUN_800ab38c(int param_1,uint param_2)

{
  FUN_80004338(param_2,param_1 + 0x20,0x1c0);
  FUN_80004338(param_2 + 0x1c0,param_1 + 0x1e0,0x640);
  FUN_80004338(param_2 + 0x800,param_1 + 0x820,0x1740);
  return param_2 + 8000;
}
