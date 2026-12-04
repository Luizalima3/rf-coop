// ===== 8010ad9c FUN_8010ad9c =====

int * FUN_8010ad9c(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039d1a0;
    (*(code *)PTR_FUN_8039d1b0)();
    (**(code **)(*param_1 + 0x20))(param_1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
