// ===== 8013b118 FUN_8013b118 =====

int * FUN_8013b118(int *param_1,int param_2)

{
  FUN_801892cc(param_1,6,5,0x1e);
  param_1[10] = (int)&DAT_80363d00;
  FUN_801f0da4((int)(param_1 + 0x12));
  param_1[0xb] = param_2;
  return param_1;
}
