// ===== 8020106c FUN_8020106c =====

int * FUN_8020106c(int *param_1,int param_2)

{
  FUN_801892cc(param_1,2,1,2);
  param_1[10] = (int)&DAT_803773f0;
  FUN_801f0da4((int)(param_1 + 0x10));
  param_1[0xf] = param_2;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  return param_1;
}
