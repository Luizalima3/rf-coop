// ===== 801a5378 FUN_801a5378 =====

void FUN_801a5378(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,(int)param_1,0xb,0);
    param_1[0x3bb] = 0;
  }
  else if ((param_2 == 1) && (FUN_801a2fdc(param_1,1), param_1[0x340] == 1)) {
    param_1[0xac] = 1;
    param_1[0x98] = 10;
    param_1[0x27] = param_1[0x27] | 0x4000000;
  }
  return;
}
