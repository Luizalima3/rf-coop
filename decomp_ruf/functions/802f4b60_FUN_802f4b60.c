// ===== 802f4b60 FUN_802f4b60 =====

void FUN_802f4b60(int *param_1,undefined4 *param_2)

{
  int *local_18 [2];
  
  FUN_8022c2b0();
  if ((int *)*param_2 != (int *)0x0) {
    FUN_802434b8((int *)*param_2);
  }
  FUN_802f1c60((int)param_2,-1);
  FUN_8022c2b0();
  if (*(char *)((int)param_2 + 0x1d) == '\0') {
    FUN_802debd0(param_1,param_2 + 0x10);
  }
  else {
    FUN_802debd0(param_1 + 6,param_2 + 0x10);
  }
  local_18[0] = param_1 + 4;
  FUN_802deba4(param_1 + 3,(int *)local_18,param_2 + 0x10);
  FUN_8022c2d8();
  FUN_8022c2d8();
  return;
}
