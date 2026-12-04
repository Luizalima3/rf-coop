// ===== 801570fc FUN_801570fc =====

void FUN_801570fc(int *param_1)

{
  int *piVar1;
  
  param_1[0x15] = 0;
  if (DAT_8057115c == 0) {
    param_1[9] = 1;
    if ((*(char *)((int)param_1 + 0x52) == -1) || (*(char *)((int)param_1 + 0x53) == -1)) {
      FUN_801568d4((int)param_1);
    }
    FUN_8015693c((int)param_1);
    (**(code **)(*param_1 + 0x14))(param_1);
    piVar1 = (int *)param_1[8];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
    }
  }
  return;
}
