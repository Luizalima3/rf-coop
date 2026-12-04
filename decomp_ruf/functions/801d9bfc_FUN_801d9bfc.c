// ===== 801d9bfc FUN_801d9bfc =====

void FUN_801d9bfc(int *param_1)

{
  if (param_1[0x98] < 0) {
    FUN_801da3a8(param_1,param_1[0x343]);
  }
  else {
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80576128,param_1,param_1[0x98],1,0);
    param_1[0x98] = -1;
  }
  return;
}
