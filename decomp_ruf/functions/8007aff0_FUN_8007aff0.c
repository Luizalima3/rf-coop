// ===== 8007aff0 FUN_8007aff0 =====

void FUN_8007aff0(int *param_1,int *param_2)

{
  if (param_2 == (int *)*param_1) {
    *param_1 = *param_2;
  }
  else {
    *(int *)param_2[1] = *param_2;
  }
  if (param_2 == (int *)param_1[1]) {
    param_1[1] = param_2[1];
  }
  else {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  FUN_8007afcc(param_1,param_2);
  return;
}
