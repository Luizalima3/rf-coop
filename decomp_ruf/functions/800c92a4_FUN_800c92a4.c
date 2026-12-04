// ===== 800c92a4 FUN_800c92a4 =====

uint FUN_800c92a4(int param_1,uint param_2)

{
  FUN_8000443c(param_2,0,0x140);
  FUN_80004338(param_2,param_1 + 0x20,0x140);
  *(undefined4 *)(param_2 + 4) = 0x80000000;
  return param_2;
}
