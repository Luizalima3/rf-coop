// ===== 8010ae94 FUN_8010ae94 =====

int * FUN_8010ae94(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039d150;
    (*(code *)PTR_FUN_8039d160)();
    (**(code **)(*param_1 + 0x20))(param_1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
