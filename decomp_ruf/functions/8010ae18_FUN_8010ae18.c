// ===== 8010ae18 FUN_8010ae18 =====

int * FUN_8010ae18(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039d178;
    (*(code *)PTR_FUN_8039d188)();
    (**(code **)(*param_1 + 0x20))(param_1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
