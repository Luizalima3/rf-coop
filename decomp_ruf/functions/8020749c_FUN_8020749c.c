// ===== 8020749c FUN_8020749c =====

void FUN_8020749c(int *param_1,int param_2)

{
  FUN_8007f70c(param_1,param_2);
  param_1[0x6c] = 1;
  param_1[0x3a7] = 1;
  param_1[0x3b5] = 0;
  FUN_800b1ad8((int)param_1,2);
  FUN_800b1ad8((int)param_1,0x1e);
  return;
}
