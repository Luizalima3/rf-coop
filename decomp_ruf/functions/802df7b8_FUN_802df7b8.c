// ===== 802df7b8 FUN_802df7b8 =====

int * FUN_802df7b8(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039c998;
    if (*(char *)((int)param_1 + 0x6d) != '\0') {
      (**(code **)(*param_1 + 0x10))();
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
